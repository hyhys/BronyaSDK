#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MPINVITEHELPER_ACCEPTINVITATION_OFFSET UNITYSDK_OFFSET(0xE90BB60)
#define RPG_CLIENT_MPINVITEHELPER_ACCEPTLOBBYINVITATION_OFFSET UNITYSDK_OFFSET(0xE90BC00)

namespace RPG::Client {
namespace offsets {
struct MPInviteHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AcceptInvitation = 0xE90BB60u;
    static constexpr ::std::uintptr_t kRva_AcceptLobbyInvitation = 0xE90BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPInviteHelper_TypeDefinitionIndex = 62547u;
#pragma pack(push, 1)
class MPInviteHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AcceptInvitation = ::System::Void (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_AcceptInvitation { static constexpr ::std::uintptr_t rva = 0xE90BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptInvitation"; using Fn = Fn_AcceptInvitation; };
    static ::System::Void AcceptInvitation(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPINVITEHELPER_ACCEPTINVITATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPINVITEHELPER_ACCEPTINVITATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AcceptLobbyInvitation = ::System::Void (*)(::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_AcceptLobbyInvitation { static constexpr ::std::uintptr_t rva = 0xE90BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptLobbyInvitation"; using Fn = Fn_AcceptLobbyInvitation; };
    static ::System::Void AcceptLobbyInvitation(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MPINVITEHELPER_ACCEPTLOBBYINVITATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MPINVITEHELPER_ACCEPTLOBBYINVITATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPInviteHelper) == 0x10, "MPInviteHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
