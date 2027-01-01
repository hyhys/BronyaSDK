#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Configuration::Assemblies {
namespace offsets {
struct AssemblyHashAlgorithm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyHashAlgorithm : ::System::Int32 {
    None = 0,
    MD5 = 32771,
    SHA1 = 32772,
    SHA256 = 32780,
    SHA384 = 32781,
    SHA512 = 32782,
};
static_assert(sizeof(AssemblyHashAlgorithm) == 0x4, "AssemblyHashAlgorithm enum size mismatch");
} // namespace System::Configuration::Assemblies
