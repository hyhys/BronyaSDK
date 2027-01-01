#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1761F1D0)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_OFFSET UNITYSDK_OFFSET(0x1761F1E0)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_B_1_0_OFFSET UNITYSDK_OFFSET(0x1761F600)

namespace offsets {
struct GridFightTraitGainFrontTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761F1D0u;
    static constexpr ::std::uintptr_t kRva_GetFrontTraits = 0x1761F1E0u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontTraits_b_u_1_0 = 0x1761F600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitGainFrontTraitEffect_TypeDefinitionIndex = 49066u;
#pragma pack(push, 1)
class GridFightTraitGainFrontTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::GridFightTraitGainFrontTraitEffect__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFrontTraits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrontTraits { static constexpr ::std::uintptr_t rva = 0x1761F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontTraits"; using Fn = Fn_GetFrontTraits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* GetFrontTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFrontTraits_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetFrontTraits_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1761F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontTraits>b__1_0"; using Fn = Fn_m_GetFrontTraits_b_u_1_0; };
    ::System::Boolean m_GetFrontTraits_b_u_1_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_GETFRONTTRAITS_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitGainFrontTraitEffect) == 0x30, "GridFightTraitGainFrontTraitEffect size mismatch");
UNITYSDK_DIAG_POP
