#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJCEMHDNLDE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF97D00)
#define OJCEMHDNLDE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF98BB0)
#define OJCEMHDNLDE_HMCBNABPAMP_OFFSET UNITYSDK_OFFSET(0xCF97D80)
#define OJCEMHDNLDE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCF97ED0)
#define OJCEMHDNLDE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF97F50)

namespace offsets {
struct OJCEMHDNLDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51359u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGHDEJOAHFO = 0x50u;
    static constexpr ::std::uint32_t kStatic_CAPDMCOBNFN = 0x15130u;
    static constexpr ::std::uint32_t kStatic_CEMHPKPOOGB = 0x15134u;
    static constexpr ::std::uint32_t kStatic_KAKCAOFGJBM = 0x15138u;
    static constexpr ::std::uint32_t kStatic_JCHFCNFHCMM = 0x1513Cu;
    static constexpr ::std::uint32_t kStatic_KAJOGAABPGK = 0x15140u;
    static constexpr ::std::uint32_t kStatic_CMOGMGOPHJA = 0x15144u;
    static constexpr ::std::uint32_t kStatic_HPCGFLCLAPC = 0x15148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF97D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF98BB0u;
    static constexpr ::std::uintptr_t kRva_HMCBNABPAMP = 0xCF97D80u;
    static constexpr int kSlot_HMCBNABPAMP = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCF97ED0u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF97F50u;
    static constexpr int kSlot_JLANKNHFKCN = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJCEMHDNLDE_TypeDefinitionIndex = 51359u;
#pragma pack(push, 1)
class OJCEMHDNLDE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::UnityEngine::Texture* DGHDEJOAHFO; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CAPDMCOBNFN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15130u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CEMHPKPOOGB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15134u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KAKCAOFGJBM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15138u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JCHFCNFHCMM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x1513Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KAJOGAABPGK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15140u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMOGMGOPHJA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15144u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPCGFLCLAPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJCEMHDNLDE_TypeDefinitionIndex, 0x15148u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::AEKEIBNBMDJ*, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF97D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::AEKEIBNBMDJ* a4, ::CBEBICGIOAB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCEMHDNLDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::AEKEIBNBMDJ*, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCEMHDNLDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF98BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCEMHDNLDE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCEMHDNLDE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HMCBNABPAMP = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HMCBNABPAMP { static constexpr ::std::uintptr_t rva = 0xCF97D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HMCBNABPAMP"; using Fn = Fn_HMCBNABPAMP; };
    ::System::Single HMCBNABPAMP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCEMHDNLDE_HMCBNABPAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCEMHDNLDE_HMCBNABPAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_HMCBNABPAMP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCF97ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCEMHDNLDE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCEMHDNLDE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF97F50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCEMHDNLDE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCEMHDNLDE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJCEMHDNLDE) == 0x58, "OJCEMHDNLDE size mismatch");
static_assert(offsetof(OJCEMHDNLDE, DGHDEJOAHFO) == 0x50, "OJCEMHDNLDE.DGHDEJOAHFO offset mismatch");
UNITYSDK_DIAG_POP
