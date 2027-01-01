#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusPostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSPOSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84FC10)
#define RPG_GAMECORE_HELIOBUSPOSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84E310)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusPostRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14266u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostUnlockSubMissionIDList = 0x10u;
    static constexpr ::std::size_t kField_PostFansReward = 0x18u;
    static constexpr ::std::size_t kField_PlayerCommentIDList = 0x20u;
    static constexpr ::std::size_t kField_Likes = 0x28u;
    static constexpr ::std::size_t kField_PostFansPreview = 0x30u;
    static constexpr ::std::size_t kField_PostUnlockPhase = 0x40u;
    static constexpr ::std::size_t kField_ReplyIncomeReward = 0x44u;
    static constexpr ::std::size_t kField_PostType = 0x48u;
    static constexpr ::std::size_t kField_IsClosePanel = 0x4Cu;
    static constexpr ::std::size_t kField_HeliobusUserID = 0x50u;
    static constexpr ::std::size_t kField_PostIncomeReward = 0x54u;
    static constexpr ::std::size_t kField_PostImgID = 0x58u;
    static constexpr ::std::size_t kField_HeliobusPostTitle = 0x60u;
    static constexpr ::std::size_t kField_HeliobusPostContent = 0x70u;
    static constexpr ::std::size_t kField_PostTypeParameter = 0x80u;
    static constexpr ::std::size_t kField_HeliobusPostID = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84FC10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F84E310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusPostRow_TypeDefinitionIndex = 14266u;
#pragma pack(push, 1)
class HeliobusPostRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PostUnlockSubMissionIDList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* PostFansReward; // 0x18
    ::Il2CppArray<::System::UInt32>* PlayerCommentIDList; // 0x20
    ::Il2CppArray<::NPCKPMGEFLE*>* Likes; // 0x28
    ::RPG::Client::TextID PostFansPreview; // 0x30
    ::System::UInt32 PostUnlockPhase; // 0x40
    ::System::UInt32 ReplyIncomeReward; // 0x44
    ::RPG::GameCore::HeliobusPostType PostType; // 0x48
    ::System::Boolean IsClosePanel; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 HeliobusUserID; // 0x50
    ::System::UInt32 PostIncomeReward; // 0x54
    ::System::UInt32 PostImgID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID HeliobusPostTitle; // 0x60
    ::RPG::Client::TextID HeliobusPostContent; // 0x70
    ::System::UInt32 PostTypeParameter; // 0x80
    ::System::UInt32 HeliobusPostID; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPOSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPOSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPostRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F84E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusPostRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPOSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPostRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPOSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusPostRow) == 0x88, "HeliobusPostRow size mismatch");
static_assert(offsetof(HeliobusPostRow, PostUnlockSubMissionIDList) == 0x10, "HeliobusPostRow.PostUnlockSubMissionIDList offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostFansReward) == 0x18, "HeliobusPostRow.PostFansReward offset mismatch");
static_assert(offsetof(HeliobusPostRow, PlayerCommentIDList) == 0x20, "HeliobusPostRow.PlayerCommentIDList offset mismatch");
static_assert(offsetof(HeliobusPostRow, Likes) == 0x28, "HeliobusPostRow.Likes offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostFansPreview) == 0x30, "HeliobusPostRow.PostFansPreview offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostUnlockPhase) == 0x40, "HeliobusPostRow.PostUnlockPhase offset mismatch");
static_assert(offsetof(HeliobusPostRow, ReplyIncomeReward) == 0x44, "HeliobusPostRow.ReplyIncomeReward offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostType) == 0x48, "HeliobusPostRow.PostType offset mismatch");
static_assert(offsetof(HeliobusPostRow, IsClosePanel) == 0x4C, "HeliobusPostRow.IsClosePanel offset mismatch");
static_assert(offsetof(HeliobusPostRow, HeliobusUserID) == 0x50, "HeliobusPostRow.HeliobusUserID offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostIncomeReward) == 0x54, "HeliobusPostRow.PostIncomeReward offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostImgID) == 0x58, "HeliobusPostRow.PostImgID offset mismatch");
static_assert(offsetof(HeliobusPostRow, HeliobusPostTitle) == 0x60, "HeliobusPostRow.HeliobusPostTitle offset mismatch");
static_assert(offsetof(HeliobusPostRow, HeliobusPostContent) == 0x70, "HeliobusPostRow.HeliobusPostContent offset mismatch");
static_assert(offsetof(HeliobusPostRow, PostTypeParameter) == 0x80, "HeliobusPostRow.PostTypeParameter offset mismatch");
static_assert(offsetof(HeliobusPostRow, HeliobusPostID) == 0x84, "HeliobusPostRow.HeliobusPostID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
