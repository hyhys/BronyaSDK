#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_TRANSLATION_OFFSET UNITYSDK_OFFSET(0xFBD10)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_TRANSLATION_OFFSET UNITYSDK_OFFSET(0x3EFEEB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEF7C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEF7D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x3EFEEC0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x3EFEEE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_INHERITS_OFFSET UNITYSDK_OFFSET(0x3EFEEF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_INHERITS_OFFSET UNITYSDK_OFFSET(0x3EFEF00)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeXformData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47641u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__visibility_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__translation_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__rotation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__scale_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__inherits_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_visibility = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_translation = 0xFBD10u;
    static constexpr ::std::uintptr_t kRva_set_translation = 0x3EFEEB0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0xEF7C0u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0xEF7D0u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x3EFEEC0u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x3EFEEE0u;
    static constexpr ::std::uintptr_t kRva_get_inherits = 0x3EFEEF0u;
    static constexpr ::std::uintptr_t kRva_set_inherits = 0x3EFEF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aeXformData_TypeDefinitionIndex = 47641u;
#pragma pack(push, 1)
struct aeXformData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _visibility_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 _translation_k_u_BackingField; // 0x4
    ::UnityEngine::Quaternion _rotation_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 _scale_k_u_BackingField; // 0x20
    ::UnityEngine::Formats::Alembic::Sdk::Bool _inherits_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibility = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visibility = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_visibility { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visibility"; using Fn = Fn_set_visibility; };
    ::System::Void set_visibility(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_VISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_VISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_translation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_translation { static constexpr ::std::uintptr_t rva = 0xFBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_translation"; using Fn = Fn_get_translation; };
    ::UnityEngine::Vector3 get_translation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_TRANSLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_TRANSLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_translation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_translation { static constexpr ::std::uintptr_t rva = 0x3EFEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_translation"; using Fn = Fn_set_translation; };
    ::System::Void set_translation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_TRANSLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_TRANSLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0xEF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0xEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x3EFEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::UnityEngine::Vector3 get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x3EFEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inherits = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_inherits { static constexpr ::std::uintptr_t rva = 0x3EFEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inherits"; using Fn = Fn_get_inherits; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_inherits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_INHERITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_GET_INHERITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inherits = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_inherits { static constexpr ::std::uintptr_t rva = 0x3EFEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inherits"; using Fn = Fn_set_inherits; };
    ::System::Void set_inherits(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_INHERITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEXFORMDATA_SET_INHERITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aeXformData) == 0x30, "aeXformData size mismatch");
static_assert(offsetof(aeXformData, _visibility_k_u_BackingField) == 0x0, "aeXformData._visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(aeXformData, _translation_k_u_BackingField) == 0x4, "aeXformData._translation_k_u_BackingField offset mismatch");
static_assert(offsetof(aeXformData, _rotation_k_u_BackingField) == 0x10, "aeXformData._rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(aeXformData, _scale_k_u_BackingField) == 0x20, "aeXformData._scale_k_u_BackingField offset mismatch");
static_assert(offsetof(aeXformData, _inherits_k_u_BackingField) == 0x2C, "aeXformData._inherits_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
