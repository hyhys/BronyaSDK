#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoCamera.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xE862BF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE872A50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_RELEASE_OFFSET UNITYSDK_OFFSET(0xE868410)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE8730E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOLLOW_OFFSET UNITYSDK_OFFSET(0xE873120)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLOOKAT_OFFSET UNITYSDK_OFFSET(0xE873220)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISINBLEND_OFFSET UNITYSDK_OFFSET(0xE873320)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISLIVE_OFFSET UNITYSDK_OFFSET(0xE873570)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE873650)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xE868B00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLENSSETTINGS_OFFSET UNITYSDK_OFFSET(0xE873840)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOV_OFFSET UNITYSDK_OFFSET(0xE8689D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETASPECT_OFFSET UNITYSDK_OFFSET(0xE873930)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_SETFOV_OFFSET UNITYSDK_OFFSET(0xE8739C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xE873A80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_IAOKNFPAHOO_OFFSET UNITYSDK_OFFSET(0xE872C40)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMonoCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80444u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x20u;
    static constexpr ::std::size_t kField_BMIDEJEOOHJ = 0x28u;
    static constexpr ::std::size_t kField_HFPMLFCHKDN = 0x30u;
    static constexpr ::std::size_t kField_FKPHGIAHAEB = 0x38u;
    static constexpr ::std::size_t kField_CFJENBNHIKE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE862BF0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE872A50u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE868410u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE8730E0u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_GetFollow = 0xE873120u;
    static constexpr int kSlot_GetFollow = 26;
    static constexpr ::std::uintptr_t kRva_GetLookAt = 0xE873220u;
    static constexpr int kSlot_GetLookAt = 27;
    static constexpr ::std::uintptr_t kRva_IsInBlend = 0xE873320u;
    static constexpr ::std::uintptr_t kRva_IsLive = 0xE873570u;
    static constexpr int kSlot_IsLive = 28;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE873650u;
    static constexpr ::std::uintptr_t kRva_GetVirtualCamera = 0xE868B00u;
    static constexpr ::std::uintptr_t kRva_GetLensSettings = 0xE873840u;
    static constexpr ::std::uintptr_t kRva_GetFov = 0xE8689D0u;
    static constexpr int kSlot_GetFov = 29;
    static constexpr ::std::uintptr_t kRva_GetAspect = 0xE873930u;
    static constexpr int kSlot_GetAspect = 30;
    static constexpr ::std::uintptr_t kRva_SetFov = 0xE8739C0u;
    static constexpr int kSlot_SetFov = 31;
    static constexpr ::std::uintptr_t kRva_GetVirtualCameraTransform = 0xE873A80u;
    static constexpr ::std::uintptr_t kRva_IAOKNFPAHOO = 0xE872C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMonoCamera_TypeDefinitionIndex = 80444u;
#pragma pack(push, 1)
class FiveDimMonoCamera : public ::RPG::Client::LittleGame::BaseMonoCamera {
public:
    ::Cinemachine::CinemachineVirtualCameraBase* VirtualCamera; // 0x20
    ::FJKLPJPAHBM__LGMBCMJPNNB* BMIDEJEOOHJ; // 0x28
    ::LKGIMGKIFFI__NGNDJHKOPMG* HFPMLFCHKDN; // 0x30
    ::Entitas::IEntity* FKPHGIAHAEB; // 0x38
    ::UnityEngine::Quaternion CFJENBNHIKE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE862BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE872A50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE868410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE8730E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetFollow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFollow { static constexpr ::std::uintptr_t rva = 0xE873120u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetFollow"; using Fn = Fn_GetFollow; };
    ::UnityEngine::Transform* GetFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetFollow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetLookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLookAt { static constexpr ::std::uintptr_t rva = 0xE873220u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetLookAt"; using Fn = Fn_GetLookAt; };
    ::UnityEngine::Transform* GetLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetLookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_IsInBlend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInBlend { static constexpr ::std::uintptr_t rva = 0xE873320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBlend"; using Fn = Fn_IsInBlend; };
    ::System::Boolean IsInBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISINBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISINBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLive { static constexpr ::std::uintptr_t rva = 0xE873570u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsLive"; using Fn = Fn_IsLive; };
    ::System::Boolean IsLive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISLIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISLIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE873650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVirtualCamera = ::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVirtualCamera { static constexpr ::std::uintptr_t rva = 0xE868B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCamera"; using Fn = Fn_GetVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCameraBase* GetVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLensSettings = ::Cinemachine::LensSettings (*)(void*, const ::MethodInfo*);
    struct Hook_GetLensSettings { static constexpr ::std::uintptr_t rva = 0xE873840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLensSettings"; using Fn = Fn_GetLensSettings; };
    ::Cinemachine::LensSettings GetLensSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLENSSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::LensSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETLENSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFov = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetFov { static constexpr ::std::uintptr_t rva = 0xE8689D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetFov"; using Fn = Fn_GetFov; };
    ::System::Single GetFov(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETFOV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetFov() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GetAspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetAspect { static constexpr ::std::uintptr_t rva = 0xE873930u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetAspect"; using Fn = Fn_GetAspect; };
    ::System::Single GetAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAspect() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_SetFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFov { static constexpr ::std::uintptr_t rva = 0xE8739C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetFov"; using Fn = Fn_SetFov; };
    ::System::Void SetFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_SETFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_SETFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFov(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetVirtualCameraTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_GetVirtualCameraTransform { static constexpr ::std::uintptr_t rva = 0xE873A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCameraTransform"; using Fn = Fn_GetVirtualCameraTransform; };
    ::KLNKLOMDIIC GetVirtualCameraTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERATRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_GETVIRTUALCAMERATRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOKNFPAHOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAOKNFPAHOO { static constexpr ::std::uintptr_t rva = 0xE872C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOKNFPAHOO"; using Fn = Fn_IAOKNFPAHOO; };
    ::System::Void IAOKNFPAHOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_IAOKNFPAHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMONOCAMERA_IAOKNFPAHOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMonoCamera) == 0x50, "FiveDimMonoCamera size mismatch");
static_assert(offsetof(FiveDimMonoCamera, VirtualCamera) == 0x20, "FiveDimMonoCamera.VirtualCamera offset mismatch");
static_assert(offsetof(FiveDimMonoCamera, BMIDEJEOOHJ) == 0x28, "FiveDimMonoCamera.BMIDEJEOOHJ offset mismatch");
static_assert(offsetof(FiveDimMonoCamera, HFPMLFCHKDN) == 0x30, "FiveDimMonoCamera.HFPMLFCHKDN offset mismatch");
static_assert(offsetof(FiveDimMonoCamera, FKPHGIAHAEB) == 0x38, "FiveDimMonoCamera.FKPHGIAHAEB offset mismatch");
static_assert(offsetof(FiveDimMonoCamera, CFJENBNHIKE) == 0x40, "FiveDimMonoCamera.CFJENBNHIKE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
