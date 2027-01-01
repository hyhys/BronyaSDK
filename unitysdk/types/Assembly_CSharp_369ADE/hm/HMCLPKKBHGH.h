#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHPNLANLMDB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define HMCLPKKBHGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17852EB0)
#define HMCLPKKBHGH_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0x17852F00)
#define HMCLPKKBHGH_NDAENKCAIJF_OFFSET UNITYSDK_OFFSET(0x17853050)
#define HMCLPKKBHGH_ABBKNIKBKPP_OFFSET UNITYSDK_OFFSET(0x17853180)
#define HMCLPKKBHGH_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x178531F0)

namespace offsets {
struct HMCLPKKBHGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59387u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMNKEBCIPEM = 0x90u;
    static constexpr ::std::size_t kField_HDEPECEDLBO = 0x98u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17852EB0u;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0x17852F00u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_NDAENKCAIJF = 0x17853050u;
    static constexpr int kSlot_NDAENKCAIJF = 5;
    static constexpr ::std::uintptr_t kRva_ABBKNIKBKPP = 0x17853180u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0x178531F0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCLPKKBHGH_TypeDefinitionIndex = 59387u;
#pragma pack(push, 1)
class HMCLPKKBHGH : public ::NHPNLANLMDB {
public:
    ::std::uint8_t KMNKEBCIPEM[0x8]; // 0x90 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t HDEPECEDLBO[0x8]; // 0x98 (opaque: System.Nullable<System.Single>)
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17852EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCLPKKBHGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCLPKKBHGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0x17852F00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCLPKKBHGH_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCLPKKBHGH_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_NDAENKCAIJF = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_NDAENKCAIJF { static constexpr ::std::uintptr_t rva = 0x17853050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NDAENKCAIJF"; using Fn = Fn_NDAENKCAIJF; };
    ::System::Void NDAENKCAIJF(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCLPKKBHGH_NDAENKCAIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCLPKKBHGH_NDAENKCAIJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDAENKCAIJF(::RPG::GameCore::AdventureModifierInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ABBKNIKBKPP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::ST_EnchantTargetDistanceType, const ::MethodInfo*);
    struct Hook_ABBKNIKBKPP { static constexpr ::std::uintptr_t rva = 0x17853180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBKNIKBKPP"; using Fn = Fn_ABBKNIKBKPP; };
    ::Il2CppObject* ABBKNIKBKPP(::RPG::GameCore::ST_EnchantTargetDistanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCLPKKBHGH_ABBKNIKBKPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::ST_EnchantTargetDistanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCLPKKBHGH_ABBKNIKBKPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0x178531F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCLPKKBHGH_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCLPKKBHGH_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMCLPKKBHGH) == 0xA8, "HMCLPKKBHGH size mismatch");
static_assert(offsetof(HMCLPKKBHGH, KMNKEBCIPEM) == 0x90, "HMCLPKKBHGH.KMNKEBCIPEM offset mismatch");
static_assert(offsetof(HMCLPKKBHGH, HDEPECEDLBO) == 0x98, "HMCLPKKBHGH.HDEPECEDLBO offset mismatch");
static_assert(offsetof(HMCLPKKBHGH, m_Flag_k_u_BackingField) == 0xA0, "HMCLPKKBHGH.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
