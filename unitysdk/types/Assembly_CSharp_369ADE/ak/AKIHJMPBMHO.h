#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEBDAPFKGKP.h"

#define AKIHJMPBMHO_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2D970)
#define AKIHJMPBMHO_GDCKPAOHHKC_OFFSET UNITYSDK_OFFSET(0x16D2D980)
#define AKIHJMPBMHO_FNFKJCEECMO_OFFSET UNITYSDK_OFFSET(0x16D2DB10)
#define AKIHJMPBMHO_NFMMIGNFNFE_OFFSET UNITYSDK_OFFSET(0x16D2DBE0)
#define AKIHJMPBMHO_OFLDFAAPKHK_OFFSET UNITYSDK_OFFSET(0x16D2DD10)
#define AKIHJMPBMHO_DNCOGIBIIFM_OFFSET UNITYSDK_OFFSET(0x16D2DEB0)

namespace offsets {
struct AKIHJMPBMHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63625u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2D970u;
    static constexpr ::std::uintptr_t kRva_GDCKPAOHHKC = 0x16D2D980u;
    static constexpr ::std::uintptr_t kRva_FNFKJCEECMO = 0x16D2DB10u;
    static constexpr int kSlot_FNFKJCEECMO = 4;
    static constexpr ::std::uintptr_t kRva_NFMMIGNFNFE = 0x16D2DBE0u;
    static constexpr int kSlot_NFMMIGNFNFE = 5;
    static constexpr ::std::uintptr_t kRva_OFLDFAAPKHK = 0x16D2DD10u;
    static constexpr int kSlot_OFLDFAAPKHK = 6;
    static constexpr ::std::uintptr_t kRva_DNCOGIBIIFM = 0x16D2DEB0u;
    static constexpr int kSlot_DNCOGIBIIFM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKIHJMPBMHO_TypeDefinitionIndex = 63625u;
#pragma pack(push, 1)
class AKIHJMPBMHO : public ::PEBDAPFKGKP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDCKPAOHHKC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GDCKPAOHHKC { static constexpr ::std::uintptr_t rva = 0x16D2D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCKPAOHHKC"; using Fn = Fn_GDCKPAOHHKC; };
    static ::System::Boolean GDCKPAOHHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_GDCKPAOHHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_GDCKPAOHHKC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FNFKJCEECMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNFKJCEECMO { static constexpr ::std::uintptr_t rva = 0x16D2DB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FNFKJCEECMO"; using Fn = Fn_FNFKJCEECMO; };
    ::System::Boolean FNFKJCEECMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_FNFKJCEECMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_FNFKJCEECMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FNFKJCEECMO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFMMIGNFNFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFMMIGNFNFE { static constexpr ::std::uintptr_t rva = 0x16D2DBE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFMMIGNFNFE"; using Fn = Fn_NFMMIGNFNFE; };
    ::System::Void NFMMIGNFNFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_NFMMIGNFNFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_NFMMIGNFNFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NFMMIGNFNFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OFLDFAAPKHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLDFAAPKHK { static constexpr ::std::uintptr_t rva = 0x16D2DD10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OFLDFAAPKHK"; using Fn = Fn_OFLDFAAPKHK; };
    ::System::Void OFLDFAAPKHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_OFLDFAAPKHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_OFLDFAAPKHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OFLDFAAPKHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DNCOGIBIIFM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DNCOGIBIIFM { static constexpr ::std::uintptr_t rva = 0x16D2DEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DNCOGIBIIFM"; using Fn = Fn_DNCOGIBIIFM; };
    ::System::Void DNCOGIBIIFM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIHJMPBMHO_DNCOGIBIIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIHJMPBMHO_DNCOGIBIIFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNCOGIBIIFM(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKIHJMPBMHO) == 0x38, "AKIHJMPBMHO size mismatch");
UNITYSDK_DIAG_POP
