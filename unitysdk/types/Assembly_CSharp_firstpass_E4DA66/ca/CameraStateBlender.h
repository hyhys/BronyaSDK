#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateBlenderConfig__BlendType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"

#define RPGCAMERA_CAMERASTATEBLENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA24F80)
#define RPGCAMERA_CAMERASTATEBLENDER_CREATE_OFFSET UNITYSDK_OFFSET(0xBA24E20)
#define RPGCAMERA_CAMERASTATEBLENDER_REGISTERBLENDERCONFIG_OFFSET UNITYSDK_OFFSET(0xBA250E0)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_CAMA_OFFSET UNITYSDK_OFFSET(0xBA250F0)
#define RPGCAMERA_CAMERASTATEBLENDER_SET_CAMA_OFFSET UNITYSDK_OFFSET(0xBA25100)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_CAMB_OFFSET UNITYSDK_OFFSET(0xBA25110)
#define RPGCAMERA_CAMERASTATEBLENDER_SET_CAMB_OFFSET UNITYSDK_OFFSET(0xBA25120)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_PREBLEND_OFFSET UNITYSDK_OFFSET(0xBA25130)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_CAMBLEND_OFFSET UNITYSDK_OFFSET(0xBA25140)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_DATA_OFFSET UNITYSDK_OFFSET(0xBA25150)
#define RPGCAMERA_CAMERASTATEBLENDER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA251A0)
#define RPGCAMERA_CAMERASTATEBLENDER_INIT_OFFSET UNITYSDK_OFFSET(0xBA25010)
#define RPGCAMERA_CAMERASTATEBLENDER_STARTBLEND_OFFSET UNITYSDK_OFFSET(0xBA25260)
#define RPGCAMERA_CAMERASTATEBLENDER_ISREVERT_OFFSET UNITYSDK_OFFSET(0xBA256A0)
#define RPGCAMERA_CAMERASTATEBLENDER_TICK_OFFSET UNITYSDK_OFFSET(0xBA25820)
#define RPGCAMERA_CAMERASTATEBLENDER_FINISH_OFFSET UNITYSDK_OFFSET(0xBA256E0)
#define RPGCAMERA_CAMERASTATEBLENDER_FLUSH_OFFSET UNITYSDK_OFFSET(0xBA256F0)

