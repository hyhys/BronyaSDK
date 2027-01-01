#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x2132EB20)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x2132EB00)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_SET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x2132EB10)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct CaptureTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47616u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__componentType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132EB20u;
    static constexpr ::std::uintptr_t kRva_get_componentType = 0x2132EB00u;
    static constexpr ::std::uintptr_t kRva_set_componentType = 0x2132EB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureTarget_TypeDefinitionIndex = 47616u;
#pragma pack(push, 1)
class CaptureTarget : public ::System::Attribute {
public:
    ::System::Type* _componentType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_componentType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_componentType { static constexpr ::std::uintptr_t rva = 0x2132EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_componentType"; using Fn = Fn_get_componentType; };
    ::System::Type* get_componentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_GET_COMPONENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_GET_COMPONENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_componentType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_componentType { static constexpr ::std::uintptr_t rva = 0x2132EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_componentType"; using Fn = Fn_set_componentType; };
    ::System::Void set_componentType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_SET_COMPONENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_CAPTURETARGET_SET_COMPONENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureTarget) == 0x18, "CaptureTarget size mismatch");
static_assert(offsetof(CaptureTarget, _componentType_k_u_BackingField) == 0x10, "CaptureTarget._componentType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
