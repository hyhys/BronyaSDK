#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_INVITEFRIENDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE74F9A0)
#define RPG_CLIENT_INVITEFRIENDGROUP_GET_TITLETEXTID_OFFSET UNITYSDK_OFFSET(0xE74F980)
#define RPG_CLIENT_INVITEFRIENDGROUP_GET_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE74F990)

namespace RPG::Client {
namespace offsets {
struct InviteFriendGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TitleTextID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE74F9A0u;
    static constexpr ::std::uintptr_t kRva_get_TitleTextID = 0xE74F980u;
    static constexpr ::std::uintptr_t kRva_get_FriendList = 0xE74F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InviteFriendGroup_TypeDefinitionIndex = 66893u;
#pragma pack(push, 1)
class InviteFriendGroup : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FriendList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TitleTextID_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE74F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVITEFRIENDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVITEFRIENDGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TitleTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleTextID { static constexpr ::std::uintptr_t rva = 0xE74F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleTextID"; using Fn = Fn_get_TitleTextID; };
    ::RPG::Client::TextID get_TitleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVITEFRIENDGROUP_GET_TITLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVITEFRIENDGROUP_GET_TITLETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendList { static constexpr ::std::uintptr_t rva = 0xE74F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendList"; using Fn = Fn_get_FriendList; };
    ::Il2CppObject* get_FriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVITEFRIENDGROUP_GET_FRIENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVITEFRIENDGROUP_GET_FRIENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InviteFriendGroup) == 0x28, "InviteFriendGroup size mismatch");
static_assert(offsetof(InviteFriendGroup, m_FriendList_k_u_BackingField) == 0x10, "InviteFriendGroup.m_FriendList_k_u_BackingField offset mismatch");
static_assert(offsetof(InviteFriendGroup, m_TitleTextID_k_u_BackingField) == 0x18, "InviteFriendGroup.m_TitleTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
