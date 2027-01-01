#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJGPHJPPFHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3DBEC0)
#define KJGPHJPPFHI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3DBFA0)
#define KJGPHJPPFHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3DB2A0)
#define KJGPHJPPFHI_LNEMCMANEJE_OFFSET UNITYSDK_OFFSET(0xC3DB330)
#define KJGPHJPPFHI_LNEMCMANEJE_OFFSET_2 UNITYSDK_OFFSET(0xC3DB4F0)
#define KJGPHJPPFHI_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0xC3DB6B0)
#define KJGPHJPPFHI_IKAHNBNDHDL_OFFSET_2 UNITYSDK_OFFSET(0xC3DBC70)

namespace offsets {
struct KJGPHJPPFHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66650u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEELMEHMANA = 0x10u;
    static constexpr ::std::size_t kField_AAOEPOECOAN = 0x18u;
    static constexpr ::std::uint32_t kStatic_DAAHPAOPPBD = 0x38930u;
    static constexpr ::std::uint32_t kStatic_BKOMBJIONNM = 0x38938u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3DBEC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3DBFA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3DB2A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LNEMCMANEJE = 0xC3DB330u;
    static constexpr ::std::uintptr_t kRva_LNEMCMANEJE_2 = 0xC3DB4F0u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL = 0xC3DB6B0u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL_2 = 0xC3DBC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJGPHJPPFHI_TypeDefinitionIndex = 66650u;
#pragma pack(push, 1)
class KJGPHJPPFHI : public ::Il2CppObject {
public:
    using CFOCDEKPPEB = ::KJGPHJPPFHI__CFOCDEKPPEB;
    using ANDNOADNGBI = ::KJGPHJPPFHI__ANDNOADNGBI;
    using ANCAKFDKBNL = ::KJGPHJPPFHI__ANCAKFDKBNL;
    using KPPPLJNAAND = ::KJGPHJPPFHI__KPPPLJNAAND;
    using u_u_c = ::KJGPHJPPFHI__u_u_c;
    ::Il2CppDictionary<::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__ANCAKFDKBNL*>* GEELMEHMANA; // 0x10
    ::Il2CppDictionary<::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__KPPPLJNAAND*>* AAOEPOECOAN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__ANDNOADNGBI*>** StaticGet_DAAHPAOPPBD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__ANDNOADNGBI*>**>(::Il2CppClass::GetStaticFieldFromIndex(KJGPHJPPFHI_TypeDefinitionIndex, 0x38930u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__CFOCDEKPPEB*>** StaticGet_BKOMBJIONNM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__CFOCDEKPPEB*>**>(::Il2CppClass::GetStaticFieldFromIndex(KJGPHJPPFHI_TypeDefinitionIndex, 0x38938u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3DBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3DBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3DB2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNEMCMANEJE = ::System::Void (*)(void*, ::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__ANCAKFDKBNL*, const ::MethodInfo*);
    struct Hook_LNEMCMANEJE { static constexpr ::std::uintptr_t rva = 0xC3DB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEMCMANEJE"; using Fn = Fn_LNEMCMANEJE; };
    ::System::Void LNEMCMANEJE(::DDLHODCINBI__FKHOLFKANCL a1, ::KJGPHJPPFHI__ANCAKFDKBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_LNEMCMANEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__ANCAKFDKBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_LNEMCMANEJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEMCMANEJE_2 = ::System::Void (*)(void*, ::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__KPPPLJNAAND*, const ::MethodInfo*);
    struct Hook_LNEMCMANEJE_2 { static constexpr ::std::uintptr_t rva = 0xC3DB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEMCMANEJE"; using Fn = Fn_LNEMCMANEJE_2; };
    ::System::Void LNEMCMANEJE_2(::KFAIFLHPEIE__OPGODCKFIBD a1, ::KJGPHJPPFHI__KPPPLJNAAND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_LNEMCMANEJE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__KPPPLJNAAND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_LNEMCMANEJE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKAHNBNDHDL = ::System::Void (*)(void*, ::HCPNKGMBBIP*, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL { static constexpr ::std::uintptr_t rva = 0xC3DB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL; };
    ::System::Void IKAHNBNDHDL(::HCPNKGMBBIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_IKAHNBNDHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCPNKGMBBIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_IKAHNBNDHDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKAHNBNDHDL_2 = ::System::Void (*)(void*, ::JFKAOMCJIKK*, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL_2 { static constexpr ::std::uintptr_t rva = 0xC3DBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL_2; };
    ::System::Void IKAHNBNDHDL_2(::JFKAOMCJIKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJGPHJPPFHI_IKAHNBNDHDL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFKAOMCJIKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJGPHJPPFHI_IKAHNBNDHDL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJGPHJPPFHI) == 0x20, "KJGPHJPPFHI size mismatch");
static_assert(offsetof(KJGPHJPPFHI, GEELMEHMANA) == 0x10, "KJGPHJPPFHI.GEELMEHMANA offset mismatch");
static_assert(offsetof(KJGPHJPPFHI, AAOEPOECOAN) == 0x18, "KJGPHJPPFHI.AAOEPOECOAN offset mismatch");
UNITYSDK_DIAG_POP
