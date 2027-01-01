#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0760)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF0790)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETMETCHARACTERCNT_OFFSET UNITYSDK_OFFSET(0xF05A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETLEVELPROGRESS_OFFSET UNITYSDK_OFFSET(0xF05F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETBATTLEPOWERRAW_OFFSET UNITYSDK_OFFSET(0xF0650)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct ChapterRecordUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78985u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattlePower = 0x0u;
    static constexpr ::std::size_t kField_CaptainNum = 0x8u;
    static constexpr ::std::size_t kField_TopThreeCaptainIcons = 0x10u;
    static constexpr ::std::size_t kField_m_MetCharacterCount = 0x18u;
    static constexpr ::std::size_t kField_m_LevelProgress = 0x1Cu;
    static constexpr ::std::size_t kField_TopThreeParticipatedAvatars = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF0790u;
    static constexpr ::std::uintptr_t kRva_GetMetCharacterCnt = 0xF05A0u;
    static constexpr ::std::uintptr_t kRva_GetLevelProgress = 0xF05F0u;
    static constexpr ::std::uintptr_t kRva_GetBattlePowerRaw = 0xF0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChapterRecordUiData_TypeDefinitionIndex = 78985u;
#pragma pack(push, 1)
struct ChapterRecordUiData {
    ::System::UInt64 BattlePower; // 0x0
    ::System::UInt32 CaptainNum; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::System::String*>* TopThreeCaptainIcons; // 0x10
    ::System::UInt32 m_MetCharacterCount; // 0x18
    ::System::Single m_LevelProgress; // 0x1C
    ::Il2CppList<::System::String*>* TopThreeParticipatedAvatars; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BOBCDAJAKGC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BOBCDAJAKGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOBCDAJAKGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMetCharacterCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMetCharacterCnt { static constexpr ::std::uintptr_t rva = 0xF05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMetCharacterCnt"; using Fn = Fn_GetMetCharacterCnt; };
    ::System::UInt32 GetMetCharacterCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETMETCHARACTERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETMETCHARACTERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelProgress = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelProgress { static constexpr ::std::uintptr_t rva = 0xF05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelProgress"; using Fn = Fn_GetLevelProgress; };
    ::System::String* GetLevelProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETLEVELPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETLEVELPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetBattlePowerRaw { static constexpr ::std::uintptr_t rva = 0xF0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattlePowerRaw"; };
    template <typename _SdkRet = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>
    _SdkRet GetBattlePowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETBATTLEPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHAPTERRECORDUIDATA_GETBATTLEPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChapterRecordUiData) == 0x28, "ChapterRecordUiData size mismatch");
static_assert(offsetof(ChapterRecordUiData, BattlePower) == 0x0, "ChapterRecordUiData.BattlePower offset mismatch");
static_assert(offsetof(ChapterRecordUiData, CaptainNum) == 0x8, "ChapterRecordUiData.CaptainNum offset mismatch");
static_assert(offsetof(ChapterRecordUiData, TopThreeCaptainIcons) == 0x10, "ChapterRecordUiData.TopThreeCaptainIcons offset mismatch");
static_assert(offsetof(ChapterRecordUiData, m_MetCharacterCount) == 0x18, "ChapterRecordUiData.m_MetCharacterCount offset mismatch");
static_assert(offsetof(ChapterRecordUiData, m_LevelProgress) == 0x1C, "ChapterRecordUiData.m_LevelProgress offset mismatch");
static_assert(offsetof(ChapterRecordUiData, TopThreeParticipatedAvatars) == 0x20, "ChapterRecordUiData.TopThreeParticipatedAvatars offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
