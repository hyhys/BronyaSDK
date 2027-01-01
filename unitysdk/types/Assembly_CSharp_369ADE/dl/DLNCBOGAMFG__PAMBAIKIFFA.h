#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLNCBOGAMFG_PAMBAIKIFFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1168A330)
#define DLNCBOGAMFG_PAMBAIKIFFA_LANKJCGAEML_OFFSET UNITYSDK_OFFSET(0x1168C060)
#define DLNCBOGAMFG_PAMBAIKIFFA_DAPPBDOIOKG_OFFSET UNITYSDK_OFFSET(0x1168C000)
#define DLNCBOGAMFG_PAMBAIKIFFA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1168CD30)
#define DLNCBOGAMFG_PAMBAIKIFFA_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1168B520)

namespace offsets {
struct DLNCBOGAMFG__PAMBAIKIFFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68916u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKHOIOHEEHA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1168A330u;
    static constexpr ::std::uintptr_t kRva_LANKJCGAEML = 0x1168C060u;
    static constexpr ::std::uintptr_t kRva_DAPPBDOIOKG = 0x1168C000u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1168CD30u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1168B520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLNCBOGAMFG__PAMBAIKIFFA_TypeDefinitionIndex = 68916u;
#pragma pack(push, 1)
class DLNCBOGAMFG__PAMBAIKIFFA : public ::Il2CppObject {
public:
    ::Il2CppList<::DLNCBOGAMFG__PlayerMotionUnreliableReason>* JKHOIOHEEHA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1168A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PAMBAIKIFFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PAMBAIKIFFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LANKJCGAEML = ::System::Void (*)(void*, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*);
    struct Hook_LANKJCGAEML { static constexpr ::std::uintptr_t rva = 0x1168C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANKJCGAEML"; using Fn = Fn_LANKJCGAEML; };
    ::System::Void LANKJCGAEML(::DLNCBOGAMFG__PlayerMotionUnreliableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PAMBAIKIFFA_LANKJCGAEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PAMBAIKIFFA_LANKJCGAEML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAPPBDOIOKG = ::System::Void (*)(void*, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*);
    struct Hook_DAPPBDOIOKG { static constexpr ::std::uintptr_t rva = 0x1168C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPPBDOIOKG"; using Fn = Fn_DAPPBDOIOKG; };
    ::System::Void DAPPBDOIOKG(::DLNCBOGAMFG__PlayerMotionUnreliableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PAMBAIKIFFA_DAPPBDOIOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PAMBAIKIFFA_DAPPBDOIOKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1168CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PAMBAIKIFFA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PAMBAIKIFFA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1168B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PAMBAIKIFFA_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PAMBAIKIFFA_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLNCBOGAMFG__PAMBAIKIFFA) == 0x18, "DLNCBOGAMFG__PAMBAIKIFFA size mismatch");
static_assert(offsetof(DLNCBOGAMFG__PAMBAIKIFFA, JKHOIOHEEHA) == 0x10, "DLNCBOGAMFG__PAMBAIKIFFA.JKHOIOHEEHA offset mismatch");
UNITYSDK_DIAG_POP
