#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusTendencyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84CA00)
#define RPG_GAMECORE_HELIOBUSCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84C220)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusCommentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14270u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerCommentIDList = 0x10u;
    static constexpr ::std::size_t kField_CommentOptionTextID = 0x18u;
    static constexpr ::std::size_t kField_ReplyIncomeReward = 0x28u;
    static constexpr ::std::size_t kField_HeliobusCommentID = 0x2Cu;
    static constexpr ::std::size_t kField_HeliobusCommentTextID = 0x30u;
    static constexpr ::std::size_t kField_HeliobusUserID = 0x40u;
    static constexpr ::std::size_t kField_Tendency = 0x44u;
    static constexpr ::std::size_t kField_IsPlayerComment = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84CA00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F84C220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusCommentRow_TypeDefinitionIndex = 14270u;
#pragma pack(push, 1)
class HeliobusCommentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PlayerCommentIDList; // 0x10
    ::RPG::Client::TextID CommentOptionTextID; // 0x18
    ::System::UInt32 ReplyIncomeReward; // 0x28
    ::System::UInt32 HeliobusCommentID; // 0x2C
    ::RPG::Client::TextID HeliobusCommentTextID; // 0x30
    ::System::UInt32 HeliobusUserID; // 0x40
    ::RPG::GameCore::HeliobusTendencyType Tendency; // 0x44
    ::System::Boolean IsPlayerComment; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCOMMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCOMMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusCommentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F84C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusCommentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCOMMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusCommentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCOMMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusCommentRow) == 0x50, "HeliobusCommentRow size mismatch");
static_assert(offsetof(HeliobusCommentRow, PlayerCommentIDList) == 0x10, "HeliobusCommentRow.PlayerCommentIDList offset mismatch");
static_assert(offsetof(HeliobusCommentRow, CommentOptionTextID) == 0x18, "HeliobusCommentRow.CommentOptionTextID offset mismatch");
static_assert(offsetof(HeliobusCommentRow, ReplyIncomeReward) == 0x28, "HeliobusCommentRow.ReplyIncomeReward offset mismatch");
static_assert(offsetof(HeliobusCommentRow, HeliobusCommentID) == 0x2C, "HeliobusCommentRow.HeliobusCommentID offset mismatch");
static_assert(offsetof(HeliobusCommentRow, HeliobusCommentTextID) == 0x30, "HeliobusCommentRow.HeliobusCommentTextID offset mismatch");
static_assert(offsetof(HeliobusCommentRow, HeliobusUserID) == 0x40, "HeliobusCommentRow.HeliobusUserID offset mismatch");
static_assert(offsetof(HeliobusCommentRow, Tendency) == 0x44, "HeliobusCommentRow.Tendency offset mismatch");
static_assert(offsetof(HeliobusCommentRow, IsPlayerComment) == 0x48, "HeliobusCommentRow.IsPlayerComment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
