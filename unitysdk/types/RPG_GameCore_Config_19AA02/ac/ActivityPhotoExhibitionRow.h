#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F419790)
#define RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F419480)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPhotoExhibitionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12536u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhotoID = 0x10u;
    static constexpr ::std::size_t kField_CommentList = 0x18u;
    static constexpr ::std::size_t kField_Tab = 0x20u;
    static constexpr ::std::size_t kField_QuestID = 0x30u;
    static constexpr ::std::size_t kField_Daily = 0x38u;
    static constexpr ::std::size_t kField_GroupID = 0x48u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F419790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F419480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionRow_TypeDefinitionIndex = 12536u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PhotoID; // 0x10
    ::Il2CppArray<::System::UInt32>* CommentList; // 0x18
    ::RPG::Client::TextID Tab; // 0x20
    ::System::UInt32 QuestID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Daily; // 0x38
    ::System::UInt32 GroupID; // 0x48
    ::System::UInt32 ActivityModuleID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F419790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPhotoExhibitionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F419480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPhotoExhibitionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPhotoExhibitionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPHOTOEXHIBITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionRow) == 0x50, "ActivityPhotoExhibitionRow size mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, PhotoID) == 0x10, "ActivityPhotoExhibitionRow.PhotoID offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, CommentList) == 0x18, "ActivityPhotoExhibitionRow.CommentList offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, Tab) == 0x20, "ActivityPhotoExhibitionRow.Tab offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, QuestID) == 0x30, "ActivityPhotoExhibitionRow.QuestID offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, Daily) == 0x38, "ActivityPhotoExhibitionRow.Daily offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, GroupID) == 0x48, "ActivityPhotoExhibitionRow.GroupID offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionRow, ActivityModuleID) == 0x4C, "ActivityPhotoExhibitionRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
