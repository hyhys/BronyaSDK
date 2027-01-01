#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dh/DHKBPAGJIHF.h"

#define ICDCANFAIKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1793BFB0)
#define ICDCANFAIKF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1793BEB0)
#define ICDCANFAIKF_CLONE_OFFSET UNITYSDK_OFFSET(0x1793BFD0)
#define ICDCANFAIKF_REVERSE_OFFSET UNITYSDK_OFFSET(0x1793C020)
#define ICDCANFAIKF_GKEBCOEAJMC_OFFSET UNITYSDK_OFFSET(0x1793C080)
#define ICDCANFAIKF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1793C0F0)

namespace offsets {
struct ICDCANFAIKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76867u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793BFB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1793BEB0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1793BFD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x1793C020u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_GKEBCOEAJMC = 0x1793C080u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1793C0F0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICDCANFAIKF_TypeDefinitionIndex = 76867u;
#pragma pack(push, 1)
class ICDCANFAIKF : public ::DHKBPAGJIHF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ICDCANFAIKF* (*)(::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1793BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ICDCANFAIKF* BPLPBPMEODA(::MOGBNBGMIHF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICDCANFAIKF* (*)(::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1793BFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x1793C020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GKEBCOEAJMC = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GKEBCOEAJMC { static constexpr ::std::uintptr_t rva = 0x1793C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKEBCOEAJMC"; using Fn = Fn_GKEBCOEAJMC; };
    ::System::Single GKEBCOEAJMC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_GKEBCOEAJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_GKEBCOEAJMC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1793C0F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDCANFAIKF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDCANFAIKF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICDCANFAIKF) == 0x48, "ICDCANFAIKF size mismatch");
UNITYSDK_DIAG_POP
