#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11360)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxAchievementsExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8766u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_achievements = 0x10u;
    static constexpr ::std::size_t kField_totalCount = 0x18u;
    static constexpr ::std::size_t kField_hasNext = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxAchievementsExtension_TypeDefinitionIndex = 8766u;
#pragma pack(push, 1)
class XboxAchievementsExtension : public ::Il2CppObject {
public:
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::XboxAchievementEntry*>* achievements; // 0x10
    ::System::Int32 totalCount; // 0x18
    ::System::Boolean hasNext; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXACHIEVEMENTSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxAchievementsExtension) == 0x20, "XboxAchievementsExtension size mismatch");
static_assert(offsetof(XboxAchievementsExtension, achievements) == 0x10, "XboxAchievementsExtension.achievements offset mismatch");
static_assert(offsetof(XboxAchievementsExtension, totalCount) == 0x18, "XboxAchievementsExtension.totalCount offset mismatch");
static_assert(offsetof(XboxAchievementsExtension, hasNext) == 0x1C, "XboxAchievementsExtension.hasNext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
