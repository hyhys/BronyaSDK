#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCPJAAHHPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B73E0)
#define KCPJAAHHPGK_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xC2B6EF0)
#define KCPJAAHHPGK_SET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xC2B6F00)
#define KCPJAAHHPGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2B6F10)

namespace offsets {
struct KCPJAAHHPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Constraints_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B73E0u;
    static constexpr ::std::uintptr_t kRva_get_Constraints = 0xC2B6EF0u;
    static constexpr ::std::uintptr_t kRva_set_Constraints = 0xC2B6F00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2B6F10u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPJAAHHPGK_TypeDefinitionIndex = 84257u;
#pragma pack(push, 1)
class KCPJAAHHPGK : public ::Il2CppObject {
public:
    using MGCNDLBIFBA = ::KCPJAAHHPGK__MGCNDLBIFBA;
    ::Il2CppObject* m_Constraints_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Constraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraints { static constexpr ::std::uintptr_t rva = 0xC2B6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraints"; using Fn = Fn_get_Constraints; };
    ::Il2CppObject* get_Constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_GET_CONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Constraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Constraints { static constexpr ::std::uintptr_t rva = 0xC2B6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Constraints"; using Fn = Fn_set_Constraints; };
    ::System::Void set_Constraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_SET_CONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_SET_CONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2B6F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPJAAHHPGK) == 0x18, "KCPJAAHHPGK size mismatch");
static_assert(offsetof(KCPJAAHHPGK, m_Constraints_k_u_BackingField) == 0x10, "KCPJAAHHPGK.m_Constraints_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
