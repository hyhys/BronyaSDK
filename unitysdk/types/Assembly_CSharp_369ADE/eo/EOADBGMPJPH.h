#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOADBGMPJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F92760)
#define EOADBGMPJPH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F92110)
#define EOADBGMPJPH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16F92280)
#define EOADBGMPJPH_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x16F923F0)
#define EOADBGMPJPH_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x16F92430)
#define EOADBGMPJPH_JKOFBAECIHD_OFFSET UNITYSDK_OFFSET(0x16F92470)
#define EOADBGMPJPH_EELIONFPJHL_OFFSET UNITYSDK_OFFSET(0x16F924B0)
#define EOADBGMPJPH_IJCHJDPKANM_OFFSET UNITYSDK_OFFSET(0x16F92500)

namespace offsets {
struct EOADBGMPJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82250u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F92760u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F92110u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16F92280u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x16F923F0u;
    static constexpr int kSlot_PCNAKDOLCCD = 6;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x16F92430u;
    static constexpr int kSlot_MFCDKJIHDEH = 7;
    static constexpr ::std::uintptr_t kRva_JKOFBAECIHD = 0x16F92470u;
    static constexpr int kSlot_JKOFBAECIHD = 8;
    static constexpr ::std::uintptr_t kRva_EELIONFPJHL = 0x16F924B0u;
    static constexpr int kSlot_EELIONFPJHL = 9;
    static constexpr ::std::uintptr_t kRva_IJCHJDPKANM = 0x16F92500u;
    static constexpr int kSlot_IJCHJDPKANM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOADBGMPJPH_TypeDefinitionIndex = 82250u;
#pragma pack(push, 1)
class EOADBGMPJPH : public ::Il2CppObject {
public:
    ::ABEIDKHKGPN* JJBOPOPCOCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F92760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F92110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16F92280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x16F923F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x16F92430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JKOFBAECIHD = ::ABEIDKHKGPN* (*)(void*, const ::MethodInfo*);
    struct Hook_JKOFBAECIHD { static constexpr ::std::uintptr_t rva = 0x16F92470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOFBAECIHD"; using Fn = Fn_JKOFBAECIHD; };
    ::ABEIDKHKGPN* JKOFBAECIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_JKOFBAECIHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABEIDKHKGPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_JKOFBAECIHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ABEIDKHKGPN* CallVirtual_JKOFBAECIHD() {
        return ::unitysdk::invoke_virtual<::ABEIDKHKGPN*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EELIONFPJHL = ::System::Void (*)(void*, ::ABEIDKHKGPN*, const ::MethodInfo*);
    struct Hook_EELIONFPJHL { static constexpr ::std::uintptr_t rva = 0x16F924B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EELIONFPJHL"; using Fn = Fn_EELIONFPJHL; };
    ::System::Void EELIONFPJHL(::ABEIDKHKGPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_EELIONFPJHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABEIDKHKGPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_EELIONFPJHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EELIONFPJHL(::ABEIDKHKGPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IJCHJDPKANM = ::System::Void (*)(void*, ::ABEIDKHKGPN*, const ::MethodInfo*);
    struct Hook_IJCHJDPKANM { static constexpr ::std::uintptr_t rva = 0x16F92500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IJCHJDPKANM"; using Fn = Fn_IJCHJDPKANM; };
    ::System::Void IJCHJDPKANM(::ABEIDKHKGPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBGMPJPH_IJCHJDPKANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABEIDKHKGPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBGMPJPH_IJCHJDPKANM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IJCHJDPKANM(::ABEIDKHKGPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOADBGMPJPH) == 0x18, "EOADBGMPJPH size mismatch");
static_assert(offsetof(EOADBGMPJPH, JJBOPOPCOCH) == 0x10, "EOADBGMPJPH.JJBOPOPCOCH offset mismatch");
UNITYSDK_DIAG_POP
