#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Configuration::Assemblies {
namespace offsets {
struct AssemblyVersionCompatibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyVersionCompatibility : ::System::Int32 {
    SameMachine = 1,
    SameProcess = 2,
    SameDomain = 3,
};
static_assert(sizeof(AssemblyVersionCompatibility) == 0x4, "AssemblyVersionCompatibility enum size mismatch");
} // namespace System::Configuration::Assemblies
