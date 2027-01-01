#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGCLNHCLKPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC94E0E0)
#define MGCLNHCLKPJ_JCGCEENJMHN_OFFSET UNITYSDK_OFFSET(0xC94DC10)
#define MGCLNHCLKPJ_LIGODLHKMJN_OFFSET UNITYSDK_OFFSET(0xC94DCD0)
#define MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET UNITYSDK_OFFSET(0xC94DD90)
#define MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET_2 UNITYSDK_OFFSET(0xC94DE50)
#define MGCLNHCLKPJ_NPJLADPFABC_OFFSET UNITYSDK_OFFSET(0xC94E020)

namespace offsets {
struct MGCLNHCLKPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94E0E0u;
    static constexpr ::std::uintptr_t kRva_JCGCEENJMHN = 0xC94DC10u;
    static constexpr int kSlot_JCGCEENJMHN = 4;
    static constexpr ::std::uintptr_t kRva_LIGODLHKMJN = 0xC94DCD0u;
    static constexpr int kSlot_LIGODLHKMJN = 5;
    static constexpr ::std::uintptr_t kRva_CKOHLCJGOCI = 0xC94DD90u;
    static constexpr int kSlot_CKOHLCJGOCI = 6;
    static constexpr ::std::uintptr_t kRva_CKOHLCJGOCI_2 = 0xC94DE50u;
    static constexpr int kSlot_CKOHLCJGOCI_2 = 7;
    static constexpr ::std::uintptr_t kRva_NPJLADPFABC = 0xC94E020u;
    static constexpr int kSlot_NPJLADPFABC = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCLNHCLKPJ_TypeDefinitionIndex = 84809u;
#pragma pack(push, 1)
class MGCLNHCLKPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGCEENJMHN = ::CLNGKOPAMBJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCGCEENJMHN { static constexpr ::std::uintptr_t rva = 0xC94DC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JCGCEENJMHN"; using Fn = Fn_JCGCEENJMHN; };
    ::CLNGKOPAMBJ* JCGCEENJMHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_JCGCEENJMHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLNGKOPAMBJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_JCGCEENJMHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CLNGKOPAMBJ* CallVirtual_JCGCEENJMHN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CLNGKOPAMBJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LIGODLHKMJN = ::KBDDPBPABDD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LIGODLHKMJN { static constexpr ::std::uintptr_t rva = 0xC94DCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LIGODLHKMJN"; using Fn = Fn_LIGODLHKMJN; };
    ::KBDDPBPABDD* LIGODLHKMJN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_LIGODLHKMJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBDDPBPABDD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_LIGODLHKMJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KBDDPBPABDD* CallVirtual_LIGODLHKMJN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KBDDPBPABDD*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CKOHLCJGOCI = ::OPPEGLOCAGH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKOHLCJGOCI { static constexpr ::std::uintptr_t rva = 0xC94DD90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CKOHLCJGOCI"; using Fn = Fn_CKOHLCJGOCI; };
    ::OPPEGLOCAGH* CKOHLCJGOCI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPPEGLOCAGH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OPPEGLOCAGH* CallVirtual_CKOHLCJGOCI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::OPPEGLOCAGH*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CKOHLCJGOCI_2 = ::OPPEGLOCAGH* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_CKOHLCJGOCI_2 { static constexpr ::std::uintptr_t rva = 0xC94DE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CKOHLCJGOCI"; using Fn = Fn_CKOHLCJGOCI_2; };
    ::OPPEGLOCAGH* CKOHLCJGOCI_2(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPPEGLOCAGH* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OPPEGLOCAGH* CallVirtual_CKOHLCJGOCI_2(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::OPPEGLOCAGH*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NPJLADPFABC = ::JHJIFOPDDMK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPJLADPFABC { static constexpr ::std::uintptr_t rva = 0xC94E020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NPJLADPFABC"; using Fn = Fn_NPJLADPFABC; };
    ::JHJIFOPDDMK* NPJLADPFABC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCLNHCLKPJ_NPJLADPFABC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHJIFOPDDMK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCLNHCLKPJ_NPJLADPFABC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::JHJIFOPDDMK* CallVirtual_NPJLADPFABC(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::JHJIFOPDDMK*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCLNHCLKPJ) == 0x10, "MGCLNHCLKPJ size mismatch");
UNITYSDK_DIAG_POP
