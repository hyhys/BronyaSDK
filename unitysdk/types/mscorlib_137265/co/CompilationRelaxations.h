#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct CompilationRelaxations_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1379u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompilationRelaxations : ::System::Int32 {
    NoStringInterning = 8,
};
static_assert(sizeof(CompilationRelaxations) == 0x4, "CompilationRelaxations enum size mismatch");
} // namespace System::Runtime::CompilerServices
