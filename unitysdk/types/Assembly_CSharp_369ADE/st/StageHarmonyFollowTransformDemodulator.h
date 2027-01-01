#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEMDGBKPCDK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyFollowTransformDemodulator__Foll.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7D350)
#define STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_ISCUSTOMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFE7C740)
#define STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_MAINCAMTRANS_OFFSET UNITYSDK_OFFSET(0xFE7C750)
#define STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xFE7C800)
#define STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xFE7D300)

namespace offsets {
struct StageHarmonyFollowTransformDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49406u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginalPos = 0x48u;
    static constexpr ::std::size_t kField_OriginalRotation = 0x54u;
    static constexpr ::std::size_t kField_OriginalScale = 0x60u;
    static constexpr ::std::size_t kField_Offset = 0x6Cu;
    static constexpr ::std::size_t kField_followType = 0x78u;
    static constexpr ::std::size_t kField_CustomTransform = 0x80u;
    static constexpr ::std::size_t kField_SignalPause = 0x88u;
    static constexpr ::std::size_t kField_SmoothSignal = 0x89u;
    static constexpr ::std::size_t kField_SmoothTime = 0x8Cu;
    static constexpr ::std::size_t kField_MaxSpeed = 0x90u;
    static constexpr ::std::size_t kField_m_LastSignalPause = 0x94u;
    static constexpr ::std::size_t kField_m_Signal = 0x98u;
    static constexpr ::std::size_t kField_m_RecordSignalVelocity = 0x9Cu;
    static constexpr ::std::size_t kField__mainCam = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7D350u;
    static constexpr ::std::uintptr_t kRva_get_isCustomTransform = 0xFE7C740u;
    static constexpr ::std::uintptr_t kRva_get_mainCamTrans = 0xFE7C750u;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xFE7C800u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xFE7D300u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyFollowTransformDemodulator_TypeDefinitionIndex = 49406u;
#pragma pack(push, 1)
class StageHarmonyFollowTransformDemodulator : public ::Il2CppObject {
public:
    using FollowType = ::StageHarmonyFollowTransformDemodulator__FollowType;
    ::std::uint8_t _pad_0x10[0x38];
    ::UnityEngine::Vector3 OriginalPos; // 0x48
    ::UnityEngine::Vector3 OriginalRotation; // 0x54
    ::UnityEngine::Vector3 OriginalScale; // 0x60
    ::UnityEngine::Vector3 Offset; // 0x6C
    ::StageHarmonyFollowTransformDemodulator__FollowType followType; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Transform* CustomTransform; // 0x80
    ::System::Boolean SignalPause; // 0x88
    ::System::Boolean SmoothSignal; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::System::Single SmoothTime; // 0x8C
    ::System::Single MaxSpeed; // 0x90
    ::System::Boolean m_LastSignalPause; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single m_Signal; // 0x98
    ::System::Single m_RecordSignalVelocity; // 0x9C
    ::UnityEngine::Camera* _mainCam; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isCustomTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCustomTransform { static constexpr ::std::uintptr_t rva = 0xFE7C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCustomTransform"; using Fn = Fn_get_isCustomTransform; };
    ::System::Boolean get_isCustomTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_ISCUSTOMTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_ISCUSTOMTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainCamTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainCamTrans { static constexpr ::std::uintptr_t rva = 0xFE7C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainCamTrans"; using Fn = Fn_get_mainCamTrans; };
    ::UnityEngine::Transform* get_mainCamTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_MAINCAMTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_GET_MAINCAMTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDECODOKAK = ::JEMDGBKPCDK (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xFE7C800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::JEMDGBKPCDK FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JEMDGBKPCDK (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JEMDGBKPCDK CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::JEMDGBKPCDK>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xFE7D300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYFOLLOWTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyFollowTransformDemodulator) == 0xA8, "StageHarmonyFollowTransformDemodulator size mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, OriginalPos) == 0x48, "StageHarmonyFollowTransformDemodulator.OriginalPos offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, OriginalRotation) == 0x54, "StageHarmonyFollowTransformDemodulator.OriginalRotation offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, OriginalScale) == 0x60, "StageHarmonyFollowTransformDemodulator.OriginalScale offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, Offset) == 0x6C, "StageHarmonyFollowTransformDemodulator.Offset offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, followType) == 0x78, "StageHarmonyFollowTransformDemodulator.followType offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, CustomTransform) == 0x80, "StageHarmonyFollowTransformDemodulator.CustomTransform offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, SignalPause) == 0x88, "StageHarmonyFollowTransformDemodulator.SignalPause offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, SmoothSignal) == 0x89, "StageHarmonyFollowTransformDemodulator.SmoothSignal offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, SmoothTime) == 0x8C, "StageHarmonyFollowTransformDemodulator.SmoothTime offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, MaxSpeed) == 0x90, "StageHarmonyFollowTransformDemodulator.MaxSpeed offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, m_LastSignalPause) == 0x94, "StageHarmonyFollowTransformDemodulator.m_LastSignalPause offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, m_Signal) == 0x98, "StageHarmonyFollowTransformDemodulator.m_Signal offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, m_RecordSignalVelocity) == 0x9C, "StageHarmonyFollowTransformDemodulator.m_RecordSignalVelocity offset mismatch");
static_assert(offsetof(StageHarmonyFollowTransformDemodulator, _mainCam) == 0xA0, "StageHarmonyFollowTransformDemodulator._mainCam offset mismatch");
UNITYSDK_DIAG_POP
