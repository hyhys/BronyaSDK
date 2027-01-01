#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWXFORM_OFFSET UNITYSDK_OFFSET(0x3EFE410)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWCAMERA_OFFSET UNITYSDK_OFFSET(0x3EFE4C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOINTS_OFFSET UNITYSDK_OFFSET(0x3EFE570)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOLYMESH_OFFSET UNITYSDK_OFFSET(0x3EFE620)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x3EFE6D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_2 UNITYSDK_OFFSET(0x3EFE750)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_3 UNITYSDK_OFFSET(0x3EFE7D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_ADDFACESET_OFFSET UNITYSDK_OFFSET(0x3EFE850)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_4 UNITYSDK_OFFSET(0x3EFE8F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPROPERTY_OFFSET UNITYSDK_OFFSET(0x3EFE970)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_MARKFORCEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x3EFEA20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_SANITIZENAME_OFFSET UNITYSDK_OFFSET(0x21325F00)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47647u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_NewXform = 0x3EFE410u;
    static constexpr ::std::uintptr_t kRva_NewCamera = 0x3EFE4C0u;
    static constexpr ::std::uintptr_t kRva_NewPoints = 0x3EFE570u;
    static constexpr ::std::uintptr_t kRva_NewPolyMesh = 0x3EFE620u;
    static constexpr ::std::uintptr_t kRva_WriteSample = 0x3EFE6D0u;
    static constexpr ::std::uintptr_t kRva_WriteSample_2 = 0x3EFE750u;
    static constexpr ::std::uintptr_t kRva_WriteSample_3 = 0x3EFE7D0u;
    static constexpr ::std::uintptr_t kRva_AddFaceSet = 0x3EFE850u;
    static constexpr ::std::uintptr_t kRva_WriteSample_4 = 0x3EFE8F0u;
    static constexpr ::std::uintptr_t kRva_NewProperty = 0x3EFE970u;
    static constexpr ::std::uintptr_t kRva_MarkForceInvisible = 0x3EFEA20u;
    static constexpr ::std::uintptr_t kRva_SanitizeName = 0x21325F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aeObject_TypeDefinitionIndex = 47647u;
#pragma pack(push, 1)
struct aeObject {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NewXform = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewXform { static constexpr ::std::uintptr_t rva = 0x3EFE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewXform"; using Fn = Fn_NewXform; };
    ::UnityEngine::Formats::Alembic::Sdk::aeObject NewXform(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWXFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWXFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewCamera = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewCamera { static constexpr ::std::uintptr_t rva = 0x3EFE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewCamera"; using Fn = Fn_NewCamera; };
    ::UnityEngine::Formats::Alembic::Sdk::aeObject NewCamera(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewPoints = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewPoints { static constexpr ::std::uintptr_t rva = 0x3EFE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewPoints"; using Fn = Fn_NewPoints; };
    ::UnityEngine::Formats::Alembic::Sdk::aeObject NewPoints(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewPolyMesh = ::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewPolyMesh { static constexpr ::std::uintptr_t rva = 0x3EFE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewPolyMesh"; using Fn = Fn_NewPolyMesh; };
    ::UnityEngine::Formats::Alembic::Sdk::aeObject NewPolyMesh(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOLYMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeObject (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPOLYMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteSample = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*);
    struct Hook_WriteSample { static constexpr ::std::uintptr_t rva = 0x3EFE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSample"; using Fn = Fn_WriteSample; };
    ::System::Void WriteSample(::UnityEngine::Formats::Alembic::Sdk::aeXformData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSample_2 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*);
    struct Hook_WriteSample_2 { static constexpr ::std::uintptr_t rva = 0x3EFE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSample"; using Fn = Fn_WriteSample_2; };
    ::System::Void WriteSample_2(::UnityEngine::Formats::Alembic::Sdk::CameraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::CameraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSample_3 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData*, const ::MethodInfo*);
    struct Hook_WriteSample_3 { static constexpr ::std::uintptr_t rva = 0x3EFE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSample"; using Fn = Fn_WriteSample_3; };
    ::System::Void WriteSample_3(::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aePolyMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFaceSet = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddFaceSet { static constexpr ::std::uintptr_t rva = 0x3EFE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFaceSet"; using Fn = Fn_AddFaceSet; };
    ::System::Void AddFaceSet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_ADDFACESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_ADDFACESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSample_4 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aePointsData*, const ::MethodInfo*);
    struct Hook_WriteSample_4 { static constexpr ::std::uintptr_t rva = 0x3EFE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSample"; using Fn = Fn_WriteSample_4; };
    ::System::Void WriteSample_4(::UnityEngine::Formats::Alembic::Sdk::aePointsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aePointsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_WRITESAMPLE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_NewProperty { static constexpr ::std::uintptr_t rva = 0x3EFE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewProperty"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aeProperty>
    _SdkRet NewProperty(::System::String* a1, ::UnityEngine::Formats::Alembic::Sdk::aePropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::String*, ::UnityEngine::Formats::Alembic::Sdk::aePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_NEWPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkForceInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkForceInvisible { static constexpr ::std::uintptr_t rva = 0x3EFEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkForceInvisible"; using Fn = Fn_MarkForceInvisible; };
    ::System::Void MarkForceInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_MARKFORCEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_MARKFORCEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SanitizeName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SanitizeName { static constexpr ::std::uintptr_t rva = 0x21325F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanitizeName"; using Fn = Fn_SanitizeName; };
    static ::System::String* SanitizeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_SANITIZENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEOBJECT_SANITIZENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aeObject) == 0x8, "aeObject size mismatch");
static_assert(offsetof(aeObject, self) == 0x0, "aeObject.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
