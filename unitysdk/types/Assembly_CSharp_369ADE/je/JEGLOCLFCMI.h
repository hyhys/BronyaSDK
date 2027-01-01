#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEDKGBHGAPN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PLMJFBPGLAK.h"

#define JEGLOCLFCMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC04A6A0)
#define JEGLOCLFCMI_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xC04A730)
#define JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_2 UNITYSDK_OFFSET(0xC04AC10)
#define JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_3 UNITYSDK_OFFSET(0xC04B0F0)
#define JEGLOCLFCMI_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xC04B5D0)
#define JEGLOCLFCMI_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0xC04B6B0)
#define JEGLOCLFCMI_OOBADKHILIH_OFFSET UNITYSDK_OFFSET(0xC04B700)
#define JEGLOCLFCMI_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0xC04B760)

namespace offsets {
struct JEGLOCLFCMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70327u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC04A6A0u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xC04A730u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF_2 = 0xC04AC10u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF_3 = 0xC04B0F0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xC04B5D0u;
    static constexpr int kSlot_NBHCPBBGAKA = 13;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0xC04B6B0u;
    static constexpr int kSlot_System_ICloneable_Clone = 14;
    static constexpr ::std::uintptr_t kRva_OOBADKHILIH = 0xC04B700u;
    static constexpr int kSlot_OOBADKHILIH = 11;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0xC04B760u;
    static constexpr int kSlot_CEFPFNBOAPL = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEGLOCLFCMI_TypeDefinitionIndex = 70327u;
#pragma pack(push, 1)
class JEGLOCLFCMI : public ::PLMJFBPGLAK {
public:
    ::EEDKGBHGAPN CFKHNPGEAJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC04A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::JEGLOCLFCMI* (*)(::LGEFLGJIGIJ*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xC04A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::JEGLOCLFCMI* KMJNGGGPJPF(::LGEFLGJIGIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEGLOCLFCMI* (*)(::LGEFLGJIGIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF_2 = ::JEGLOCLFCMI* (*)(::LPLHNOPDKHI*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF_2 { static constexpr ::std::uintptr_t rva = 0xC04AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF_2; };
    static ::JEGLOCLFCMI* KMJNGGGPJPF_2(::LPLHNOPDKHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEGLOCLFCMI* (*)(::LPLHNOPDKHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF_3 = ::JEGLOCLFCMI* (*)(::KNOLJDOPBDG*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF_3 { static constexpr ::std::uintptr_t rva = 0xC04B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF_3; };
    static ::JEGLOCLFCMI* KMJNGGGPJPF_3(::KNOLJDOPBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEGLOCLFCMI* (*)(::KNOLJDOPBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_KMJNGGGPJPF_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::JEGLOCLFCMI* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xC04B5D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::JEGLOCLFCMI* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEGLOCLFCMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEGLOCLFCMI* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::JEGLOCLFCMI*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0xC04B6B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OOBADKHILIH = ::BKIOIPNACGF* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBADKHILIH { static constexpr ::std::uintptr_t rva = 0xC04B700u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OOBADKHILIH"; using Fn = Fn_OOBADKHILIH; };
    ::BKIOIPNACGF* OOBADKHILIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_OOBADKHILIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKIOIPNACGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_OOBADKHILIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKIOIPNACGF* CallVirtual_OOBADKHILIH() {
        return ::unitysdk::invoke_virtual<::BKIOIPNACGF*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CEFPFNBOAPL = ::EEDKGBHGAPN (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0xC04B760u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::EEDKGBHGAPN CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGLOCLFCMI_CEFPFNBOAPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEDKGBHGAPN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGLOCLFCMI_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEDKGBHGAPN CallVirtual_CEFPFNBOAPL() {
        return ::unitysdk::invoke_virtual<::EEDKGBHGAPN>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEGLOCLFCMI) == 0x30, "JEGLOCLFCMI size mismatch");
static_assert(offsetof(JEGLOCLFCMI, CFKHNPGEAJA) == 0x20, "JEGLOCLFCMI.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
