#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HLCJMAAPPPL_CTOR_OFFSET UNITYSDK_OFFSET(0x178321B0)
#define HLCJMAAPPPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x178321C0)
#define HLCJMAAPPPL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17831110)
#define HLCJMAAPPPL_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x178312F0)
#define HLCJMAAPPPL_OJFFADJKCEM_OFFSET UNITYSDK_OFFSET(0x17831540)
#define HLCJMAAPPPL_OKEIGLBOINN_OFFSET UNITYSDK_OFFSET(0x17831610)
#define HLCJMAAPPPL_APMDFBOCIKI_OFFSET UNITYSDK_OFFSET(0x17831ED0)
#define HLCJMAAPPPL_NJHIHCDLBCG_OFFSET UNITYSDK_OFFSET(0x17831F10)
#define HLCJMAAPPPL_ONFLAGSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x17831F70)
#define HLCJMAAPPPL_ONANIMATORCHANGE_OFFSET UNITYSDK_OFFSET(0x178320C0)
#define HLCJMAAPPPL_OEGOPNDBLLH_OFFSET UNITYSDK_OFFSET(0x17831DA0)
#define HLCJMAAPPPL_GET_HITADDITIVELAYERINDEX_OFFSET UNITYSDK_OFFSET(0x17832190)
#define HLCJMAAPPPL_SET_HITADDITIVELAYERINDEX_OFFSET UNITYSDK_OFFSET(0x178321A0)

