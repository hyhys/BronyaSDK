#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBAMBIMMJKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B4DD0)
#define LBAMBIMMJKB_JHKBGBMLBOI_OFFSET UNITYSDK_OFFSET(0xC5B4CE0)
#define LBAMBIMMJKB_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC5B4DB0)
#define LBAMBIMMJKB_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC5B4DC0)

namespace offsets {
struct LBAMBIMMJKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76541u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B4DD0u;
    static constexpr ::std::uintptr_t kRva_JHKBGBMLBOI = 0xC5B4CE0u;
    static constexpr int kSlot_JHKBGBMLBOI = 5;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0xC5B4DB0u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0xC5B4DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAMBIMMJKB_TypeDefinitionIndex = 76541u;
#pragma pack(push, 1)
class LBAMBIMMJKB : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_Transform_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMBIMMJKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMBIMMJKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHKBGBMLBOI = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHKBGBMLBOI { static constexpr ::std::uintptr_t rva = 0xC5B4CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JHKBGBMLBOI"; using Fn = Fn_JHKBGBMLBOI; };
    ::System::Void JHKBGBMLBOI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMBIMMJKB_JHKBGBMLBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMBIMMJKB_JHKBGBMLBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JHKBGBMLBOI(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0xC5B4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::Transform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMBIMMJKB_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMBIMMJKB_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0xC5B4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMBIMMJKB_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMBIMMJKB_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAMBIMMJKB) == 0x18, "LBAMBIMMJKB size mismatch");
static_assert(offsetof(LBAMBIMMJKB, m_Transform_k_u_BackingField) == 0x10, "LBAMBIMMJKB.m_Transform_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
