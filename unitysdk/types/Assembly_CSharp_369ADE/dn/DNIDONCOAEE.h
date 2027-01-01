#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DNIDONCOAEE_CTOR_OFFSET UNITYSDK_OFFSET(0x13E1A000)
#define DNIDONCOAEE_GET_TEAMID_OFFSET UNITYSDK_OFFSET(0x13E19F60)
#define DNIDONCOAEE_SET_TEAMID_OFFSET UNITYSDK_OFFSET(0x13E19F70)
#define DNIDONCOAEE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13E19F80)
#define DNIDONCOAEE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x13E19F90)
#define DNIDONCOAEE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x13E19FA0)
#define DNIDONCOAEE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x13E19FB0)
#define DNIDONCOAEE_GET_INITIALPOINT_OFFSET UNITYSDK_OFFSET(0x13E19FC0)
#define DNIDONCOAEE_SET_INITIALPOINT_OFFSET UNITYSDK_OFFSET(0x13E19FD0)
#define DNIDONCOAEE_GET_ISPLAYERTEAM_OFFSET UNITYSDK_OFFSET(0x13E19FE0)
#define DNIDONCOAEE_SET_ISPLAYERTEAM_OFFSET UNITYSDK_OFFSET(0x13E19FF0)

namespace offsets {
struct DNIDONCOAEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87177u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPlayerTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialPoint_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TeamID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E1A000u;
    static constexpr ::std::uintptr_t kRva_get_TeamID = 0x13E19F60u;
    static constexpr ::std::uintptr_t kRva_set_TeamID = 0x13E19F70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x13E19F80u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x13E19F90u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x13E19FA0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x13E19FB0u;
    static constexpr ::std::uintptr_t kRva_get_InitialPoint = 0x13E19FC0u;
    static constexpr ::std::uintptr_t kRva_set_InitialPoint = 0x13E19FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerTeam = 0x13E19FE0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerTeam = 0x13E19FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNIDONCOAEE_TypeDefinitionIndex = 87177u;
#pragma pack(push, 1)
class DNIDONCOAEE : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPlayerTeam_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_InitialPoint_k_u_BackingField; // 0x1C
    ::System::UInt32 m_TeamID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E1A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamID { static constexpr ::std::uintptr_t rva = 0x13E19F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamID"; using Fn = Fn_get_TeamID; };
    ::System::UInt32 get_TeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_GET_TEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_GET_TEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamID { static constexpr ::std::uintptr_t rva = 0x13E19F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamID"; using Fn = Fn_set_TeamID; };
    ::System::Void set_TeamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_SET_TEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_SET_TEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x13E19F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x13E19F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x13E19FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x13E19FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitialPoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialPoint { static constexpr ::std::uintptr_t rva = 0x13E19FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialPoint"; using Fn = Fn_get_InitialPoint; };
    ::System::UInt32 get_InitialPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_GET_INITIALPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_GET_INITIALPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialPoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitialPoint { static constexpr ::std::uintptr_t rva = 0x13E19FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialPoint"; using Fn = Fn_set_InitialPoint; };
    ::System::Void set_InitialPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_SET_INITIALPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_SET_INITIALPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerTeam { static constexpr ::std::uintptr_t rva = 0x13E19FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerTeam"; using Fn = Fn_get_IsPlayerTeam; };
    ::System::Boolean get_IsPlayerTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_GET_ISPLAYERTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_GET_ISPLAYERTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerTeam { static constexpr ::std::uintptr_t rva = 0x13E19FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerTeam"; using Fn = Fn_set_IsPlayerTeam; };
    ::System::Void set_IsPlayerTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIDONCOAEE_SET_ISPLAYERTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIDONCOAEE_SET_ISPLAYERTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNIDONCOAEE) == 0x38, "DNIDONCOAEE size mismatch");
static_assert(offsetof(DNIDONCOAEE, m_IconPath_k_u_BackingField) == 0x10, "DNIDONCOAEE.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DNIDONCOAEE, m_IsPlayerTeam_k_u_BackingField) == 0x18, "DNIDONCOAEE.m_IsPlayerTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(DNIDONCOAEE, m_InitialPoint_k_u_BackingField) == 0x1C, "DNIDONCOAEE.m_InitialPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(DNIDONCOAEE, m_TeamID_k_u_BackingField) == 0x20, "DNIDONCOAEE.m_TeamID_k_u_BackingField offset mismatch");
static_assert(offsetof(DNIDONCOAEE, m_Name_k_u_BackingField) == 0x28, "DNIDONCOAEE.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
