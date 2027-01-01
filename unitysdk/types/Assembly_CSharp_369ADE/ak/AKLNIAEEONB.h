#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKLNIAEEONB_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D336D0)
#define AKLNIAEEONB_HIFOMCOCIDC_OFFSET UNITYSDK_OFFSET(0x16D326E0)
#define AKLNIAEEONB_EHAODEKMMBM_OFFSET UNITYSDK_OFFSET(0x16D32CE0)
#define AKLNIAEEONB_FDPGGCENAPA_OFFSET UNITYSDK_OFFSET(0x16D32EB0)
#define AKLNIAEEONB_OANFNFOHKCD_OFFSET UNITYSDK_OFFSET(0x16D32FE0)
#define AKLNIAEEONB_CNGFIJEBNJP_OFFSET UNITYSDK_OFFSET(0x16D32930)
#define AKLNIAEEONB_GGCGNOGLOPA_OFFSET UNITYSDK_OFFSET(0x16D33190)

namespace offsets {
struct AKLNIAEEONB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MDGNDGLBBFK = 0x339E0u;
    static constexpr ::std::uint32_t kStatic_ANKLLNIJNOA = 0x339E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D336D0u;
    static constexpr ::std::uintptr_t kRva_HIFOMCOCIDC = 0x16D326E0u;
    static constexpr ::std::uintptr_t kRva_EHAODEKMMBM = 0x16D32CE0u;
    static constexpr ::std::uintptr_t kRva_FDPGGCENAPA = 0x16D32EB0u;
    static constexpr ::std::uintptr_t kRva_OANFNFOHKCD = 0x16D32FE0u;
    static constexpr ::std::uintptr_t kRva_CNGFIJEBNJP = 0x16D32930u;
    static constexpr ::std::uintptr_t kRva_GGCGNOGLOPA = 0x16D33190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKLNIAEEONB_TypeDefinitionIndex = 63759u;
#pragma pack(push, 1)
class AKLNIAEEONB : public ::Il2CppObject {
public:
    using u_u_c = ::AKLNIAEEONB__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MDGNDGLBBFK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKLNIAEEONB_TypeDefinitionIndex, 0x339E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANKLLNIJNOA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AKLNIAEEONB_TypeDefinitionIndex, 0x339E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D336D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HIFOMCOCIDC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HIFOMCOCIDC { static constexpr ::std::uintptr_t rva = 0x16D326E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFOMCOCIDC"; using Fn = Fn_HIFOMCOCIDC; };
    static ::System::Void HIFOMCOCIDC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_HIFOMCOCIDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_HIFOMCOCIDC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHAODEKMMBM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_EHAODEKMMBM { static constexpr ::std::uintptr_t rva = 0x16D32CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAODEKMMBM"; using Fn = Fn_EHAODEKMMBM; };
    static ::System::String* EHAODEKMMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_EHAODEKMMBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_EHAODEKMMBM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FDPGGCENAPA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FDPGGCENAPA { static constexpr ::std::uintptr_t rva = 0x16D32EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPGGCENAPA"; using Fn = Fn_FDPGGCENAPA; };
    static ::System::Boolean FDPGGCENAPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_FDPGGCENAPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_FDPGGCENAPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OANFNFOHKCD = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OANFNFOHKCD { static constexpr ::std::uintptr_t rva = 0x16D32FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OANFNFOHKCD"; using Fn = Fn_OANFNFOHKCD; };
    static ::System::Boolean OANFNFOHKCD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_OANFNFOHKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_OANFNFOHKCD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CNGFIJEBNJP = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CNGFIJEBNJP { static constexpr ::std::uintptr_t rva = 0x16D32930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGFIJEBNJP"; using Fn = Fn_CNGFIJEBNJP; };
    static ::System::Void CNGFIJEBNJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_CNGFIJEBNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_CNGFIJEBNJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGCGNOGLOPA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GGCGNOGLOPA { static constexpr ::std::uintptr_t rva = 0x16D33190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCGNOGLOPA"; using Fn = Fn_GGCGNOGLOPA; };
    static ::System::Void GGCGNOGLOPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_GGCGNOGLOPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_GGCGNOGLOPA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKLNIAEEONB) == 0x10, "AKLNIAEEONB size mismatch");
UNITYSDK_DIAG_POP