namespace RPGCamera {
namespace offsets {
struct CameraStateBlender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47798u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__blenderConfigDic = 0x10u;
    static constexpr ::std::size_t kField__preFromCam = 0x18u;
    static constexpr ::std::size_t kField__camBlend = 0x20u;
    static constexpr ::std::size_t kField__preBlend = 0x28u;
    static constexpr ::std::size_t kField_m_CamB_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CamA_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__lerpFunc = 0x40u;
    static constexpr ::std::size_t kField__isFinished = 0x48u;
    static constexpr ::std::size_t kField__blendType = 0x4Cu;
    static constexpr ::std::size_t kField__retData = 0x50u;
    static constexpr ::std::size_t kField__blendTime = 0xBCu;
    static constexpr ::std::size_t kField__duration = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA24F80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xBA24E20u;
    static constexpr ::std::uintptr_t kRva_RegisterBlenderConfig = 0xBA250E0u;
    static constexpr ::std::uintptr_t kRva_get_CamA = 0xBA250F0u;
    static constexpr ::std::uintptr_t kRva_set_CamA = 0xBA25100u;
    static constexpr ::std::uintptr_t kRva_get_CamB = 0xBA25110u;
    static constexpr ::std::uintptr_t kRva_set_CamB = 0xBA25120u;
    static constexpr ::std::uintptr_t kRva_get_PreBlend = 0xBA25130u;
    static constexpr ::std::uintptr_t kRva_get_CamBlend = 0xBA25140u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xBA25150u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xBA251A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xBA25010u;
    static constexpr ::std::uintptr_t kRva_StartBlend = 0xBA25260u;
    static constexpr ::std::uintptr_t kRva_IsRevert = 0xBA256A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA25820u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xBA256E0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0xBA256F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateBlender_TypeDefinitionIndex = 47798u;
#pragma pack(push, 1)
class CameraStateBlender : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>* _blenderConfigDic; // 0x10
    ::RPGCamera::ICameraState* _preFromCam; // 0x18
    ::RPGCamera::ICameraState* _camBlend; // 0x20
    ::RPGCamera::ICameraState* _preBlend; // 0x28
    ::RPGCamera::ICameraState* m_CamB_k_u_BackingField; // 0x30
    ::RPGCamera::ICameraState* m_CamA_k_u_BackingField; // 0x38
    ::EasingFunction__FunctionValue* _lerpFunc; // 0x40
    ::System::Boolean _isFinished; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPGCamera::CameraStateBlenderConfig__BlendType _blendType; // 0x4C
    ::RPGCamera::CameraStateData _retData; // 0x50
    ::System::Single _blendTime; // 0xBC
    ::System::Single _duration; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA24F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPGCamera::CameraStateBlender* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xBA24E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPGCamera::CameraStateBlender* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlender* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterBlenderConfig = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, const ::MethodInfo*);
    struct Hook_RegisterBlenderConfig { static constexpr ::std::uintptr_t rva = 0xBA250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBlenderConfig"; using Fn = Fn_RegisterBlenderConfig; };
    ::System::Void RegisterBlenderConfig(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_REGISTERBLENDERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_REGISTERBLENDERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CamA = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CamA { static constexpr ::std::uintptr_t rva = 0xBA250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CamA"; using Fn = Fn_get_CamA; };
    ::RPGCamera::ICameraState* get_CamA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_CAMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_CAMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CamA = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_set_CamA { static constexpr ::std::uintptr_t rva = 0xBA25100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CamA"; using Fn = Fn_set_CamA; };
    ::System::Void set_CamA(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_SET_CAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_SET_CAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CamB = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CamB { static constexpr ::std::uintptr_t rva = 0xBA25110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CamB"; using Fn = Fn_get_CamB; };
    ::RPGCamera::ICameraState* get_CamB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_CAMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_CAMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CamB = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_set_CamB { static constexpr ::std::uintptr_t rva = 0xBA25120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CamB"; using Fn = Fn_set_CamB; };
    ::System::Void set_CamB(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_SET_CAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_SET_CAMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreBlend = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreBlend { static constexpr ::std::uintptr_t rva = 0xBA25130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreBlend"; using Fn = Fn_get_PreBlend; };
    ::RPGCamera::ICameraState* get_PreBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_PREBLEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_PREBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CamBlend = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CamBlend { static constexpr ::std::uintptr_t rva = 0xBA25140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CamBlend"; using Fn = Fn_get_CamBlend; };
    ::RPGCamera::ICameraState* get_CamBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_CAMBLEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_CAMBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xBA25150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPGCamera::CameraStateData get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xBA251A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xBA25010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartBlend = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_StartBlend { static constexpr ::std::uintptr_t rva = 0xBA25260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBlend"; using Fn = Fn_StartBlend; };
    ::System::Void StartBlend(::RPGCamera::ICameraState* a1, ::RPGCamera::ICameraState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_STARTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_STARTBLEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRevert = ::System::Boolean (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_IsRevert { static constexpr ::std::uintptr_t rva = 0xBA256A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRevert"; using Fn = Fn_IsRevert; };
    ::System::Boolean IsRevert(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_ISREVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_ISREVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA25820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xBA256E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xBA256F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateBlender) == 0xC8, "CameraStateBlender size mismatch");
static_assert(offsetof(CameraStateBlender, _blenderConfigDic) == 0x10, "CameraStateBlender._blenderConfigDic offset mismatch");
static_assert(offsetof(CameraStateBlender, _preFromCam) == 0x18, "CameraStateBlender._preFromCam offset mismatch");
static_assert(offsetof(CameraStateBlender, _camBlend) == 0x20, "CameraStateBlender._camBlend offset mismatch");
static_assert(offsetof(CameraStateBlender, _preBlend) == 0x28, "CameraStateBlender._preBlend offset mismatch");
static_assert(offsetof(CameraStateBlender, m_CamB_k_u_BackingField) == 0x30, "CameraStateBlender.m_CamB_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraStateBlender, m_CamA_k_u_BackingField) == 0x38, "CameraStateBlender.m_CamA_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraStateBlender, _lerpFunc) == 0x40, "CameraStateBlender._lerpFunc offset mismatch");
static_assert(offsetof(CameraStateBlender, _isFinished) == 0x48, "CameraStateBlender._isFinished offset mismatch");
static_assert(offsetof(CameraStateBlender, _blendType) == 0x4C, "CameraStateBlender._blendType offset mismatch");
static_assert(offsetof(CameraStateBlender, _retData) == 0x50, "CameraStateBlender._retData offset mismatch");
static_assert(offsetof(CameraStateBlender, _blendTime) == 0xBC, "CameraStateBlender._blendTime offset mismatch");
static_assert(offsetof(CameraStateBlender, _duration) == 0xC0, "CameraStateBlender._duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
