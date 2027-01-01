#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERATWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD5000)
#define RPG_CLIENT_CAMERATWITCH_START_OFFSET UNITYSDK_OFFSET(0xDBD4CE0)
#define RPG_CLIENT_CAMERATWITCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDBD4D70)
#define RPG_CLIENT_CAMERATWITCH_UPDATE_OFFSET UNITYSDK_OFFSET(0xDBD4DC0)
#define RPG_CLIENT_CAMERATWITCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDBD4F90)

namespace RPG::Client {
namespace offsets {
struct CameraTwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72074u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Strength = 0x18u;
    static constexpr ::std::size_t kField_Time = 0x1Cu;
    static constexpr ::std::size_t kField_Always = 0x20u;
    static constexpr ::std::size_t kField_m_CameraTransform = 0x28u;
    static constexpr ::std::size_t kField_m_InitPosition = 0x30u;
    static constexpr ::std::size_t kField_m_Percent = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD5000u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDBD4CE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDBD4D70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDBD4DC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDBD4F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraTwitch_TypeDefinitionIndex = 72074u;
#pragma pack(push, 1)
class CameraTwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Strength; // 0x18
    ::System::Single Time; // 0x1C
    ::System::Boolean Always; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Transform* m_CameraTransform; // 0x28
    ::UnityEngine::Vector3 m_InitPosition; // 0x30
    ::System::Single m_Percent; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERATWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERATWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDBD4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERATWITCH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERATWITCH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDBD4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERATWITCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERATWITCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDBD4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERATWITCH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERATWITCH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDBD4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERATWITCH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERATWITCH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraTwitch) == 0x40, "CameraTwitch size mismatch");
static_assert(offsetof(CameraTwitch, Strength) == 0x18, "CameraTwitch.Strength offset mismatch");
static_assert(offsetof(CameraTwitch, Time) == 0x1C, "CameraTwitch.Time offset mismatch");
static_assert(offsetof(CameraTwitch, Always) == 0x20, "CameraTwitch.Always offset mismatch");
static_assert(offsetof(CameraTwitch, m_CameraTransform) == 0x28, "CameraTwitch.m_CameraTransform offset mismatch");
static_assert(offsetof(CameraTwitch, m_InitPosition) == 0x30, "CameraTwitch.m_InitPosition offset mismatch");
static_assert(offsetof(CameraTwitch, m_Percent) == 0x3C, "CameraTwitch.m_Percent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
