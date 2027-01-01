#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7C250)
#define RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET UNITYSDK_OFFSET(0xEE7C290)
#define RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0xEE7C920)
#define RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_SET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0xEE7C930)

namespace RPG::Client {
namespace offsets {
struct PamChatTeamExplainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7C250u;
    static constexpr ::std::uintptr_t kRva_GetPlayerSendText = 0xEE7C290u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDs = 0xEE7C920u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIDs = 0xEE7C930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatTeamExplainData_TypeDefinitionIndex = 65913u;
#pragma pack(push, 1)
class PamChatTeamExplainData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_AvatarIDs_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerSendText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerSendText { static constexpr ::std::uintptr_t rva = 0xEE7C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerSendText"; using Fn = Fn_GetPlayerSendText; };
    ::System::String* GetPlayerSendText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GETPLAYERSENDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDs { static constexpr ::std::uintptr_t rva = 0xEE7C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDs"; using Fn = Fn_get_AvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_AvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GET_AVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_GET_AVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvatarIDs { static constexpr ::std::uintptr_t rva = 0xEE7C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIDs"; using Fn = Fn_set_AvatarIDs; };
    ::System::Void set_AvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_SET_AVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATTEAMEXPLAINDATA_SET_AVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatTeamExplainData) == 0x18, "PamChatTeamExplainData size mismatch");
static_assert(offsetof(PamChatTeamExplainData, m_AvatarIDs_k_u_BackingField) == 0x10, "PamChatTeamExplainData.m_AvatarIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
