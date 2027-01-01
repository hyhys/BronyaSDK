#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBCE5A0)
#define RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBD2A50)
#define RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_BBFLOGIBELJ_OFFSET UNITYSDK_OFFSET(0xDBD2C00)

namespace RPG::Client {
namespace offsets {
struct CameraFreelook3rdConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72732u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseChangeData = 0x10u;
    static constexpr ::std::size_t kField_FOVChangeData = 0x18u;
    static constexpr ::std::size_t kField_ZoomChangeData = 0x20u;
    static constexpr ::std::size_t kField_AxisYChangeData = 0x28u;
    static constexpr ::std::size_t kField_ExtraParamsChangeData = 0x30u;
    static constexpr ::std::size_t kField_LookAtOffsetChangeData = 0x38u;
    static constexpr ::std::size_t kField_FollowDampChangeData = 0x40u;
    static constexpr ::std::size_t kField_LookAtDampChangeData = 0x48u;
    static constexpr ::std::size_t kField_DampPriority = 0x50u;
    static constexpr ::std::size_t kField_Config = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBCE5A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBD2A50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BBFLOGIBELJ = 0xDBD2C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFreelook3rdConfigData_TypeDefinitionIndex = 72732u;
#pragma pack(push, 1)
class CameraFreelook3rdConfigData : public ::Il2CppObject {
public:
    ::DLEODCKNBBI* BaseChangeData; // 0x10
    ::JAOHEHBCBGN* FOVChangeData; // 0x18
    ::JAOHEHBCBGN* ZoomChangeData; // 0x20
    ::JAOHEHBCBGN* AxisYChangeData; // 0x28
    ::CLEKGJHBDAB* ExtraParamsChangeData; // 0x30
    ::APANODGHDHP* LookAtOffsetChangeData; // 0x38
    ::APANODGHDHP* FollowDampChangeData; // 0x40
    ::APANODGHDHP* LookAtDampChangeData; // 0x48
    ::System::UInt32 DampPriority; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::VCameraFreelook3rdConfig* Config; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::VCameraFreelook3rdConfig*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBCE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::VCameraFreelook3rdConfig* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraFreelook3rdConfig*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBD2A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BBFLOGIBELJ = ::System::Void (*)(void*, ::RPG::Client::CameraFreelook3rdConfigData*, const ::MethodInfo*);
    struct Hook_BBFLOGIBELJ { static constexpr ::std::uintptr_t rva = 0xDBD2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFLOGIBELJ"; using Fn = Fn_BBFLOGIBELJ; };
    ::System::Void BBFLOGIBELJ(::RPG::Client::CameraFreelook3rdConfigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_BBFLOGIBELJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraFreelook3rdConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFREELOOK3RDCONFIGDATA_BBFLOGIBELJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFreelook3rdConfigData) == 0x60, "CameraFreelook3rdConfigData size mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, BaseChangeData) == 0x10, "CameraFreelook3rdConfigData.BaseChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, FOVChangeData) == 0x18, "CameraFreelook3rdConfigData.FOVChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, ZoomChangeData) == 0x20, "CameraFreelook3rdConfigData.ZoomChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, AxisYChangeData) == 0x28, "CameraFreelook3rdConfigData.AxisYChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, ExtraParamsChangeData) == 0x30, "CameraFreelook3rdConfigData.ExtraParamsChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, LookAtOffsetChangeData) == 0x38, "CameraFreelook3rdConfigData.LookAtOffsetChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, FollowDampChangeData) == 0x40, "CameraFreelook3rdConfigData.FollowDampChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, LookAtDampChangeData) == 0x48, "CameraFreelook3rdConfigData.LookAtDampChangeData offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, DampPriority) == 0x50, "CameraFreelook3rdConfigData.DampPriority offset mismatch");
static_assert(offsetof(CameraFreelook3rdConfigData, Config) == 0x58, "CameraFreelook3rdConfigData.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