namespace offsets {
struct HLCJMAAPPPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56240u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HitAdditiveLayerIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EDPCLJALHGL = 0x1Cu;
    static constexpr ::std::size_t kField_PDEGILGLFKI = 0x1Du;
    static constexpr ::std::size_t kField_DGDJGLFNJID = 0x1Eu;
    static constexpr ::std::size_t kField_GDOMAIIIKDG = 0x1Fu;
    static constexpr ::std::size_t kField_HCMKIPKCKOL = 0x20u;
    static constexpr ::std::size_t kField_DCDBAJGEEHO = 0x28u;
    static constexpr ::std::uint32_t kStatic_COJOCBCIPAN = 0x16700u;
    static constexpr ::std::uint32_t kStatic_GFFJPEAAMDL = 0x16704u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178321B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178321C0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17831110u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x178312F0u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_OJFFADJKCEM = 0x17831540u;
    static constexpr ::std::uintptr_t kRva_OKEIGLBOINN = 0x17831610u;
    static constexpr ::std::uintptr_t kRva_APMDFBOCIKI = 0x17831ED0u;
    static constexpr ::std::uintptr_t kRva_NJHIHCDLBCG = 0x17831F10u;
    static constexpr int kSlot_NJHIHCDLBCG = 10;
    static constexpr ::std::uintptr_t kRva_OnFlagStateChange = 0x17831F70u;
    static constexpr int kSlot_OnFlagStateChange = 11;
    static constexpr ::std::uintptr_t kRva_OnAnimatorChange = 0x178320C0u;
    static constexpr int kSlot_OnAnimatorChange = 12;
    static constexpr ::std::uintptr_t kRva_OEGOPNDBLLH = 0x17831DA0u;
    static constexpr ::std::uintptr_t kRva_get_HitAdditiveLayerIndex = 0x17832190u;
    static constexpr ::std::uintptr_t kRva_set_HitAdditiveLayerIndex = 0x178321A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLCJMAAPPPL_TypeDefinitionIndex = 56240u;
#pragma pack(push, 1)
class HLCJMAAPPPL : public ::KKEFMOKEJIF {
public:
    ::System::Int32 m_HitAdditiveLayerIndex_k_u_BackingField; // 0x18
    ::System::Boolean EDPCLJALHGL; // 0x1C
    ::System::Boolean PDEGILGLFKI; // 0x1D
    ::System::Boolean DGDJGLFNJID; // 0x1E
    ::System::Boolean GDOMAIIIKDG; // 0x1F
    ::RPG::GameCore::FixPoint HCMKIPKCKOL; // 0x20
    ::System::Int32 DCDBAJGEEHO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_COJOCBCIPAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HLCJMAAPPPL_TypeDefinitionIndex, 0x16700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GFFJPEAAMDL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HLCJMAAPPPL_TypeDefinitionIndex, 0x16704u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178321B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178321C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17831110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x178312F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OJFFADJKCEM = ::System::Void (*)(void*, ::KADNINAMKGA*, ::MOAKENFIBPE*, const ::MethodInfo*);
    struct Hook_OJFFADJKCEM { static constexpr ::std::uintptr_t rva = 0x17831540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFFADJKCEM"; using Fn = Fn_OJFFADJKCEM; };
    ::System::Void OJFFADJKCEM(::KADNINAMKGA* a1, ::MOAKENFIBPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_OJFFADJKCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KADNINAMKGA*, ::MOAKENFIBPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_OJFFADJKCEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKEIGLBOINN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKEIGLBOINN { static constexpr ::std::uintptr_t rva = 0x17831610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEIGLBOINN"; using Fn = Fn_OKEIGLBOINN; };
    ::System::Void OKEIGLBOINN(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_OKEIGLBOINN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_OKEIGLBOINN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APMDFBOCIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APMDFBOCIKI { static constexpr ::std::uintptr_t rva = 0x17831ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMDFBOCIKI"; using Fn = Fn_APMDFBOCIKI; };
    ::System::Void APMDFBOCIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_APMDFBOCIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_APMDFBOCIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHIHCDLBCG = ::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*);
    struct Hook_NJHIHCDLBCG { static constexpr ::std::uintptr_t rva = 0x17831F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NJHIHCDLBCG"; using Fn = Fn_NJHIHCDLBCG; };
    ::System::Void NJHIHCDLBCG(::RPG::GameCore::RtCharacterState a1, ::RPG::GameCore::RtCharacterState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_NJHIHCDLBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_NJHIHCDLBCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NJHIHCDLBCG(::RPG::GameCore::RtCharacterState a1, ::RPG::GameCore::RtCharacterState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnFlagStateChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtBehaviorFlag, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnFlagStateChange { static constexpr ::std::uintptr_t rva = 0x17831F70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnFlagStateChange"; using Fn = Fn_OnFlagStateChange; };
    ::System::Void OnFlagStateChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::RtBehaviorFlag a2, ::System::Boolean a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_ONFLAGSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtBehaviorFlag, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_ONFLAGSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFlagStateChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::RtBehaviorFlag a2, ::System::Boolean a3, ::RPG::GameCore::GameEntity* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_OnAnimatorChange = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorChange { static constexpr ::std::uintptr_t rva = 0x178320C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnAnimatorChange"; using Fn = Fn_OnAnimatorChange; };
    ::System::Void OnAnimatorChange(::UnityEngine::Animator* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_ONANIMATORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_ONANIMATORCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorChange(::UnityEngine::Animator* a1, ::UnityEngine::Animator* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OEGOPNDBLLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEGOPNDBLLH { static constexpr ::std::uintptr_t rva = 0x17831DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGOPNDBLLH"; using Fn = Fn_OEGOPNDBLLH; };
    ::System::Boolean OEGOPNDBLLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_OEGOPNDBLLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_OEGOPNDBLLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HitAdditiveLayerIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitAdditiveLayerIndex { static constexpr ::std::uintptr_t rva = 0x17832190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitAdditiveLayerIndex"; using Fn = Fn_get_HitAdditiveLayerIndex; };
    ::System::Int32 get_HitAdditiveLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_GET_HITADDITIVELAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_GET_HITADDITIVELAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitAdditiveLayerIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HitAdditiveLayerIndex { static constexpr ::std::uintptr_t rva = 0x178321A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitAdditiveLayerIndex"; using Fn = Fn_set_HitAdditiveLayerIndex; };
    ::System::Void set_HitAdditiveLayerIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCJMAAPPPL_SET_HITADDITIVELAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCJMAAPPPL_SET_HITADDITIVELAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLCJMAAPPPL) == 0x30, "HLCJMAAPPPL size mismatch");
static_assert(offsetof(HLCJMAAPPPL, m_HitAdditiveLayerIndex_k_u_BackingField) == 0x18, "HLCJMAAPPPL.m_HitAdditiveLayerIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, EDPCLJALHGL) == 0x1C, "HLCJMAAPPPL.EDPCLJALHGL offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, PDEGILGLFKI) == 0x1D, "HLCJMAAPPPL.PDEGILGLFKI offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, DGDJGLFNJID) == 0x1E, "HLCJMAAPPPL.DGDJGLFNJID offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, GDOMAIIIKDG) == 0x1F, "HLCJMAAPPPL.GDOMAIIIKDG offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, HCMKIPKCKOL) == 0x20, "HLCJMAAPPPL.HCMKIPKCKOL offset mismatch");
static_assert(offsetof(HLCJMAAPPPL, DCDBAJGEEHO) == 0x28, "HLCJMAAPPPL.DCDBAJGEEHO offset mismatch");
UNITYSDK_DIAG_POP
