#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AEANOGAFBGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFE8A0)
#define AEANOGAFBGK_GET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBAFE800)
#define AEANOGAFBGK_SET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBAFE810)
#define AEANOGAFBGK_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBAFE820)
#define AEANOGAFBGK_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBAFE830)
#define AEANOGAFBGK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xBAFE840)
#define AEANOGAFBGK_SET_DESC_OFFSET UNITYSDK_OFFSET(0xBAFE850)
#define AEANOGAFBGK_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xBAFE860)
#define AEANOGAFBGK_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xBAFE870)
#define AEANOGAFBGK_GET_ADDSTATMAP_OFFSET UNITYSDK_OFFSET(0xBAFE880)
#define AEANOGAFBGK_SET_ADDSTATMAP_OFFSET UNITYSDK_OFFSET(0xBAFE890)

namespace offsets {
struct AEANOGAFBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87172u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AddStatMap_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DriverID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFE8A0u;
    static constexpr ::std::uintptr_t kRva_get_DriverID = 0xBAFE800u;
    static constexpr ::std::uintptr_t kRva_set_DriverID = 0xBAFE810u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xBAFE820u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xBAFE830u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xBAFE840u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xBAFE850u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xBAFE860u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0xBAFE870u;
    static constexpr ::std::uintptr_t kRva_get_AddStatMap = 0xBAFE880u;
    static constexpr ::std::uintptr_t kRva_set_AddStatMap = 0xBAFE890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEANOGAFBGK_TypeDefinitionIndex = 87172u;
#pragma pack(push, 1)
class AEANOGAFBGK : public ::Il2CppObject {
public:
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_AddStatMap_k_u_BackingField; // 0x18
    ::System::UInt32 m_DriverID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverID { static constexpr ::std::uintptr_t rva = 0xBAFE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverID"; using Fn = Fn_get_DriverID; };
    ::System::UInt32 get_DriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_GET_DRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_GET_DRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DriverID { static constexpr ::std::uintptr_t rva = 0xBAFE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverID"; using Fn = Fn_set_DriverID; };
    ::System::Void set_DriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_SET_DRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_SET_DRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xBAFE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xBAFE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xBAFE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xBAFE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xBAFE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xBAFE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddStatMap = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddStatMap { static constexpr ::std::uintptr_t rva = 0xBAFE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddStatMap"; using Fn = Fn_get_AddStatMap; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_AddStatMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_GET_ADDSTATMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_GET_ADDSTATMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddStatMap = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AddStatMap { static constexpr ::std::uintptr_t rva = 0xBAFE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddStatMap"; using Fn = Fn_set_AddStatMap; };
    ::System::Void set_AddStatMap(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEANOGAFBGK_SET_ADDSTATMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEANOGAFBGK_SET_ADDSTATMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEANOGAFBGK) == 0x48, "AEANOGAFBGK size mismatch");
static_assert(offsetof(AEANOGAFBGK, m_AvatarIconPath_k_u_BackingField) == 0x10, "AEANOGAFBGK.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AEANOGAFBGK, m_AddStatMap_k_u_BackingField) == 0x18, "AEANOGAFBGK.m_AddStatMap_k_u_BackingField offset mismatch");
static_assert(offsetof(AEANOGAFBGK, m_DriverID_k_u_BackingField) == 0x20, "AEANOGAFBGK.m_DriverID_k_u_BackingField offset mismatch");
static_assert(offsetof(AEANOGAFBGK, m_Desc_k_u_BackingField) == 0x28, "AEANOGAFBGK.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(AEANOGAFBGK, m_Name_k_u_BackingField) == 0x38, "AEANOGAFBGK.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
