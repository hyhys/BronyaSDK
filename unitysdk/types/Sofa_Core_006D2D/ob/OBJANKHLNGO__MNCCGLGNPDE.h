#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBJANKHLNGO_MNCCGLGNPDE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF0D60)
#define OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0E00)
#define OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF0E50)
#define OBJANKHLNGO_MNCCGLGNPDE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0E60)

namespace offsets {
struct OBJANKHLNGO__MNCCGLGNPDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46168u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF0D60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0E00u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF0E50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF0E60u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBJANKHLNGO__MNCCGLGNPDE_TypeDefinitionIndex = 46168u;
#pragma pack(push, 1)
struct OBJANKHLNGO__MNCCGLGNPDE {
    ::Il2CppObject* MCLLALGABAB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_MNCCGLGNPDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_MNCCGLGNPDE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::OBJANKHLNGO__MNCCGLGNPDE, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::OBJANKHLNGO__MNCCGLGNPDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OBJANKHLNGO__MNCCGLGNPDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::OBJANKHLNGO__MNCCGLGNPDE a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF0E50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF0E60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJANKHLNGO_MNCCGLGNPDE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJANKHLNGO_MNCCGLGNPDE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBJANKHLNGO__MNCCGLGNPDE) == 0x8, "OBJANKHLNGO__MNCCGLGNPDE size mismatch");
static_assert(offsetof(OBJANKHLNGO__MNCCGLGNPDE, MCLLALGABAB) == 0x0, "OBJANKHLNGO__MNCCGLGNPDE.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
