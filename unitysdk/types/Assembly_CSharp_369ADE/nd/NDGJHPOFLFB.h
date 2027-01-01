#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NDGJHPOFLFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9FCD0)
#define NDGJHPOFLFB_GET_SCRIPTABLEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0xCB9FCC0)

namespace offsets {
struct NDGJHPOFLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScriptableObjectType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9FCD0u;
    static constexpr ::std::uintptr_t kRva_get_ScriptableObjectType = 0xCB9FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDGJHPOFLFB_TypeDefinitionIndex = 51257u;
#pragma pack(push, 1)
class NDGJHPOFLFB : public ::System::Attribute {
public:
    ::System::Type* m_ScriptableObjectType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGJHPOFLFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGJHPOFLFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScriptableObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptableObjectType { static constexpr ::std::uintptr_t rva = 0xCB9FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptableObjectType"; using Fn = Fn_get_ScriptableObjectType; };
    ::System::Type* get_ScriptableObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDGJHPOFLFB_GET_SCRIPTABLEOBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDGJHPOFLFB_GET_SCRIPTABLEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDGJHPOFLFB) == 0x18, "NDGJHPOFLFB size mismatch");
static_assert(offsetof(NDGJHPOFLFB, m_ScriptableObjectType_k_u_BackingField) == 0x10, "NDGJHPOFLFB.m_ScriptableObjectType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
