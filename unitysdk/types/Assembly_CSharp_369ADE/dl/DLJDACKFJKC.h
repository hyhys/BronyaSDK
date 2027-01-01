#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLJDACKFJKC_CTOR_OFFSET UNITYSDK_OFFSET(0x116779A0)
#define DLJDACKFJKC_CCTOR_OFFSET UNITYSDK_OFFSET(0x116779B0)
#define DLJDACKFJKC_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x116775E0)

namespace offsets {
struct DLJDACKFJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ILBAIDFFNEC = 0x42190u;
    static constexpr ::std::uint32_t kStatic_IFCMENDDFIK = 0x42198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116779A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x116779B0u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x116775E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLJDACKFJKC_TypeDefinitionIndex = 65898u;
#pragma pack(push, 1)
class DLJDACKFJKC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EOHNDDIAKOA** StaticGet_ILBAIDFFNEC() noexcept {
        return reinterpret_cast<::EOHNDDIAKOA**>(::Il2CppClass::GetStaticFieldFromIndex(DLJDACKFJKC_TypeDefinitionIndex, 0x42190u));
    }
    [[nodiscard]] static ::EGDPGOHKLPI** StaticGet_IFCMENDDFIK() noexcept {
        return reinterpret_cast<::EGDPGOHKLPI**>(::Il2CppClass::GetStaticFieldFromIndex(DLJDACKFJKC_TypeDefinitionIndex, 0x42198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116779A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJDACKFJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJDACKFJKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x116779B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJDACKFJKC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJDACKFJKC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::NPMAIAEDIHK* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x116775E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::NPMAIAEDIHK* FPKLDCGAJGP(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJDACKFJKC_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPMAIAEDIHK* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJDACKFJKC_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLJDACKFJKC) == 0x10, "DLJDACKFJKC size mismatch");
UNITYSDK_DIAG_POP
