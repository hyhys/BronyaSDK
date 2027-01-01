#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractLikeType.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTSHAKEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xD650850)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenInteractShakeParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetLikeType = 0x10u;
    static constexpr ::std::size_t kField_ShakePosIntensity = 0x14u;
    static constexpr ::std::size_t kField_ShakePosSpeed = 0x18u;
    static constexpr ::std::size_t kField_ShakeRotIntensity = 0x1Cu;
    static constexpr ::std::size_t kField_ShakeRotSpeed = 0x20u;
    static constexpr ::std::size_t kField_ShakeRotXOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD650850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenInteractShakeParams_TypeDefinitionIndex = 79148u;
#pragma pack(push, 1)
class HipplenInteractShakeParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenInteractLikeType TargetLikeType; // 0x10
    ::System::Single ShakePosIntensity; // 0x14
    ::System::Single ShakePosSpeed; // 0x18
    ::System::Single ShakeRotIntensity; // 0x1C
    ::System::Single ShakeRotSpeed; // 0x20
    ::System::Single ShakeRotXOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD650850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTSHAKEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTSHAKEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenInteractShakeParams) == 0x28, "HipplenInteractShakeParams size mismatch");
static_assert(offsetof(HipplenInteractShakeParams, TargetLikeType) == 0x10, "HipplenInteractShakeParams.TargetLikeType offset mismatch");
static_assert(offsetof(HipplenInteractShakeParams, ShakePosIntensity) == 0x14, "HipplenInteractShakeParams.ShakePosIntensity offset mismatch");
static_assert(offsetof(HipplenInteractShakeParams, ShakePosSpeed) == 0x18, "HipplenInteractShakeParams.ShakePosSpeed offset mismatch");
static_assert(offsetof(HipplenInteractShakeParams, ShakeRotIntensity) == 0x1C, "HipplenInteractShakeParams.ShakeRotIntensity offset mismatch");
static_assert(offsetof(HipplenInteractShakeParams, ShakeRotSpeed) == 0x20, "HipplenInteractShakeParams.ShakeRotSpeed offset mismatch");
static_assert(offsetof(HipplenInteractShakeParams, ShakeRotXOffset) == 0x24, "HipplenInteractShakeParams.ShakeRotXOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
