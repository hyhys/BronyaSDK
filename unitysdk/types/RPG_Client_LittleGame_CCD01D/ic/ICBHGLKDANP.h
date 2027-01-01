#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICBHGLKDANP_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED0240)
#define ICBHGLKDANP_OFGFINMGGGN_OFFSET UNITYSDK_OFFSET(0x3ED0250)

namespace offsets {
struct ICBHGLKDANP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43890u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEIBPPBMIKN = 0x0u;
    static constexpr ::std::size_t kField_IGDOFKLAILH = 0x4u;
    static constexpr ::std::size_t kField_AJJGKAJPPPP = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED0240u;
    static constexpr ::std::uintptr_t kRva_OFGFINMGGGN = 0x3ED0250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICBHGLKDANP_TypeDefinitionIndex = 43890u;
#pragma pack(push, 1)
struct ICBHGLKDANP {
    ::System::UInt32 NEIBPPBMIKN; // 0x0
    ::System::UInt32 IGDOFKLAILH; // 0x4
    ::System::UInt32 AJJGKAJPPPP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBHGLKDANP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBHGLKDANP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFGFINMGGGN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFGFINMGGGN { static constexpr ::std::uintptr_t rva = 0x3ED0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGFINMGGGN"; using Fn = Fn_OFGFINMGGGN; };
    ::System::Boolean OFGFINMGGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBHGLKDANP_OFGFINMGGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBHGLKDANP_OFGFINMGGGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICBHGLKDANP) == 0xC, "ICBHGLKDANP size mismatch");
static_assert(offsetof(ICBHGLKDANP, NEIBPPBMIKN) == 0x0, "ICBHGLKDANP.NEIBPPBMIKN offset mismatch");
static_assert(offsetof(ICBHGLKDANP, IGDOFKLAILH) == 0x4, "ICBHGLKDANP.IGDOFKLAILH offset mismatch");
static_assert(offsetof(ICBHGLKDANP, AJJGKAJPPPP) == 0x8, "ICBHGLKDANP.AJJGKAJPPPP offset mismatch");
UNITYSDK_DIAG_POP
