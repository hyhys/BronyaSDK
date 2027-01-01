#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define ECALCJPOKPC_CTOR_OFFSET UNITYSDK_OFFSET(0x15220470)
#define ECALCJPOKPC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x152204C0)
#define ECALCJPOKPC_FDKEHBDDNGC_OFFSET UNITYSDK_OFFSET(0x15220510)
#define ECALCJPOKPC_LICLBMEDGJM_OFFSET UNITYSDK_OFFSET(0x15220590)
#define ECALCJPOKPC_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x152206A0)

namespace offsets {
struct ECALCJPOKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59382u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJFKODGGCFA = 0x68u;
    static constexpr ::std::size_t kField_CHAOCFGKDAP = 0x70u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15220470u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x152204C0u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_FDKEHBDDNGC = 0x15220510u;
    static constexpr int kSlot_FDKEHBDDNGC = 20;
    static constexpr ::std::uintptr_t kRva_LICLBMEDGJM = 0x15220590u;
    static constexpr int kSlot_LICLBMEDGJM = 16;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0x152206A0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECALCJPOKPC_TypeDefinitionIndex = 59382u;
#pragma pack(push, 1)
class ECALCJPOKPC : public ::BDENDNDOFLF {
public:
    ::RPG::GameCore::AdventureAbilityComponent* NJFKODGGCFA; // 0x68
    ::EFHJJIGLPDL* CHAOCFGKDAP; // 0x70
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15220470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECALCJPOKPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECALCJPOKPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x152204C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECALCJPOKPC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECALCJPOKPC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FDKEHBDDNGC = ::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*);
    struct Hook_FDKEHBDDNGC { static constexpr ::std::uintptr_t rva = 0x15220510u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FDKEHBDDNGC"; using Fn = Fn_FDKEHBDDNGC; };
    ::RPG::GameCore::AdventureFeatureMuteLevel FDKEHBDDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECALCJPOKPC_FDKEHBDDNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECALCJPOKPC_FDKEHBDDNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureFeatureMuteLevel CallVirtual_FDKEHBDDNGC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureFeatureMuteLevel>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LICLBMEDGJM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*);
    struct Hook_LICLBMEDGJM { static constexpr ::std::uintptr_t rva = 0x15220590u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LICLBMEDGJM"; using Fn = Fn_LICLBMEDGJM; };
    ::System::Void LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECALCJPOKPC_LICLBMEDGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECALCJPOKPC_LICLBMEDGJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0x152206A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECALCJPOKPC_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECALCJPOKPC_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECALCJPOKPC) == 0x80, "ECALCJPOKPC size mismatch");
static_assert(offsetof(ECALCJPOKPC, NJFKODGGCFA) == 0x68, "ECALCJPOKPC.NJFKODGGCFA offset mismatch");
static_assert(offsetof(ECALCJPOKPC, CHAOCFGKDAP) == 0x70, "ECALCJPOKPC.CHAOCFGKDAP offset mismatch");
static_assert(offsetof(ECALCJPOKPC, m_Flag_k_u_BackingField) == 0x78, "ECALCJPOKPC.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
