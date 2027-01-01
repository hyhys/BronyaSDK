#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCOGGGHILEI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE0B5B0)
#define HCOGGGHILEI_FJDJNHCHBNL_OFFSET UNITYSDK_OFFSET(0x1FE0B180)
#define HCOGGGHILEI_BMMHMFJHJED_OFFSET UNITYSDK_OFFSET(0x1FE0B2B0)
#define HCOGGGHILEI_KAGBELPHFBB_OFFSET UNITYSDK_OFFSET(0x1FE0B330)
#define HCOGGGHILEI_MMCMILPKEHO_OFFSET UNITYSDK_OFFSET(0x1FE0B500)
#define HCOGGGHILEI_KJLMKPGKGHB_OFFSET UNITYSDK_OFFSET(0x1FE0B560)

namespace offsets {
struct HCOGGGHILEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6345u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OJFBPIFNHKN = 0x25DF0u;
    static constexpr ::std::uint32_t kStatic_JOOMJIJLHBK = 0x25DF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE0B5B0u;
    static constexpr ::std::uintptr_t kRva_FJDJNHCHBNL = 0x1FE0B180u;
    static constexpr ::std::uintptr_t kRva_BMMHMFJHJED = 0x1FE0B2B0u;
    static constexpr ::std::uintptr_t kRva_KAGBELPHFBB = 0x1FE0B330u;
    static constexpr ::std::uintptr_t kRva_MMCMILPKEHO = 0x1FE0B500u;
    static constexpr ::std::uintptr_t kRva_KJLMKPGKGHB = 0x1FE0B560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCOGGGHILEI_TypeDefinitionIndex = 6345u;
#pragma pack(push, 1)
class HCOGGGHILEI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_OJFBPIFNHKN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(HCOGGGHILEI_TypeDefinitionIndex, 0x25DF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JOOMJIJLHBK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCOGGGHILEI_TypeDefinitionIndex, 0x25DF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE0B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FJDJNHCHBNL = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FJDJNHCHBNL { static constexpr ::std::uintptr_t rva = 0x1FE0B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDJNHCHBNL"; using Fn = Fn_FJDJNHCHBNL; };
    static ::Il2CppObject* FJDJNHCHBNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_FJDJNHCHBNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_FJDJNHCHBNL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BMMHMFJHJED = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BMMHMFJHJED { static constexpr ::std::uintptr_t rva = 0x1FE0B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMMHMFJHJED"; using Fn = Fn_BMMHMFJHJED; };
    static ::System::Boolean BMMHMFJHJED(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_BMMHMFJHJED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_BMMHMFJHJED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAGBELPHFBB = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KAGBELPHFBB { static constexpr ::std::uintptr_t rva = 0x1FE0B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGBELPHFBB"; using Fn = Fn_KAGBELPHFBB; };
    static ::System::Int32 KAGBELPHFBB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_KAGBELPHFBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_KAGBELPHFBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMCMILPKEHO = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MMCMILPKEHO { static constexpr ::std::uintptr_t rva = 0x1FE0B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCMILPKEHO"; using Fn = Fn_MMCMILPKEHO; };
    static ::System::Int32 MMCMILPKEHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_MMCMILPKEHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_MMCMILPKEHO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KJLMKPGKGHB = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KJLMKPGKGHB { static constexpr ::std::uintptr_t rva = 0x1FE0B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJLMKPGKGHB"; using Fn = Fn_KJLMKPGKGHB; };
    static ::System::Int32 KJLMKPGKGHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGGGHILEI_KJLMKPGKGHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGGGHILEI_KJLMKPGKGHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCOGGGHILEI) == 0x10, "HCOGGGHILEI size mismatch");
UNITYSDK_DIAG_POP
