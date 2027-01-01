#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChatNoticeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHATINVITECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63AA10)
#define RPG_GAMECORE_CHATINVITECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F63A4A0)

namespace RPG::GameCore {
namespace offsets {
struct ChatInviteConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13439u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PicPath = 0x10u;
    static constexpr ::std::size_t kField_InviteTitle = 0x18u;
    static constexpr ::std::size_t kField_SendDesc = 0x28u;
    static constexpr ::std::size_t kField_NoticeDesc = 0x38u;
    static constexpr ::std::size_t kField_InviteContent = 0x48u;
    static constexpr ::std::size_t kField_ChatNoticeType = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_InviteInvalid = 0x60u;
    static constexpr ::std::size_t kField_NoticeTime = 0x70u;
    static constexpr ::std::size_t kField_ExpireTime = 0x74u;
    static constexpr ::std::size_t kField_InviteGo = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63AA10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F63A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatInviteConfigRow_TypeDefinitionIndex = 13439u;
#pragma pack(push, 1)
class ChatInviteConfigRow : public ::Il2CppObject {
public:
    ::System::String* PicPath; // 0x10
    ::RPG::Client::TextID InviteTitle; // 0x18
    ::RPG::Client::TextID SendDesc; // 0x28
    ::RPG::Client::TextID NoticeDesc; // 0x38
    ::RPG::Client::TextID InviteContent; // 0x48
    ::RPG::GameCore::ChatNoticeType ChatNoticeType; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::RPG::Client::TextID InviteInvalid; // 0x60
    ::System::Single NoticeTime; // 0x70
    ::System::Single ExpireTime; // 0x74
    ::RPG::Client::TextID InviteGo; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHATINVITECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHATINVITECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChatInviteConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F63A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChatInviteConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHATINVITECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChatInviteConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHATINVITECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatInviteConfigRow) == 0x88, "ChatInviteConfigRow size mismatch");
static_assert(offsetof(ChatInviteConfigRow, PicPath) == 0x10, "ChatInviteConfigRow.PicPath offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, InviteTitle) == 0x18, "ChatInviteConfigRow.InviteTitle offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, SendDesc) == 0x28, "ChatInviteConfigRow.SendDesc offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, NoticeDesc) == 0x38, "ChatInviteConfigRow.NoticeDesc offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, InviteContent) == 0x48, "ChatInviteConfigRow.InviteContent offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, ChatNoticeType) == 0x58, "ChatInviteConfigRow.ChatNoticeType offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, ID) == 0x5C, "ChatInviteConfigRow.ID offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, InviteInvalid) == 0x60, "ChatInviteConfigRow.InviteInvalid offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, NoticeTime) == 0x70, "ChatInviteConfigRow.NoticeTime offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, ExpireTime) == 0x74, "ChatInviteConfigRow.ExpireTime offset mismatch");
static_assert(offsetof(ChatInviteConfigRow, InviteGo) == 0x78, "ChatInviteConfigRow.InviteGo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
