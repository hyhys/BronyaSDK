#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_LOCALROTATIONSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C4FB0)
#define RPG_CLIENT_LOCALROTATIONSWITCHER_ROTATETO_OFFSET UNITYSDK_OFFSET(0xE8C4D60)
#define RPG_CLIENT_LOCALROTATIONSWITCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8C4E60)

namespace RPG::Client {
namespace offsets {
struct LocalRotationSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72111u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoseEulerAngles = 0x18u;
    static constexpr ::std::size_t kField_m_Curve = 0x20u;
    static constexpr ::std::size_t kField_m_Duration = 0x28u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x2Cu;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x3Cu;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C4FB0u;
    static constexpr ::std::uintptr_t kRva_RotateTo = 0xE8C4D60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8C4E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalRotationSwitcher_TypeDefinitionIndex = 72111u;
#pragma pack(push, 1)
class LocalRotationSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* m_PoseEulerAngles; // 0x18
    ::UnityEngine::AnimationCurve* m_Curve; // 0x20
    ::System::Single m_Duration; // 0x28
    ::UnityEngine::Quaternion HKJLKMCDMGB; // 0x2C
    ::UnityEngine::Quaternion IBLBKLNHKLL; // 0x3C
    ::System::Single LKBKDNAMNEG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALROTATIONSWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALROTATIONSWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateTo = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RotateTo { static constexpr ::std::uintptr_t rva = 0xE8C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateTo"; using Fn = Fn_RotateTo; };
    ::System::Void RotateTo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALROTATIONSWITCHER_ROTATETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALROTATIONSWITCHER_ROTATETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8C4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALROTATIONSWITCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALROTATIONSWITCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalRotationSwitcher) == 0x50, "LocalRotationSwitcher size mismatch");
static_assert(offsetof(LocalRotationSwitcher, m_PoseEulerAngles) == 0x18, "LocalRotationSwitcher.m_PoseEulerAngles offset mismatch");
static_assert(offsetof(LocalRotationSwitcher, m_Curve) == 0x20, "LocalRotationSwitcher.m_Curve offset mismatch");
static_assert(offsetof(LocalRotationSwitcher, m_Duration) == 0x28, "LocalRotationSwitcher.m_Duration offset mismatch");
static_assert(offsetof(LocalRotationSwitcher, HKJLKMCDMGB) == 0x2C, "LocalRotationSwitcher.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(LocalRotationSwitcher, IBLBKLNHKLL) == 0x3C, "LocalRotationSwitcher.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(LocalRotationSwitcher, LKBKDNAMNEG) == 0x4C, "LocalRotationSwitcher.LKBKDNAMNEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
