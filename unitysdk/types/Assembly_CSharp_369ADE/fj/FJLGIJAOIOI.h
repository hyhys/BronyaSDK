#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJLGIJAOIOI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3074E60)

namespace offsets {
struct FJLGIJAOIOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNLDALLEOIJ = 0x0u;
    static constexpr ::std::size_t kField_HMAGPLNGNMP = 0x8u;
    static constexpr ::std::size_t kField_OJHOLONFFCO = 0xCu;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3074E60u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJLGIJAOIOI_TypeDefinitionIndex = 51208u;
#pragma pack(push, 1)
struct FJLGIJAOIOI {
    ::UnityEngine::Gradient* FNLDALLEOIJ; // 0x0
    ::System::Single HMAGPLNGNMP; // 0x8
    ::System::Int32 OJHOLONFFCO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3074E60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLGIJAOIOI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLGIJAOIOI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJLGIJAOIOI) == 0x10, "FJLGIJAOIOI size mismatch");
static_assert(offsetof(FJLGIJAOIOI, FNLDALLEOIJ) == 0x0, "FJLGIJAOIOI.FNLDALLEOIJ offset mismatch");
static_assert(offsetof(FJLGIJAOIOI, HMAGPLNGNMP) == 0x8, "FJLGIJAOIOI.HMAGPLNGNMP offset mismatch");
static_assert(offsetof(FJLGIJAOIOI, OJHOLONFFCO) == 0xC, "FJLGIJAOIOI.OJHOLONFFCO offset mismatch");
UNITYSDK_DIAG_POP
