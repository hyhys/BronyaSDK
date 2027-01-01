#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCDNJDGLMGF_JCNEIJLDPKK_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define NCDNJDGLMGF_JCNEIJLDPKK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDA4D0)
#define NCDNJDGLMGF_JCNEIJLDPKK_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC20E0)
#define NCDNJDGLMGF_JCNEIJLDPKK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDA570)

namespace offsets {
struct NCDNJDGLMGF__JCNEIJLDPKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14886u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACEGDAHLDCB = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EDA4D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC20E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EDA570u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDNJDGLMGF__JCNEIJLDPKK_TypeDefinitionIndex = 14886u;
#pragma pack(push, 1)
struct NCDNJDGLMGF__JCNEIJLDPKK {
    ::System::String* ACEGDAHLDCB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDNJDGLMGF_JCNEIJLDPKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDNJDGLMGF_JCNEIJLDPKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EDA4D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDNJDGLMGF_JCNEIJLDPKK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDNJDGLMGF_JCNEIJLDPKK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::NCDNJDGLMGF__JCNEIJLDPKK, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC20E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::NCDNJDGLMGF__JCNEIJLDPKK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDNJDGLMGF_JCNEIJLDPKK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NCDNJDGLMGF__JCNEIJLDPKK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDNJDGLMGF_JCNEIJLDPKK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::NCDNJDGLMGF__JCNEIJLDPKK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EDA570u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDNJDGLMGF_JCNEIJLDPKK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDNJDGLMGF_JCNEIJLDPKK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDNJDGLMGF__JCNEIJLDPKK) == 0x8, "NCDNJDGLMGF__JCNEIJLDPKK size mismatch");
static_assert(offsetof(NCDNJDGLMGF__JCNEIJLDPKK, ACEGDAHLDCB) == 0x0, "NCDNJDGLMGF__JCNEIJLDPKK.ACEGDAHLDCB offset mismatch");
UNITYSDK_DIAG_POP
