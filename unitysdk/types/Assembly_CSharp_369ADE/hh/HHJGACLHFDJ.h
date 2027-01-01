#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHJGACLHFDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1778FF20)
#define HHJGACLHFDJ_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1778F5D0)
#define HHJGACLHFDJ_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x1778F620)
#define HHJGACLHFDJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1778F680)
#define HHJGACLHFDJ_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0x1778F6C0)
#define HHJGACLHFDJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x1778F700)
#define HHJGACLHFDJ_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x1778F740)
#define HHJGACLHFDJ_DEJELBOHHKN_OFFSET UNITYSDK_OFFSET(0x1778F790)
#define HHJGACLHFDJ_AICPJEANMOA_OFFSET UNITYSDK_OFFSET(0x1778F7D0)
#define HHJGACLHFDJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1778F810)
#define HHJGACLHFDJ_HKPABPDHLJM_OFFSET UNITYSDK_OFFSET(0x1778F850)
#define HHJGACLHFDJ_JOKHAHJANGN_OFFSET UNITYSDK_OFFSET(0x1778F8A0)
#define HHJGACLHFDJ_IPBBKDCFBLA_OFFSET UNITYSDK_OFFSET(0x1778F8F0)
#define HHJGACLHFDJ_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0x1778F900)
#define HHJGACLHFDJ_GDDDDIBBAHA_OFFSET UNITYSDK_OFFSET(0x1778FA50)
#define HHJGACLHFDJ_PFMBEHKMHDK_OFFSET UNITYSDK_OFFSET(0x1778FA90)
#define HHJGACLHFDJ_DHBFCHLKMHP_OFFSET_2 UNITYSDK_OFFSET(0x1778FAE0)

