#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PairValueEntry.h"

#define RPG_CLIENT_GRADIENTPAIRVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D4880)

namespace RPG::Client {
namespace offsets {
struct GradientPairValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74205u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Gradient = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3D4880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientPairValue_TypeDefinitionIndex = 74205u;
#pragma pack(push, 1)
class GradientPairValue : public ::RPG::Client::PairValueEntry {
public:
    ::UnityEngine::Gradient* Gradient; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3D4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRADIENTPAIRVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRADIENTPAIRVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientPairValue) == 0x38, "GradientPairValue size mismatch");
static_assert(offsetof(GradientPairValue, Gradient) == 0x30, "GradientPairValue.Gradient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
