#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSPARAMEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11370)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxAchievementsParamExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unlockedOnly = 0x10u;
    static constexpr ::std::size_t kField_maxItems = 0x14u;
    static constexpr ::std::size_t kField_skipItems = 0x18u;
    static constexpr ::std::size_t kField_achievementId = 0x20u;
    static constexpr ::std::size_t kField_percentComplete = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxAchievementsParamExtension_TypeDefinitionIndex = 8759u;
#pragma pack(push, 1)
class XboxAchievementsParamExtension : public ::Il2CppObject {
public:
    ::System::Boolean unlockedOnly; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 maxItems; // 0x14
    ::System::Int32 skipItems; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* achievementId; // 0x20
    ::System::Int32 percentComplete; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSPARAMEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSPARAMEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxAchievementsParamExtension) == 0x30, "XboxAchievementsParamExtension size mismatch");
static_assert(offsetof(XboxAchievementsParamExtension, unlockedOnly) == 0x10, "XboxAchievementsParamExtension.unlockedOnly offset mismatch");
static_assert(offsetof(XboxAchievementsParamExtension, maxItems) == 0x14, "XboxAchievementsParamExtension.maxItems offset mismatch");
static_assert(offsetof(XboxAchievementsParamExtension, skipItems) == 0x18, "XboxAchievementsParamExtension.skipItems offset mismatch");
static_assert(offsetof(XboxAchievementsParamExtension, achievementId) == 0x20, "XboxAchievementsParamExtension.achievementId offset mismatch");
static_assert(offsetof(XboxAchievementsParamExtension, percentComplete) == 0x28, "XboxAchievementsParamExtension.percentComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
