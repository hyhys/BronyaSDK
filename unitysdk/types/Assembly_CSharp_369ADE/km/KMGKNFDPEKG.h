#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMGKNFDPEKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A4E00)
#define KMGKNFDPEKG_FJFGOONJFAP_OFFSET UNITYSDK_OFFSET(0xC4A4CF0)
#define KMGKNFDPEKG_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0xC4A4D30)
#define KMGKNFDPEKG_MJPCMPJLGMG_OFFSET UNITYSDK_OFFSET(0xC4A4D70)
#define KMGKNFDPEKG_HHMDNILOCOL_OFFSET UNITYSDK_OFFSET(0xC4A4DB0)
#define KMGKNFDPEKG_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xC4A4DF0)

namespace offsets {
struct KMGKNFDPEKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86687u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFCELAPKGIB = 0x10u;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x18u;
    static constexpr ::std::size_t kField_m_ClickCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_HADHHFFPFIL = 0x28u;
    static constexpr ::std::size_t kField_OOFAMMJEKLC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A4E00u;
    static constexpr ::std::uintptr_t kRva_FJFGOONJFAP = 0xC4A4CF0u;
    static constexpr int kSlot_FJFGOONJFAP = 5;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0xC4A4D30u;
    static constexpr int kSlot_IHEFFDKFAOA = 6;
    static constexpr ::std::uintptr_t kRva_MJPCMPJLGMG = 0xC4A4D70u;
    static constexpr int kSlot_MJPCMPJLGMG = 7;
    static constexpr ::std::uintptr_t kRva_HHMDNILOCOL = 0xC4A4DB0u;
    static constexpr int kSlot_HHMDNILOCOL = 8;
    static constexpr ::std::uintptr_t kRva_get_ClickCommand = 0xC4A4DF0u;
    static constexpr int kSlot_get_ClickCommand = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGKNFDPEKG_TypeDefinitionIndex = 86687u;
#pragma pack(push, 1)
class KMGKNFDPEKG : public ::Il2CppObject {
public:
    ::Il2CppObject* DFCELAPKGIB; // 0x10
    ::Il2CppObject* FADILKPGCEM; // 0x18
    ::CEEGMMCFCBG* m_ClickCommand_k_u_BackingField; // 0x20
    ::Il2CppObject* HADHHFFPFIL; // 0x28
    ::Il2CppObject* OOFAMMJEKLC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CEEGMMCFCBG*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CEEGMMCFCBG* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FJFGOONJFAP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FJFGOONJFAP { static constexpr ::std::uintptr_t rva = 0xC4A4CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FJFGOONJFAP"; using Fn = Fn_FJFGOONJFAP; };
    ::Il2CppObject* FJFGOONJFAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_FJFGOONJFAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_FJFGOONJFAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FJFGOONJFAP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHEFFDKFAOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0xC4A4D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::Il2CppObject* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IHEFFDKFAOA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJPCMPJLGMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MJPCMPJLGMG { static constexpr ::std::uintptr_t rva = 0xC4A4D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MJPCMPJLGMG"; using Fn = Fn_MJPCMPJLGMG; };
    ::Il2CppObject* MJPCMPJLGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_MJPCMPJLGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_MJPCMPJLGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MJPCMPJLGMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HHMDNILOCOL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HHMDNILOCOL { static constexpr ::std::uintptr_t rva = 0xC4A4DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HHMDNILOCOL"; using Fn = Fn_HHMDNILOCOL; };
    ::Il2CppObject* HHMDNILOCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_HHMDNILOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_HHMDNILOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HHMDNILOCOL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ClickCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCommand { static constexpr ::std::uintptr_t rva = 0xC4A4DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ClickCommand"; using Fn = Fn_get_ClickCommand; };
    ::CEEGMMCFCBG* get_ClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGKNFDPEKG_GET_CLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGKNFDPEKG_GET_CLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ClickCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGKNFDPEKG) == 0x38, "KMGKNFDPEKG size mismatch");
static_assert(offsetof(KMGKNFDPEKG, DFCELAPKGIB) == 0x10, "KMGKNFDPEKG.DFCELAPKGIB offset mismatch");
static_assert(offsetof(KMGKNFDPEKG, FADILKPGCEM) == 0x18, "KMGKNFDPEKG.FADILKPGCEM offset mismatch");
static_assert(offsetof(KMGKNFDPEKG, m_ClickCommand_k_u_BackingField) == 0x20, "KMGKNFDPEKG.m_ClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(KMGKNFDPEKG, HADHHFFPFIL) == 0x28, "KMGKNFDPEKG.HADHHFFPFIL offset mismatch");
static_assert(offsetof(KMGKNFDPEKG, OOFAMMJEKLC) == 0x30, "KMGKNFDPEKG.OOFAMMJEKLC offset mismatch");
UNITYSDK_DIAG_POP
