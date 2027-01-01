#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD673EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD673CC0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct ChapterUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78986u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackgroundState = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_CurProgress = 0x20u;
    static constexpr ::std::size_t kField_MaxProgress = 0x24u;
    static constexpr ::std::size_t kField_ChapterId = 0x28u;
    static constexpr ::std::size_t kField_StarNum = 0x2Cu;
    static constexpr ::std::size_t kField_IsUnlocked = 0x30u;
    static constexpr ::std::size_t kField_IsFinished = 0x31u;
    static constexpr ::std::size_t kField_IsHardMode = 0x32u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_UnlockHint = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD673EA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD673CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChapterUiData_TypeDefinitionIndex = 78986u;
#pragma pack(push, 1)
class ChapterUiData : public ::Il2CppObject {
public:
    ::System::String* BackgroundState; // 0x10
    ::System::String* Icon; // 0x18
    ::System::UInt32 CurProgress; // 0x20
    ::System::UInt32 MaxProgress; // 0x24
    ::System::UInt32 ChapterId; // 0x28
    ::System::UInt32 StarNum; // 0x2C
    ::System::Boolean IsUnlocked; // 0x30
    ::System::Boolean IsFinished; // 0x31
    ::System::Boolean IsHardMode; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::RPG::Client::TextID Name; // 0x38
    ::RPG::Client::TextID UnlockHint; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD673EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::ChapterUiData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD673CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::ChapterUiData* Create(::RPG::Client::ActivityIdleLive::IdleLiveChapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::ChapterUiData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERUIDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChapterUiData) == 0x58, "ChapterUiData size mismatch");
static_assert(offsetof(ChapterUiData, BackgroundState) == 0x10, "ChapterUiData.BackgroundState offset mismatch");
static_assert(offsetof(ChapterUiData, Icon) == 0x18, "ChapterUiData.Icon offset mismatch");
static_assert(offsetof(ChapterUiData, CurProgress) == 0x20, "ChapterUiData.CurProgress offset mismatch");
static_assert(offsetof(ChapterUiData, MaxProgress) == 0x24, "ChapterUiData.MaxProgress offset mismatch");
static_assert(offsetof(ChapterUiData, ChapterId) == 0x28, "ChapterUiData.ChapterId offset mismatch");
static_assert(offsetof(ChapterUiData, StarNum) == 0x2C, "ChapterUiData.StarNum offset mismatch");
static_assert(offsetof(ChapterUiData, IsUnlocked) == 0x30, "ChapterUiData.IsUnlocked offset mismatch");
static_assert(offsetof(ChapterUiData, IsFinished) == 0x31, "ChapterUiData.IsFinished offset mismatch");
static_assert(offsetof(ChapterUiData, IsHardMode) == 0x32, "ChapterUiData.IsHardMode offset mismatch");
static_assert(offsetof(ChapterUiData, Name) == 0x38, "ChapterUiData.Name offset mismatch");
static_assert(offsetof(ChapterUiData, UnlockHint) == 0x48, "ChapterUiData.UnlockHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
