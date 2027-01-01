#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1CE450)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE1C68D0)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISPRECHAPTERFINISH_OFFSET UNITYSDK_OFFSET(0xE1D2490)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1C5920)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_UNLOCKCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE1D25E0)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_BUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE1C8AF0)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE1D26A0)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_PARAGRAPHID_OFFSET UNITYSDK_OFFSET(0xE1C8E90)
#define RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISSHOWTIPS_OFFSET UNITYSDK_OFFSET(0xE1D26F0)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66602u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_BuffID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1CE450u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xE1C68D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPreChapterFinish = 0xE1D2490u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE1C5920u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChapterID = 0xE1D25E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffSlot = 0xE1C8AF0u;
    static constexpr ::std::uintptr_t kRva_get_MazebuffID = 0xE1D26A0u;
    static constexpr ::std::uintptr_t kRva_get_ParagraphID = 0xE1C8E90u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTips = 0xE1D26F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryBuffData_TypeDefinitionIndex = 66602u;
#pragma pack(push, 1)
class FantasticStoryBuffData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FantasticStoryBuffRow* Row; // 0x10
    ::System::UInt32 BuffID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1CE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xE1C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreChapterFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreChapterFinish { static constexpr ::std::uintptr_t rva = 0xE1D2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreChapterFinish"; using Fn = Fn_get_IsPreChapterFinish; };
    ::System::Boolean get_IsPreChapterFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISPRECHAPTERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISPRECHAPTERFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE1C5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChapterID { static constexpr ::std::uintptr_t rva = 0xE1D25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChapterID"; using Fn = Fn_get_UnlockChapterID; };
    ::System::UInt32 get_UnlockChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_UNLOCKCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_UNLOCKCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSlot { static constexpr ::std::uintptr_t rva = 0xE1C8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSlot"; using Fn = Fn_get_BuffSlot; };
    ::System::UInt32 get_BuffSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_BUFFSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_BUFFSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazebuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazebuffID { static constexpr ::std::uintptr_t rva = 0xE1D26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazebuffID"; using Fn = Fn_get_MazebuffID; };
    ::System::UInt32 get_MazebuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParagraphID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParagraphID { static constexpr ::std::uintptr_t rva = 0xE1C8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParagraphID"; using Fn = Fn_get_ParagraphID; };
    ::Il2CppArray<::System::UInt32>* get_ParagraphID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_PARAGRAPHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_PARAGRAPHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowTips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTips { static constexpr ::std::uintptr_t rva = 0xE1D26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTips"; using Fn = Fn_get_IsShowTips; };
    ::System::Boolean get_IsShowTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISSHOWTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYBUFFDATA_GET_ISSHOWTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryBuffData) == 0x20, "FantasticStoryBuffData size mismatch");
static_assert(offsetof(FantasticStoryBuffData, Row) == 0x10, "FantasticStoryBuffData.Row offset mismatch");
static_assert(offsetof(FantasticStoryBuffData, BuffID) == 0x18, "FantasticStoryBuffData.BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
