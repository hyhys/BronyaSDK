#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE06DD0)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_CREATE_OFFSET UNITYSDK_OFFSET(0xDE063E0)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMID_OFFSET UNITYSDK_OFFSET(0xDE06DE0)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_SET_TEAMID_OFFSET UNITYSDK_OFFSET(0xDE06DF0)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMICON_OFFSET UNITYSDK_OFFSET(0xDE06590)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMAVATARICON_OFFSET UNITYSDK_OFFSET(0xDE06630)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMNAME_OFFSET UNITYSDK_OFFSET(0xDE064A0)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMCONFIGJSON_OFFSET UNITYSDK_OFFSET(0xDE06E60)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROUNDTALKMAP_OFFSET UNITYSDK_OFFSET(0xDE06C20)
#define RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE06E00)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamRowWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE06DD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE063E0u;
    static constexpr ::std::uintptr_t kRva_get_TeamID = 0xDE06DE0u;
    static constexpr ::std::uintptr_t kRva_set_TeamID = 0xDE06DF0u;
    static constexpr ::std::uintptr_t kRva_get_TeamIcon = 0xDE06590u;
    static constexpr ::std::uintptr_t kRva_get_TeamAvatarIcon = 0xDE06630u;
    static constexpr ::std::uintptr_t kRva_get_TeamName = 0xDE064A0u;
    static constexpr ::std::uintptr_t kRva_get_TeamConfigJson = 0xDE06E60u;
    static constexpr ::std::uintptr_t kRva_get_RoundTalkMap = 0xDE06C20u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDE06E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRowWrapper_TypeDefinitionIndex = 66069u;
#pragma pack(push, 1)
class ChimeraTeamRowWrapper : public ::Il2CppObject {
public:
    ::System::UInt32 m_TeamID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE06DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraTeamRowWrapper* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE063E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraTeamRowWrapper* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamRowWrapper* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamID { static constexpr ::std::uintptr_t rva = 0xDE06DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamID"; using Fn = Fn_get_TeamID; };
    ::System::UInt32 get_TeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamID { static constexpr ::std::uintptr_t rva = 0xDE06DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamID"; using Fn = Fn_set_TeamID; };
    ::System::Void set_TeamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_SET_TEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_SET_TEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIcon { static constexpr ::std::uintptr_t rva = 0xDE06590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIcon"; using Fn = Fn_get_TeamIcon; };
    ::System::String* get_TeamIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamAvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamAvatarIcon { static constexpr ::std::uintptr_t rva = 0xDE06630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamAvatarIcon"; using Fn = Fn_get_TeamAvatarIcon; };
    ::System::String* get_TeamAvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMAVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamName { static constexpr ::std::uintptr_t rva = 0xDE064A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamName"; using Fn = Fn_get_TeamName; };
    ::RPG::Client::TextID get_TeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamConfigJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamConfigJson { static constexpr ::std::uintptr_t rva = 0xDE06E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamConfigJson"; using Fn = Fn_get_TeamConfigJson; };
    ::System::String* get_TeamConfigJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMCONFIGJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_TEAMCONFIGJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundTalkMap = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundTalkMap { static constexpr ::std::uintptr_t rva = 0xDE06C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundTalkMap"; using Fn = Fn_get_RoundTalkMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_RoundTalkMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROUNDTALKMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROUNDTALKMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraTeamRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDE06E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraTeamRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTeamRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMROWWRAPPER_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRowWrapper) == 0x18, "ChimeraTeamRowWrapper size mismatch");
static_assert(offsetof(ChimeraTeamRowWrapper, m_TeamID_k_u_BackingField) == 0x10, "ChimeraTeamRowWrapper.m_TeamID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
