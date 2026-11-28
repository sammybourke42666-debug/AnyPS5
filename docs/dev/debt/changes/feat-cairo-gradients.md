# libcairo

## remove | `cairo_pattern_create_linear` |

## remove | `cairo_pattern_create_radial` |

## remove | `cairo_pattern_add_color_stop_rgba` |

## add Functional

- [GradientPattern.cpp](../../../core/libs/prx/libcairo/GradientPattern.cpp) - Sony's published PS5 Cairo 9.00+ source dereferences a null pattern in `cairo_pattern_add_color_stop_rgba`; the host rejects null with `std::invalid_argument`. The console response is unmeasured.
