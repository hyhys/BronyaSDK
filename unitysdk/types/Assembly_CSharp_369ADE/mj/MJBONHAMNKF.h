#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournModifierForbidOpenDoorReason.h"

#define MJBONHAMNKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A8350)
#define MJBONHAMNKF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9A82C0)
#define MJBONHAMNKF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC9A8360)
#define MJBONHAMNKF_GET_ISCANOPENDOOR_OFFSET UNITYSDK_OFFSET(0xC9A83C0)
#define MJBONHAMNKF_SET_ISCANOPENDOOR_OFFSET UNITYSDK_OFFSET(0xC9A83D0)
#define MJBONHAMNKF_GET_FORBIDREASON_OFFSET UNITYSDK_OFFSET(0xC9A83E0)
#define MJBONHAMNKF_SET_FORBIDREASON_OFFSET UNITYSDK_OFFSET(0xC9A83F0)

namespace offsets {
struct MJBONHAMNKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForbidReason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsCanOpenDoor_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A8350u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9A82C0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC9A8360u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_get_IsCanOpenDoor = 0xC9A83C0u;
    static constexpr int kSlot_get_IsCanOpenDoor = 5;
    static constexpr ::std::uintptr_t kRva_set_IsCanOpenDoor = 0xC9A83D0u;
    static constexpr ::std::uintptr_t kRva_get_ForbidReason = 0xC9A83E0u;
    static constexpr int kSlot_get_ForbidReason = 6;
    static constexpr ::std::uintptr_t kRva_set_ForbidReason = 0xC9A83F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJBONHAMNKF_TypeDefinitionIndex = 70842u;
#pragma pack(push, 1)
class MJBONHAMNKF : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason m_ForbidReason_k_u_BackingField; // 0x10
    ::System::Boolean m_IsCanOpenDoor_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MJBONHAMNKF* (*)(::AIBNHPAGDOL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9A82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MJBONHAMNKF* BPLPBPMEODA(::AIBNHPAGDOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJBONHAMNKF* (*)(::AIBNHPAGDOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::AIBNHPAGDOL*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC9A8360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::AIBNHPAGDOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBNHPAGDOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::AIBNHPAGDOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsCanOpenDoor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanOpenDoor { static constexpr ::std::uintptr_t rva = 0xC9A83C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsCanOpenDoor"; using Fn = Fn_get_IsCanOpenDoor; };
    ::System::Boolean get_IsCanOpenDoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_GET_ISCANOPENDOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_GET_ISCANOPENDOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanOpenDoor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsCanOpenDoor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanOpenDoor { static constexpr ::std::uintptr_t rva = 0xC9A83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanOpenDoor"; using Fn = Fn_set_IsCanOpenDoor; };
    ::System::Void set_IsCanOpenDoor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_SET_ISCANOPENDOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_SET_ISCANOPENDOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForbidReason = ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidReason { static constexpr ::std::uintptr_t rva = 0xC9A83E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ForbidReason"; using Fn = Fn_get_ForbidReason; };
    ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason get_ForbidReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_GET_FORBIDREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournModifierForbidOpenDoorReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_GET_FORBIDREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason CallVirtual_get_ForbidReason() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournModifierForbidOpenDoorReason>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ForbidReason = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason, const ::MethodInfo*);
    struct Hook_set_ForbidReason { static constexpr ::std::uintptr_t rva = 0xC9A83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForbidReason"; using Fn = Fn_set_ForbidReason; };
    ::System::Void set_ForbidReason(::RPG::GameCore::RogueTournModifierForbidOpenDoorReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBONHAMNKF_SET_FORBIDREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournModifierForbidOpenDoorReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBONHAMNKF_SET_FORBIDREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJBONHAMNKF) == 0x18, "MJBONHAMNKF size mismatch");
static_assert(offsetof(MJBONHAMNKF, m_ForbidReason_k_u_BackingField) == 0x10, "MJBONHAMNKF.m_ForbidReason_k_u_BackingField offset mismatch");
static_assert(offsetof(MJBONHAMNKF, m_IsCanOpenDoor_k_u_BackingField) == 0x14, "MJBONHAMNKF.m_IsCanOpenDoor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
