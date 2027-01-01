#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITEARRAYSAMPLE_OFFSET UNITYSDK_OFFSET(0x3EFEAA0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET UNITYSDK_OFFSET(0x3EFEB30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_2 UNITYSDK_OFFSET(0x3EFEBB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_3 UNITYSDK_OFFSET(0x3EFEC30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_4 UNITYSDK_OFFSET(0x3EFECB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_5 UNITYSDK_OFFSET(0x3EFED30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_6 UNITYSDK_OFFSET(0x3EFEDB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_7 UNITYSDK_OFFSET(0x3EFEE30)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47648u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_WriteArraySample = 0x3EFEAA0u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample = 0x3EFEB30u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_2 = 0x3EFEBB0u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_3 = 0x3EFEC30u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_4 = 0x3EFECB0u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_5 = 0x3EFED30u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_6 = 0x3EFEDB0u;
    static constexpr ::std::uintptr_t kRva_WriteScalarSample_7 = 0x3EFEE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aeProperty_TypeDefinitionIndex = 47648u;
#pragma pack(push, 1)
struct aeProperty {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArraySample = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteArraySample { static constexpr ::std::uintptr_t rva = 0x3EFEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArraySample"; using Fn = Fn_WriteArraySample; };
    ::System::Void WriteArraySample(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITEARRAYSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITEARRAYSAMPLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteScalarSample = ::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_WriteScalarSample { static constexpr ::std::uintptr_t rva = 0x3EFEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample; };
    ::System::Void WriteScalarSample(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_2 = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_2 { static constexpr ::std::uintptr_t rva = 0x3EFEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_2; };
    ::System::Void WriteScalarSample_2(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_3 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_3 { static constexpr ::std::uintptr_t rva = 0x3EFEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_3; };
    ::System::Void WriteScalarSample_3(::UnityEngine::Formats::Alembic::Sdk::Bool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_4 = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_4 { static constexpr ::std::uintptr_t rva = 0x3EFECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_4; };
    ::System::Void WriteScalarSample_4(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_5 = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_5 { static constexpr ::std::uintptr_t rva = 0x3EFED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_5; };
    ::System::Void WriteScalarSample_5(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_6 = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_6 { static constexpr ::std::uintptr_t rva = 0x3EFEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_6; };
    ::System::Void WriteScalarSample_6(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteScalarSample_7 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_WriteScalarSample_7 { static constexpr ::std::uintptr_t rva = 0x3EFEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteScalarSample"; using Fn = Fn_WriteScalarSample_7; };
    ::System::Void WriteScalarSample_7(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPROPERTY_WRITESCALARSAMPLE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aeProperty) == 0x8, "aeProperty size mismatch");
static_assert(offsetof(aeProperty, self) == 0x0, "aeProperty.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
