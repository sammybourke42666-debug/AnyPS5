#include "prx/libcairo/include/GradientPattern.hpp"

#include <CairoBackend.h>

#include <stdexcept>

extern "C" {

CairoPattern* APS5_VABI cairo_pattern_create_linear(double x0, double y0, double x1, double y1) {
    return reinterpret_cast<CairoPattern*>(aps5_cairo_pattern_create_linear(x0, y0, x1, y1));
}

CairoPattern* APS5_VABI cairo_pattern_create_radial(double cx0, double cy0, double radius0,
                                                   double cx1, double cy1, double radius1) {
    return reinterpret_cast<CairoPattern*>(aps5_cairo_pattern_create_radial(cx0, cy0, radius0, cx1, cy1, radius1));
}

void APS5_VABI cairo_pattern_add_color_stop_rgba(CairoPattern* pattern, double offset,
                                                double red, double green, double blue, double alpha) {
    if (!pattern) throw std::invalid_argument("cairo_pattern_add_color_stop_rgba: null pattern");
    aps5_cairo_pattern_add_color_stop_rgba(reinterpret_cast<cairo_pattern_t*>(pattern), offset, red, green, blue, alpha);
}

}
