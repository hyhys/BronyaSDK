#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDLIDKMMNOA.h"

#define BLPBNHJNGID_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF2180)
#define BLPBNHJNGID_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCAF20D0)
#define BLPBNHJNGID_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xCAF20E0)
#define BLPBNHJNGID_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xCAF20F0)
#define BLPBNHJNGID_GET_BATTLEJSONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCAF2100)
#define BLPBNHJNGID_SET_BATTLEJSONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCAF2110)
#define BLPBNHJNGID_GET_ADVJSONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCAF2120)
#define BLPBNHJNGID_SET_ADVJSONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCAF2130)
#define BLPBNHJNGID_GET_RESMAPCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCAF2140)
#define BLPBNHJNGID_SET_RESMAPCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCAF2150)
#define BLPBNHJNGID_GET_ADDONSKILLLIST_OFFSET UNITYSDK_OFFSET(0xCAF2160)
#define BLPBNHJNGID_SET_ADDONSKILLLIST_OFFSET UNITYSDK_OFFSET(0xCAF2170)

namespace offsets {
struct BLPBNHJNGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54171u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdvJsonOverride_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResMapConfigPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AddOnSkillList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BattleJsonOverride_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF2180u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xCAF20D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xCAF20E0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xCAF20F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleJsonOverride = 0xCAF2100u;
    static constexpr ::std::uintptr_t kRva_set_BattleJsonOverride = 0xCAF2110u;
    static constexpr ::std::uintptr_t kRva_get_AdvJsonOverride = 0xCAF2120u;
    static constexpr ::std::uintptr_t kRva_set_AdvJsonOverride = 0xCAF2130u;
    static constexpr ::std::uintptr_t kRva_get_ResMapConfigPath = 0xCAF2140u;
    static constexpr ::std::uintptr_t kRva_set_ResMapConfigPath = 0xCAF2150u;
    static constexpr ::std::uintptr_t kRva_get_AddOnSkillList = 0xCAF2160u;
    static constexpr ::std::uintptr_t kRva_set_AddOnSkillList = 0xCAF2170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPBNHJNGID_TypeDefinitionIndex = 54171u;
#pragma pack(push, 1)
class BLPBNHJNGID : public ::Il2CppObject {
public:
    ::System::String* m_AdvJsonOverride_k_u_BackingField; // 0x10
    ::System::String* m_ResMapConfigPath_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_AddOnSkillList_k_u_BackingField; // 0x20
    ::System::String* m_BattleJsonOverride_k_u_BackingField; // 0x28
    ::KDLIDKMMNOA m_Identifier_k_u_BackingField; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KDLIDKMMNOA, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KDLIDKMMNOA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDLIDKMMNOA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::KDLIDKMMNOA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xCAF20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::KDLIDKMMNOA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KDLIDKMMNOA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xCAF20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xCAF20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleJsonOverride = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleJsonOverride { static constexpr ::std::uintptr_t rva = 0xCAF2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleJsonOverride"; using Fn = Fn_get_BattleJsonOverride; };
    ::System::String* get_BattleJsonOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_BATTLEJSONOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_BATTLEJSONOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleJsonOverride = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BattleJsonOverride { static constexpr ::std::uintptr_t rva = 0xCAF2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleJsonOverride"; using Fn = Fn_set_BattleJsonOverride; };
    ::System::Void set_BattleJsonOverride(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_SET_BATTLEJSONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_SET_BATTLEJSONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvJsonOverride = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvJsonOverride { static constexpr ::std::uintptr_t rva = 0xCAF2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvJsonOverride"; using Fn = Fn_get_AdvJsonOverride; };
    ::System::String* get_AdvJsonOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_ADVJSONOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_ADVJSONOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvJsonOverride = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdvJsonOverride { static constexpr ::std::uintptr_t rva = 0xCAF2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvJsonOverride"; using Fn = Fn_set_AdvJsonOverride; };
    ::System::Void set_AdvJsonOverride(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_SET_ADVJSONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_SET_ADVJSONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResMapConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResMapConfigPath { static constexpr ::std::uintptr_t rva = 0xCAF2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResMapConfigPath"; using Fn = Fn_get_ResMapConfigPath; };
    ::System::String* get_ResMapConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_RESMAPCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_RESMAPCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResMapConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ResMapConfigPath { static constexpr ::std::uintptr_t rva = 0xCAF2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResMapConfigPath"; using Fn = Fn_set_ResMapConfigPath; };
    ::System::Void set_ResMapConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_SET_RESMAPCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_SET_RESMAPCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddOnSkillList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddOnSkillList { static constexpr ::std::uintptr_t rva = 0xCAF2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddOnSkillList"; using Fn = Fn_get_AddOnSkillList; };
    ::Il2CppArray<::System::UInt32>* get_AddOnSkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_GET_ADDONSKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_GET_ADDONSKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddOnSkillList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AddOnSkillList { static constexpr ::std::uintptr_t rva = 0xCAF2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddOnSkillList"; using Fn = Fn_set_AddOnSkillList; };
    ::System::Void set_AddOnSkillList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBNHJNGID_SET_ADDONSKILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBNHJNGID_SET_ADDONSKILLLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPBNHJNGID) == 0x38, "BLPBNHJNGID size mismatch");
static_assert(offsetof(BLPBNHJNGID, m_AdvJsonOverride_k_u_BackingField) == 0x10, "BLPBNHJNGID.m_AdvJsonOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(BLPBNHJNGID, m_ResMapConfigPath_k_u_BackingField) == 0x18, "BLPBNHJNGID.m_ResMapConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BLPBNHJNGID, m_AddOnSkillList_k_u_BackingField) == 0x20, "BLPBNHJNGID.m_AddOnSkillList_k_u_BackingField offset mismatch");
static_assert(offsetof(BLPBNHJNGID, m_BattleJsonOverride_k_u_BackingField) == 0x28, "BLPBNHJNGID.m_BattleJsonOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(BLPBNHJNGID, m_Identifier_k_u_BackingField) == 0x30, "BLPBNHJNGID.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(BLPBNHJNGID, m_AvatarID_k_u_BackingField) == 0x34, "BLPBNHJNGID.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
