#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/OnlinePlayRoomFriendInviteContextBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE6EE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEEE6EF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET UNITYSDK_OFFSET(0xEEE6F60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET UNITYSDK_OFFSET(0xEEE7010)
#define RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET UNITYSDK_OFFSET(0xEEE71C0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleFriendInviteContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE6EE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEE6EF0u;
    static constexpr ::std::uintptr_t kRva_GetInviteSuccessTextID = 0xEEE6F60u;
    static constexpr int kSlot_GetInviteSuccessTextID = 10;
    static constexpr ::std::uintptr_t kRva_IsFriendAlreadyIn = 0xEEE7010u;
    static constexpr int kSlot_IsFriendAlreadyIn = 11;
    static constexpr ::std::uintptr_t kRva_OnInviteFriend = 0xEEE71C0u;
    static constexpr int kSlot_OnInviteFriend = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleFriendInviteContext_TypeDefinitionIndex = 78107u;
#pragma pack(push, 1)
class PetMarbleFriendInviteContext : public ::RPG::Client::OnlinePlayRoomFriendInviteContextBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleFriendInviteContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEE6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleFriendInviteContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleFriendInviteContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInviteSuccessTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetInviteSuccessTextID { static constexpr ::std::uintptr_t rva = 0xEEE6F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetInviteSuccessTextID"; using Fn = Fn_GetInviteSuccessTextID; };
    ::RPG::Client::TextID GetInviteSuccessTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_GETINVITESUCCESSTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetInviteSuccessTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsFriendAlreadyIn = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_IsFriendAlreadyIn { static constexpr ::std::uintptr_t rva = 0xEEE7010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsFriendAlreadyIn"; using Fn = Fn_IsFriendAlreadyIn; };
    ::System::Boolean IsFriendAlreadyIn(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ISFRIENDALREADYIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFriendAlreadyIn(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnInviteFriend = ::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_OnInviteFriend { static constexpr ::std::uintptr_t rva = 0xEEE71C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnInviteFriend"; using Fn = Fn_OnInviteFriend; };
    ::System::Boolean OnInviteFriend(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEFRIENDINVITECONTEXT_ONINVITEFRIEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnInviteFriend(::RPG::Client::PlayerBriefDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleFriendInviteContext) == 0x10, "PetMarbleFriendInviteContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
