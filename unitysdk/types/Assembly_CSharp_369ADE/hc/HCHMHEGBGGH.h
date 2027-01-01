#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingItemData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HCHMHEGBGGH_CTOR_OFFSET UNITYSDK_OFFSET(0x176CBF60)
#define HCHMHEGBGGH_ONTRANSFORMCHANGE_OFFSET UNITYSDK_OFFSET(0x176CC020)
#define HCHMHEGBGGH_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0x176CC250)
#define HCHMHEGBGGH_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0x176CC2D0)
#define HCHMHEGBGGH_GETCULLINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x176CC350)
#define HCHMHEGBGGH_GETRECT_OFFSET UNITYSDK_OFFSET(0x176CC3E0)
#define HCHMHEGBGGH_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0x176CC440)
#define HCHMHEGBGGH_JDIOOEABHKJ_OFFSET UNITYSDK_OFFSET(0x176CC4C0)

namespace offsets {
struct HCHMHEGBGGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77207u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLIPKBAJHAB = 0xB8u;
    static constexpr ::std::size_t kField_JNNHPMIKLKI = 0xC0u;
    static constexpr ::std::size_t kField_CJHPOKFPFIO = 0xD8u;
    static constexpr ::std::size_t kField_PAECAPBBKJP = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CBF60u;
    static constexpr ::std::uintptr_t kRva_OnTransformChange = 0x176CC020u;
    static constexpr int kSlot_OnTransformChange = 11;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0x176CC250u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0x176CC2D0u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetCullingDistance = 0x176CC350u;
    static constexpr int kSlot_GetCullingDistance = 12;
    static constexpr ::std::uintptr_t kRva_GetRect = 0x176CC3E0u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0x176CC440u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_JDIOOEABHKJ = 0x176CC4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCHMHEGBGGH_TypeDefinitionIndex = 77207u;
#pragma pack(push, 1)
class HCHMHEGBGGH : public ::RPG::Client::OpenWorld::StreamingItemData {
public:
    ::CELDMKCEPAO* PLIPKBAJHAB; // 0xB8
    ::UnityEngine::Bounds JNNHPMIKLKI; // 0xC0
    ::UnityEngine::Rect CJHPOKFPFIO; // 0xD8
    ::System::Single PAECAPBBKJP; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CELDMKCEPAO*, ::DGPKLNNFELK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CELDMKCEPAO* a1, ::DGPKLNNFELK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, ::DGPKLNNFELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTransformChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChange { static constexpr ::std::uintptr_t rva = 0x176CC020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnTransformChange"; using Fn = Fn_OnTransformChange; };
    ::System::Void OnTransformChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_ONTRANSFORMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_ONTRANSFORMCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0x176CC250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0x176CC2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetCullingDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCullingDistance { static constexpr ::std::uintptr_t rva = 0x176CC350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCullingDistance"; using Fn = Fn_GetCullingDistance; };
    ::System::Single GetCullingDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_GETCULLINGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_GETCULLINGDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetCullingDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0x176CC3E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0x176CC440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JDIOOEABHKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDIOOEABHKJ { static constexpr ::std::uintptr_t rva = 0x176CC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDIOOEABHKJ"; using Fn = Fn_JDIOOEABHKJ; };
    ::System::Boolean JDIOOEABHKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHMHEGBGGH_JDIOOEABHKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHMHEGBGGH_JDIOOEABHKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCHMHEGBGGH) == 0xF0, "HCHMHEGBGGH size mismatch");
static_assert(offsetof(HCHMHEGBGGH, PLIPKBAJHAB) == 0xB8, "HCHMHEGBGGH.PLIPKBAJHAB offset mismatch");
static_assert(offsetof(HCHMHEGBGGH, JNNHPMIKLKI) == 0xC0, "HCHMHEGBGGH.JNNHPMIKLKI offset mismatch");
static_assert(offsetof(HCHMHEGBGGH, CJHPOKFPFIO) == 0xD8, "HCHMHEGBGGH.CJHPOKFPFIO offset mismatch");
static_assert(offsetof(HCHMHEGBGGH, PAECAPBBKJP) == 0xE8, "HCHMHEGBGGH.PAECAPBBKJP offset mismatch");
UNITYSDK_DIAG_POP
