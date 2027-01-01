#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBIKAHJEFNH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7FB80)
#define JBIKAHJEFNH_DHIPGMDEKNL_OFFSET UNITYSDK_OFFSET(0xBF7FA40)
#define JBIKAHJEFNH_FFJEMGONHFB_OFFSET UNITYSDK_OFFSET(0xBF7FA80)
#define JBIKAHJEFNH_HGBEMNABHPM_OFFSET UNITYSDK_OFFSET(0xBF7FAC0)
#define JBIKAHJEFNH_IMJBAAFHDBB_OFFSET UNITYSDK_OFFSET(0xBF7FB00)
#define JBIKAHJEFNH_PLFHFHADIPM_OFFSET UNITYSDK_OFFSET(0xBF7FB40)

namespace offsets {
struct JBIKAHJEFNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7FB80u;
    static constexpr ::std::uintptr_t kRva_DHIPGMDEKNL = 0xBF7FA40u;
    static constexpr ::std::uintptr_t kRva_FFJEMGONHFB = 0xBF7FA80u;
    static constexpr ::std::uintptr_t kRva_HGBEMNABHPM = 0xBF7FAC0u;
    static constexpr ::std::uintptr_t kRva_IMJBAAFHDBB = 0xBF7FB00u;
    static constexpr ::std::uintptr_t kRva_PLFHFHADIPM = 0xBF7FB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBIKAHJEFNH_TypeDefinitionIndex = 54087u;
#pragma pack(push, 1)
class JBIKAHJEFNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHIPGMDEKNL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DHIPGMDEKNL { static constexpr ::std::uintptr_t rva = 0xBF7FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIPGMDEKNL"; using Fn = Fn_DHIPGMDEKNL; };
    static ::System::Void DHIPGMDEKNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_DHIPGMDEKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_DHIPGMDEKNL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFJEMGONHFB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_FFJEMGONHFB { static constexpr ::std::uintptr_t rva = 0xBF7FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJEMGONHFB"; using Fn = Fn_FFJEMGONHFB; };
    static ::System::Boolean FFJEMGONHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_FFJEMGONHFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_FFJEMGONHFB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HGBEMNABHPM = ::RPG::PS::TrcRestrictionStatus (*)(const ::MethodInfo*);
    struct Hook_HGBEMNABHPM { static constexpr ::std::uintptr_t rva = 0xBF7FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBEMNABHPM"; using Fn = Fn_HGBEMNABHPM; };
    static ::RPG::PS::TrcRestrictionStatus HGBEMNABHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_HGBEMNABHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::PS::TrcRestrictionStatus (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_HGBEMNABHPM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IMJBAAFHDBB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_IMJBAAFHDBB { static constexpr ::std::uintptr_t rva = 0xBF7FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJBAAFHDBB"; using Fn = Fn_IMJBAAFHDBB; };
    static ::System::Int32 IMJBAAFHDBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_IMJBAAFHDBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_IMJBAAFHDBB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PLFHFHADIPM = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PLFHFHADIPM { static constexpr ::std::uintptr_t rva = 0xBF7FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFHFHADIPM"; using Fn = Fn_PLFHFHADIPM; };
    static ::System::Int32 PLFHFHADIPM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIKAHJEFNH_PLFHFHADIPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIKAHJEFNH_PLFHFHADIPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBIKAHJEFNH) == 0x10, "JBIKAHJEFNH size mismatch");
UNITYSDK_DIAG_POP
