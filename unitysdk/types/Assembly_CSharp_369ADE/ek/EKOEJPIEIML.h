#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define EKOEJPIEIML_CTOR_OFFSET UNITYSDK_OFFSET(0x16F1FE20)
#define EKOEJPIEIML_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F1FD10)
#define EKOEJPIEIML_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F1FD80)
#define EKOEJPIEIML_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x16F1FDD0)

namespace offsets {
struct EKOEJPIEIML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58954u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_LHPMNNODEAB = 0x20u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F1FE20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F1FD10u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x16F1FD80u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x16F1FDD0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOEJPIEIML_TypeDefinitionIndex = 58954u;
#pragma pack(push, 1)
class EKOEJPIEIML : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* LHPMNNODEAB; // 0x20
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F1FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOEJPIEIML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOEJPIEIML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::EKOEJPIEIML* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierInstance*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F1FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::EKOEJPIEIML* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOEJPIEIML_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKOEJPIEIML* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierInstance*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOEJPIEIML_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x16F1FD80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOEJPIEIML_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOEJPIEIML_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x16F1FDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOEJPIEIML_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOEJPIEIML_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOEJPIEIML) == 0x30, "EKOEJPIEIML size mismatch");
static_assert(offsetof(EKOEJPIEIML, MCLLALGABAB) == 0x18, "EKOEJPIEIML.MCLLALGABAB offset mismatch");
static_assert(offsetof(EKOEJPIEIML, LHPMNNODEAB) == 0x20, "EKOEJPIEIML.LHPMNNODEAB offset mismatch");
static_assert(offsetof(EKOEJPIEIML, ILIIOLJMKME) == 0x28, "EKOEJPIEIML.ILIIOLJMKME offset mismatch");
UNITYSDK_DIAG_POP
