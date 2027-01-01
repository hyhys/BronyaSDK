#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAJKFOCKHOH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC86F120)
#define MAJKFOCKHOH_BDEEKDMIDJF_OFFSET UNITYSDK_OFFSET(0xC86E2A0)
#define MAJKFOCKHOH_LJIHFCICHOP_OFFSET UNITYSDK_OFFSET(0xC86E2E0)
#define MAJKFOCKHOH_ILGJPLFKGEG_OFFSET UNITYSDK_OFFSET(0xC86E5F0)
#define MAJKFOCKHOH_LJIHFCICHOP_OFFSET_2 UNITYSDK_OFFSET(0xC86E900)
#define MAJKFOCKHOH_ILGJPLFKGEG_OFFSET_2 UNITYSDK_OFFSET(0xC86EB10)
#define MAJKFOCKHOH_PHIOPIOPMPF_OFFSET UNITYSDK_OFFSET(0xC86ED20)
#define MAJKFOCKHOH_ABBDPNGJPMG_OFFSET UNITYSDK_OFFSET(0xC86EF20)

namespace offsets {
struct MAJKFOCKHOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DDMIGFCDDEC = 0x77660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC86F120u;
    static constexpr ::std::uintptr_t kRva_BDEEKDMIDJF = 0xC86E2A0u;
    static constexpr ::std::uintptr_t kRva_LJIHFCICHOP = 0xC86E2E0u;
    static constexpr ::std::uintptr_t kRva_ILGJPLFKGEG = 0xC86E5F0u;
    static constexpr ::std::uintptr_t kRva_LJIHFCICHOP_2 = 0xC86E900u;
    static constexpr ::std::uintptr_t kRva_ILGJPLFKGEG_2 = 0xC86EB10u;
    static constexpr ::std::uintptr_t kRva_PHIOPIOPMPF = 0xC86ED20u;
    static constexpr ::std::uintptr_t kRva_ABBDPNGJPMG = 0xC86EF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJKFOCKHOH_TypeDefinitionIndex = 51144u;
#pragma pack(push, 1)
class MAJKFOCKHOH : public ::Il2CppObject {
public:
    using LONOLMJPNMN = ::MAJKFOCKHOH__LONOLMJPNMN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int64, ::MAJKFOCKHOH__LONOLMJPNMN>** StaticGet_DDMIGFCDDEC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int64, ::MAJKFOCKHOH__LONOLMJPNMN>**>(::Il2CppClass::GetStaticFieldFromIndex(MAJKFOCKHOH_TypeDefinitionIndex, 0x77660u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC86F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BDEEKDMIDJF = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BDEEKDMIDJF { static constexpr ::std::uintptr_t rva = 0xC86E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEEKDMIDJF"; using Fn = Fn_BDEEKDMIDJF; };
    static ::System::String* BDEEKDMIDJF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_BDEEKDMIDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_BDEEKDMIDJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LJIHFCICHOP = ::System::Void (*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_LJIHFCICHOP { static constexpr ::std::uintptr_t rva = 0xC86E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJIHFCICHOP"; using Fn = Fn_LJIHFCICHOP; };
    static ::System::Void LJIHFCICHOP(::ODGPPIHLOFF* a1, ::ODGPPIHLOFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_LJIHFCICHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_LJIHFCICHOP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILGJPLFKGEG = ::System::Void (*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_ILGJPLFKGEG { static constexpr ::std::uintptr_t rva = 0xC86E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGJPLFKGEG"; using Fn = Fn_ILGJPLFKGEG; };
    static ::System::Void ILGJPLFKGEG(::ODGPPIHLOFF* a1, ::ODGPPIHLOFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_ILGJPLFKGEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_ILGJPLFKGEG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJIHFCICHOP_2 = ::System::Void (*)(::System::String*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_LJIHFCICHOP_2 { static constexpr ::std::uintptr_t rva = 0xC86E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJIHFCICHOP"; using Fn = Fn_LJIHFCICHOP_2; };
    static ::System::Void LJIHFCICHOP_2(::System::String* a1, ::ODGPPIHLOFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_LJIHFCICHOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_LJIHFCICHOP_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILGJPLFKGEG_2 = ::System::Void (*)(::System::String*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_ILGJPLFKGEG_2 { static constexpr ::std::uintptr_t rva = 0xC86EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGJPLFKGEG"; using Fn = Fn_ILGJPLFKGEG_2; };
    static ::System::Void ILGJPLFKGEG_2(::System::String* a1, ::ODGPPIHLOFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_ILGJPLFKGEG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_ILGJPLFKGEG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PHIOPIOPMPF = ::System::Void (*)(::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_PHIOPIOPMPF { static constexpr ::std::uintptr_t rva = 0xC86ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIOPIOPMPF"; using Fn = Fn_PHIOPIOPMPF; };
    static ::System::Void PHIOPIOPMPF(::ODGPPIHLOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_PHIOPIOPMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_PHIOPIOPMPF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABBDPNGJPMG = ::System::Void (*)(::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_ABBDPNGJPMG { static constexpr ::std::uintptr_t rva = 0xC86EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBDPNGJPMG"; using Fn = Fn_ABBDPNGJPMG; };
    static ::System::Void ABBDPNGJPMG(::ODGPPIHLOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_ABBDPNGJPMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_ABBDPNGJPMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJKFOCKHOH) == 0x10, "MAJKFOCKHOH size mismatch");
UNITYSDK_DIAG_POP
