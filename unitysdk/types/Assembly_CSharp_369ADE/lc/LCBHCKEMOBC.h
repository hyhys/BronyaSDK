#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define LCBHCKEMOBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E79E0)
#define LCBHCKEMOBC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC5E7A20)
#define LCBHCKEMOBC_FDKEHBDDNGC_OFFSET UNITYSDK_OFFSET(0xC5E7A70)
#define LCBHCKEMOBC_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0xC5E7AD0)
#define LCBHCKEMOBC_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xC5E7BD0)

namespace offsets {
struct LCBHCKEMOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59405u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJFKODGGCFA = 0x68u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x70u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E79E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC5E7A20u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_FDKEHBDDNGC = 0xC5E7A70u;
    static constexpr int kSlot_FDKEHBDDNGC = 20;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0xC5E7AD0u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xC5E7BD0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCBHCKEMOBC_TypeDefinitionIndex = 59405u;
#pragma pack(push, 1)
class LCBHCKEMOBC : public ::BDENDNDOFLF {
public:
    ::RPG::GameCore::AdventureAbilityComponent* NJFKODGGCFA; // 0x68
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x70
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBHCKEMOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBHCKEMOBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC5E7A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBHCKEMOBC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBHCKEMOBC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FDKEHBDDNGC = ::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*);
    struct Hook_FDKEHBDDNGC { static constexpr ::std::uintptr_t rva = 0xC5E7A70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FDKEHBDDNGC"; using Fn = Fn_FDKEHBDDNGC; };
    ::RPG::GameCore::AdventureFeatureMuteLevel FDKEHBDDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBHCKEMOBC_FDKEHBDDNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBHCKEMOBC_FDKEHBDDNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureFeatureMuteLevel CallVirtual_FDKEHBDDNGC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureFeatureMuteLevel>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0xC5E7AD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBHCKEMOBC_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBHCKEMOBC_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xC5E7BD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBHCKEMOBC_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBHCKEMOBC_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCBHCKEMOBC) == 0x80, "LCBHCKEMOBC size mismatch");
static_assert(offsetof(LCBHCKEMOBC, NJFKODGGCFA) == 0x68, "LCBHCKEMOBC.NJFKODGGCFA offset mismatch");
static_assert(offsetof(LCBHCKEMOBC, GDCCJFKJGPD) == 0x70, "LCBHCKEMOBC.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(LCBHCKEMOBC, m_Flag_k_u_BackingField) == 0x78, "LCBHCKEMOBC.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
