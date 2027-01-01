#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CompilerFramework {
namespace offsets {
struct DiagnosticSeverity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiagnosticSeverity : ::System::Int32 {
    Info = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(DiagnosticSeverity) == 0x4, "DiagnosticSeverity enum size mismatch");
} // namespace RPG::Client::CompilerFramework
