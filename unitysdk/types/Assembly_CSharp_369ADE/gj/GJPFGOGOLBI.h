#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPFGOGOLBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1751E960)
#define GJPFGOGOLBI_CHINLBJOLJE_OFFSET UNITYSDK_OFFSET(0x1751E600)
#define GJPFGOGOLBI_JIKPFKJFKIC_OFFSET UNITYSDK_OFFSET(0x1751E6C0)
#define GJPFGOGOLBI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1751E7B0)
#define GJPFGOGOLBI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x1751E7F0)
#define GJPFGOGOLBI_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x1751E830)
#define GJPFGOGOLBI_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x1751E870)
#define GJPFGOGOLBI_DOPDFMCCNCO_OFFSET UNITYSDK_OFFSET(0x1751E880)
#define GJPFGOGOLBI_PKHHFCJDKHD_OFFSET UNITYSDK_OFFSET(0x1751E890)

namespace offsets {
struct GJPFGOGOLBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56072u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAGEHGAAAFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751E960u;
    static constexpr ::std::uintptr_t kRva_CHINLBJOLJE = 0x1751E600u;
    static constexpr int kSlot_CHINLBJOLJE = 5;
    static constexpr ::std::uintptr_t kRva_JIKPFKJFKIC = 0x1751E6C0u;
    static constexpr int kSlot_JIKPFKJFKIC = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1751E7B0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x1751E7F0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x1751E830u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0x1751E870u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DOPDFMCCNCO = 0x1751E880u;
    static constexpr ::std::uintptr_t kRva_PKHHFCJDKHD = 0x1751E890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPFGOGOLBI_TypeDefinitionIndex = 56072u;
#pragma pack(push, 1)
class GJPFGOGOLBI : public ::Il2CppObject {
public:
    ::MNBNFBAMKKI* PAGEHGAAAFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHINLBJOLJE = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_CHINLBJOLJE { static constexpr ::std::uintptr_t rva = 0x1751E600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHINLBJOLJE"; using Fn = Fn_CHINLBJOLJE; };
    ::System::Void CHINLBJOLJE(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_CHINLBJOLJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_CHINLBJOLJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHINLBJOLJE(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JIKPFKJFKIC = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_JIKPFKJFKIC { static constexpr ::std::uintptr_t rva = 0x1751E6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIKPFKJFKIC"; using Fn = Fn_JIKPFKJFKIC; };
    ::System::Void JIKPFKJFKIC(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_JIKPFKJFKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_JIKPFKJFKIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIKPFKJFKIC(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1751E7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x1751E7F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x1751E830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0x1751E870u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DOPDFMCCNCO = ::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*);
    struct Hook_DOPDFMCCNCO { static constexpr ::std::uintptr_t rva = 0x1751E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPDFMCCNCO"; using Fn = Fn_DOPDFMCCNCO; };
    ::MNBNFBAMKKI* DOPDFMCCNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_DOPDFMCCNCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_DOPDFMCCNCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKHHFCJDKHD = ::BGMKDGACBNI* (*)(void*, const ::MethodInfo*);
    struct Hook_PKHHFCJDKHD { static constexpr ::std::uintptr_t rva = 0x1751E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHHFCJDKHD"; using Fn = Fn_PKHHFCJDKHD; };
    ::BGMKDGACBNI* PKHHFCJDKHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPFGOGOLBI_PKHHFCJDKHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGMKDGACBNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPFGOGOLBI_PKHHFCJDKHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPFGOGOLBI) == 0x18, "GJPFGOGOLBI size mismatch");
static_assert(offsetof(GJPFGOGOLBI, PAGEHGAAAFL) == 0x10, "GJPFGOGOLBI.PAGEHGAAAFL offset mismatch");
UNITYSDK_DIAG_POP
