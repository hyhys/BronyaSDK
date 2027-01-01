#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKBGGJPKDKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B27E0)
#define PKBGGJPKDKM_GET_TRIGGERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27A0)
#define PKBGGJPKDKM_SET_TRIGGERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27B0)
#define PKBGGJPKDKM_GET_VISITORCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27C0)
#define PKBGGJPKDKM_SET_VISITORCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1E7B27D0)

namespace offsets {
struct PKBGGJPKDKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VisitorCollider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TriggerCollider_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B27E0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCollider = 0x1E7B27A0u;
    static constexpr ::std::uintptr_t kRva_set_TriggerCollider = 0x1E7B27B0u;
    static constexpr ::std::uintptr_t kRva_get_VisitorCollider = 0x1E7B27C0u;
    static constexpr ::std::uintptr_t kRva_set_VisitorCollider = 0x1E7B27D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBGGJPKDKM_TypeDefinitionIndex = 38142u;
#pragma pack(push, 1)
class PKBGGJPKDKM : public ::Il2CppObject {
public:
    ::IOJGBIAJBIC* m_VisitorCollider_k_u_BackingField; // 0x10
    ::IOJGBIAJBIC* m_TriggerCollider_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGJPKDKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGJPKDKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerCollider = ::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCollider { static constexpr ::std::uintptr_t rva = 0x1E7B27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCollider"; using Fn = Fn_get_TriggerCollider; };
    ::IOJGBIAJBIC* get_TriggerCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGJPKDKM_GET_TRIGGERCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGJPKDKM_GET_TRIGGERCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerCollider = ::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*);
    struct Hook_set_TriggerCollider { static constexpr ::std::uintptr_t rva = 0x1E7B27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerCollider"; using Fn = Fn_set_TriggerCollider; };
    ::System::Void set_TriggerCollider(::IOJGBIAJBIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGJPKDKM_SET_TRIGGERCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGJPKDKM_SET_TRIGGERCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisitorCollider = ::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorCollider { static constexpr ::std::uintptr_t rva = 0x1E7B27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorCollider"; using Fn = Fn_get_VisitorCollider; };
    ::IOJGBIAJBIC* get_VisitorCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGJPKDKM_GET_VISITORCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGJPKDKM_GET_VISITORCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorCollider = ::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*);
    struct Hook_set_VisitorCollider { static constexpr ::std::uintptr_t rva = 0x1E7B27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorCollider"; using Fn = Fn_set_VisitorCollider; };
    ::System::Void set_VisitorCollider(::IOJGBIAJBIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGJPKDKM_SET_VISITORCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGJPKDKM_SET_VISITORCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBGGJPKDKM) == 0x20, "PKBGGJPKDKM size mismatch");
static_assert(offsetof(PKBGGJPKDKM, m_VisitorCollider_k_u_BackingField) == 0x10, "PKBGGJPKDKM.m_VisitorCollider_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGJPKDKM, m_TriggerCollider_k_u_BackingField) == 0x18, "PKBGGJPKDKM.m_TriggerCollider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
