#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerCommentType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerSatifyCommentTriggerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F15D0)
#define RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F12B0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerGuestCommentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13635u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerTypeParamList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_SatisfyTriggerType = 0x20u;
    static constexpr ::std::size_t kField_GuestID = 0x24u;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::size_t kField_CommentID = 0x2Cu;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_CommentContent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F15D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerGuestCommentRow_TypeDefinitionIndex = 13635u;
#pragma pack(push, 1)
class DrinkMakerGuestCommentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* TriggerTypeParamList; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::GameCore::DrinkMakerSatifyCommentTriggerType SatisfyTriggerType; // 0x20
    ::System::UInt32 GuestID; // 0x24
    ::System::UInt32 Weight; // 0x28
    ::System::UInt32 CommentID; // 0x2C
    ::RPG::GameCore::DrinkMakerCommentType Type; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID CommentContent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestCommentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerGuestCommentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestCommentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTCOMMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerGuestCommentRow) == 0x48, "DrinkMakerGuestCommentRow size mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, TriggerTypeParamList) == 0x10, "DrinkMakerGuestCommentRow.TriggerTypeParamList offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, IconPath) == 0x18, "DrinkMakerGuestCommentRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, SatisfyTriggerType) == 0x20, "DrinkMakerGuestCommentRow.SatisfyTriggerType offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, GuestID) == 0x24, "DrinkMakerGuestCommentRow.GuestID offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, Weight) == 0x28, "DrinkMakerGuestCommentRow.Weight offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, CommentID) == 0x2C, "DrinkMakerGuestCommentRow.CommentID offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, Type) == 0x30, "DrinkMakerGuestCommentRow.Type offset mismatch");
static_assert(offsetof(DrinkMakerGuestCommentRow, CommentContent) == 0x38, "DrinkMakerGuestCommentRow.CommentContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
