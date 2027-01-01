#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICHCKGNHKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define ICHCKGNHKPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307F9C0)

namespace offsets {
struct ICHCKGNHKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70341u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307F9C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICHCKGNHKPF_TypeDefinitionIndex = 70341u;
#pragma pack(push, 1)
struct ICHCKGNHKPF {
    ::System::UInt32 EFAIIOHKFGD; // 0x0
    ::System::UInt32 AAGKEBFHLMC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHCKGNHKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHCKGNHKPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307F9C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHCKGNHKPF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHCKGNHKPF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICHCKGNHKPF) == 0x8, "ICHCKGNHKPF size mismatch");
static_assert(offsetof(ICHCKGNHKPF, EFAIIOHKFGD) == 0x0, "ICHCKGNHKPF.EFAIIOHKFGD offset mismatch");
static_assert(offsetof(ICHCKGNHKPF, AAGKEBFHLMC) == 0x4, "ICHCKGNHKPF.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
