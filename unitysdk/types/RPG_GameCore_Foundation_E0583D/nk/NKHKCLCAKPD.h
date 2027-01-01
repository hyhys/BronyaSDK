#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bc/BCFGMBEBAPM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/al/Allocator.h"

#define NKHKCLCAKPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE2BE40)
#define NKHKCLCAKPD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE2C010)
#define NKHKCLCAKPD_HMENDFLGJHC_OFFSET UNITYSDK_OFFSET(0x1FE2BE50)
#define NKHKCLCAKPD_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x1FE2BE80)
#define NKHKCLCAKPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FE2BEA0)
#define NKHKCLCAKPD_HNBHABAPCDC_OFFSET UNITYSDK_OFFSET(0x1FE2BEB0)

namespace offsets {
struct NKHKCLCAKPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCBNNNNEDI = 0x10u;
    static constexpr ::std::uint32_t kStatic_MJNJAIOJCME = 0x272D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE2BE40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE2C010u;
    static constexpr ::std::uintptr_t kRva_HMENDFLGJHC = 0x1FE2BE50u;
    static constexpr int kSlot_HMENDFLGJHC = 5;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0x1FE2BE80u;
    static constexpr int kSlot_LDCGNGDPGAM = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1FE2BEA0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_HNBHABAPCDC = 0x1FE2BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHKCLCAKPD_TypeDefinitionIndex = 6344u;
#pragma pack(push, 1)
class NKHKCLCAKPD : public ::BCFGMBEBAPM {
public:
    ::Unity::Collections::Allocator HPCBNNNNEDI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::NKHKCLCAKPD*>** StaticGet_MJNJAIOJCME() noexcept {
        return reinterpret_cast<::Il2CppArray<::NKHKCLCAKPD*>**>(::Il2CppClass::GetStaticFieldFromIndex(NKHKCLCAKPD_TypeDefinitionIndex, 0x272D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Unity::Collections::Allocator, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE2BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Unity::Collections::Allocator a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Collections::Allocator, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE2C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HMENDFLGJHC = ::System::IntPtr (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_HMENDFLGJHC { static constexpr ::std::uintptr_t rva = 0x1FE2BE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HMENDFLGJHC"; using Fn = Fn_HMENDFLGJHC; };
    ::System::IntPtr HMENDFLGJHC(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_HMENDFLGJHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_HMENDFLGJHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_HMENDFLGJHC(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LDCGNGDPGAM = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0x1FE2BE80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::System::Void LDCGNGDPGAM(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_LDCGNGDPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_LDCGNGDPGAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LDCGNGDPGAM(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1FE2BEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HNBHABAPCDC = ::NKHKCLCAKPD* (*)(::Unity::Collections::Allocator, const ::MethodInfo*);
    struct Hook_HNBHABAPCDC { static constexpr ::std::uintptr_t rva = 0x1FE2BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBHABAPCDC"; using Fn = Fn_HNBHABAPCDC; };
    static ::NKHKCLCAKPD* HNBHABAPCDC(::Unity::Collections::Allocator a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHKCLCAKPD_HNBHABAPCDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKHKCLCAKPD* (*)(::Unity::Collections::Allocator, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHKCLCAKPD_HNBHABAPCDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHKCLCAKPD) == 0x18, "NKHKCLCAKPD size mismatch");
static_assert(offsetof(NKHKCLCAKPD, HPCBNNNNEDI) == 0x10, "NKHKCLCAKPD.HPCBNNNNEDI offset mismatch");
UNITYSDK_DIAG_POP