namespace offsets {
struct HHJGACLHFDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGIJODGKPBN = 0x10u;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x18u;
    static constexpr ::std::size_t kField_MNALFCDKDAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778FF20u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1778F5D0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x1778F620u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1778F680u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0x1778F6C0u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x1778F700u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x1778F740u;
    static constexpr int kSlot_BLILDBCEGFH = 9;
    static constexpr ::std::uintptr_t kRva_DEJELBOHHKN = 0x1778F790u;
    static constexpr int kSlot_DEJELBOHHKN = 10;
    static constexpr ::std::uintptr_t kRva_AICPJEANMOA = 0x1778F7D0u;
    static constexpr int kSlot_AICPJEANMOA = 11;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1778F810u;
    static constexpr int kSlot_KHGIKBFDLFB = 12;
    static constexpr ::std::uintptr_t kRva_HKPABPDHLJM = 0x1778F850u;
    static constexpr ::std::uintptr_t kRva_JOKHAHJANGN = 0x1778F8A0u;
    static constexpr int kSlot_JOKHAHJANGN = 13;
    static constexpr ::std::uintptr_t kRva_IPBBKDCFBLA = 0x1778F8F0u;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0x1778F900u;
    static constexpr ::std::uintptr_t kRva_GDDDDIBBAHA = 0x1778FA50u;
    static constexpr int kSlot_GDDDDIBBAHA = 14;
    static constexpr ::std::uintptr_t kRva_PFMBEHKMHDK = 0x1778FA90u;
    static constexpr int kSlot_PFMBEHKMHDK = 15;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP_2 = 0x1778FAE0u;
    static constexpr int kSlot_DHBFCHLKMHP_2 = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHJGACLHFDJ_TypeDefinitionIndex = 51266u;
#pragma pack(push, 1)
class HHJGACLHFDJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::AEKEIBNBMDJ*>* AGIJODGKPBN; // 0x10
    ::System::String* LFLPOOCDHDP; // 0x18
    ::System::Boolean MNALFCDKDAC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1778F5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x1778F620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1778F680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0x1778F6C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x1778F700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x1778F740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DEJELBOHHKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJELBOHHKN { static constexpr ::std::uintptr_t rva = 0x1778F790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DEJELBOHHKN"; using Fn = Fn_DEJELBOHHKN; };
    ::System::Void DEJELBOHHKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_DEJELBOHHKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_DEJELBOHHKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEJELBOHHKN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AICPJEANMOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICPJEANMOA { static constexpr ::std::uintptr_t rva = 0x1778F7D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AICPJEANMOA"; using Fn = Fn_AICPJEANMOA; };
    ::System::Void AICPJEANMOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_AICPJEANMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_AICPJEANMOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AICPJEANMOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1778F810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HKPABPDHLJM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKPABPDHLJM { static constexpr ::std::uintptr_t rva = 0x1778F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPABPDHLJM"; using Fn = Fn_HKPABPDHLJM; };
    ::System::Void HKPABPDHLJM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_HKPABPDHLJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_HKPABPDHLJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOKHAHJANGN = ::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*);
    struct Hook_JOKHAHJANGN { static constexpr ::std::uintptr_t rva = 0x1778F8A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JOKHAHJANGN"; using Fn = Fn_JOKHAHJANGN; };
    ::System::Void JOKHAHJANGN(::RPG::CustomRP::CustomLightQualityFilter a1, ::RPG::CustomRP::CustomLightQualityFilter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_JOKHAHJANGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, ::RPG::CustomRP::CustomLightQualityFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_JOKHAHJANGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JOKHAHJANGN(::RPG::CustomRP::CustomLightQualityFilter a1, ::RPG::CustomRP::CustomLightQualityFilter a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_IPBBKDCFBLA = ::Il2CppDictionary<::System::String*, ::AEKEIBNBMDJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IPBBKDCFBLA { static constexpr ::std::uintptr_t rva = 0x1778F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBBKDCFBLA"; using Fn = Fn_IPBBKDCFBLA; };
    ::Il2CppDictionary<::System::String*, ::AEKEIBNBMDJ*>* IPBBKDCFBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_IPBBKDCFBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::AEKEIBNBMDJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_IPBBKDCFBLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, ::System::String*, ::AEKEIBNBMDJ*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0x1778F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(::System::String* a1, ::AEKEIBNBMDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AEKEIBNBMDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDDDDIBBAHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDDDDIBBAHA { static constexpr ::std::uintptr_t rva = 0x1778FA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GDDDDIBBAHA"; using Fn = Fn_GDDDDIBBAHA; };
    ::System::Void GDDDDIBBAHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_GDDDDIBBAHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_GDDDDIBBAHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GDDDDIBBAHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PFMBEHKMHDK = ::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_PFMBEHKMHDK { static constexpr ::std::uintptr_t rva = 0x1778FA90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PFMBEHKMHDK"; using Fn = Fn_PFMBEHKMHDK; };
    ::System::Void PFMBEHKMHDK(::EnviromentSystemV2Space::OutputType a1, ::CBEBICGIOAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_PFMBEHKMHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_PFMBEHKMHDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PFMBEHKMHDK(::EnviromentSystemV2Space::OutputType a1, ::CBEBICGIOAB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_DHBFCHLKMHP_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP_2 { static constexpr ::std::uintptr_t rva = 0x1778FAE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP_2; };
    ::System::Void DHBFCHLKMHP_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJGACLHFDJ_DHBFCHLKMHP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJGACLHFDJ_DHBFCHLKMHP_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHBFCHLKMHP_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHJGACLHFDJ) == 0x28, "HHJGACLHFDJ size mismatch");
static_assert(offsetof(HHJGACLHFDJ, AGIJODGKPBN) == 0x10, "HHJGACLHFDJ.AGIJODGKPBN offset mismatch");
static_assert(offsetof(HHJGACLHFDJ, LFLPOOCDHDP) == 0x18, "HHJGACLHFDJ.LFLPOOCDHDP offset mismatch");
static_assert(offsetof(HHJGACLHFDJ, MNALFCDKDAC) == 0x20, "HHJGACLHFDJ.MNALFCDKDAC offset mismatch");
UNITYSDK_DIAG_POP
