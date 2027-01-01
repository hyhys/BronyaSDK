#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11340)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxAchievementEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8765u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_progressState = 0x20u;
    static constexpr ::std::size_t kField_gamerscore = 0x28u;
    static constexpr ::std::size_t kField_percentComplete = 0x30u;
    static constexpr ::std::size_t kField_timeUnlocked = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxAchievementEntry_TypeDefinitionIndex = 8765u;
#pragma pack(push, 1)
class XboxAchievementEntry : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::String* name; // 0x18
    ::System::Int32 progressState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 gamerscore; // 0x28
    ::System::Int32 percentComplete; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Int64 timeUnlocked; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxAchievementEntry) == 0x40, "XboxAchievementEntry size mismatch");
static_assert(offsetof(XboxAchievementEntry, id) == 0x10, "XboxAchievementEntry.id offset mismatch");
static_assert(offsetof(XboxAchievementEntry, name) == 0x18, "XboxAchievementEntry.name offset mismatch");
static_assert(offsetof(XboxAchievementEntry, progressState) == 0x20, "XboxAchievementEntry.progressState offset mismatch");
static_assert(offsetof(XboxAchievementEntry, gamerscore) == 0x28, "XboxAchievementEntry.gamerscore offset mismatch");
static_assert(offsetof(XboxAchievementEntry, percentComplete) == 0x30, "XboxAchievementEntry.percentComplete offset mismatch");
static_assert(offsetof(XboxAchievementEntry, timeUnlocked) == 0x38, "XboxAchievementEntry.timeUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
