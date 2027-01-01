#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFBKAINPANG_CTOR_OFFSET UNITYSDK_OFFSET(0xC644DE0)
#define LFBKAINPANG_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xC644D50)
#define LFBKAINPANG_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xC644D60)
#define LFBKAINPANG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC644D70)
#define LFBKAINPANG_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC644D80)
#define LFBKAINPANG_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC644D90)
#define LFBKAINPANG_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC644DA0)
#define LFBKAINPANG_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC644DB0)
#define LFBKAINPANG_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC644DC0)
#define LFBKAINPANG_GET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC644DD0)
#define LFBKAINPANG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC645160)
#define LFBKAINPANG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6456D0)

namespace offsets {
struct LFBKAINPANG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87836u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxShield_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasBoss_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentShield_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC644DE0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xC644D50u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xC644D60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC644D70u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xC644D80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xC644D90u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xC644DA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentShield = 0xC644DB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxShield = 0xC644DC0u;
    static constexpr ::std::uintptr_t kRva_get_HasBoss = 0xC644DD0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC645160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6456D0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFBKAINPANG_TypeDefinitionIndex = 87836u;
#pragma pack(push, 1)
class LFBKAINPANG : public ::Il2CppObject {
public:
    using u_u_c = ::LFBKAINPANG__u_u_c;
    ::Il2CppObject* m_HeadIconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_MaxShield_k_u_BackingField; // 0x18
    ::Il2CppObject* m_DefinitionID_k_u_BackingField; // 0x20
    ::Il2CppObject* m_InstanceID_k_u_BackingField; // 0x28
    ::Il2CppObject* m_CurrentHP_k_u_BackingField; // 0x30
    ::Il2CppObject* m_MaxHP_k_u_BackingField; // 0x38
    ::Il2CppObject* m_HasBoss_k_u_BackingField; // 0x40
    ::Il2CppObject* m_CurrentShield_k_u_BackingField; // 0x48
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC644DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xC644D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::Il2CppObject* get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_DEFINITIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xC644D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::Il2CppObject* get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_INSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC644D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xC644D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::Il2CppObject* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xC644D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::Il2CppObject* get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_CURRENTHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xC644DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::Il2CppObject* get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_MAXHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentShield = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentShield { static constexpr ::std::uintptr_t rva = 0xC644DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentShield"; using Fn = Fn_get_CurrentShield; };
    ::Il2CppObject* get_CurrentShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_CURRENTSHIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_CURRENTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxShield = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShield { static constexpr ::std::uintptr_t rva = 0xC644DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxShield"; using Fn = Fn_get_MaxShield; };
    ::Il2CppObject* get_MaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_MAXSHIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_MAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBoss = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBoss { static constexpr ::std::uintptr_t rva = 0xC644DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBoss"; using Fn = Fn_get_HasBoss; };
    ::Il2CppObject* get_HasBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_GET_HASBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_GET_HASBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC645160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6456D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFBKAINPANG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFBKAINPANG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFBKAINPANG) == 0x58, "LFBKAINPANG size mismatch");
static_assert(offsetof(LFBKAINPANG, m_HeadIconPath_k_u_BackingField) == 0x10, "LFBKAINPANG.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_MaxShield_k_u_BackingField) == 0x18, "LFBKAINPANG.m_MaxShield_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_DefinitionID_k_u_BackingField) == 0x20, "LFBKAINPANG.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_InstanceID_k_u_BackingField) == 0x28, "LFBKAINPANG.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_CurrentHP_k_u_BackingField) == 0x30, "LFBKAINPANG.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_MaxHP_k_u_BackingField) == 0x38, "LFBKAINPANG.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_HasBoss_k_u_BackingField) == 0x40, "LFBKAINPANG.m_HasBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_CurrentShield_k_u_BackingField) == 0x48, "LFBKAINPANG.m_CurrentShield_k_u_BackingField offset mismatch");
static_assert(offsetof(LFBKAINPANG, m_Name_k_u_BackingField) == 0x50, "LFBKAINPANG.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
