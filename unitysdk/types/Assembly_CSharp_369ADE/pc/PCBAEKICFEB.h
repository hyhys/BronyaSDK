#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMENAAHCEIJ.h"

#define PCBAEKICFEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD10EA90)
#define PCBAEKICFEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD10D950)
#define PCBAEKICFEB_LBMAGONECLE_OFFSET UNITYSDK_OFFSET(0xD10DCC0)
#define PCBAEKICFEB_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xD10E5C0)
#define PCBAEKICFEB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD10E650)
#define PCBAEKICFEB_BJLDMFEPHJG_OFFSET UNITYSDK_OFFSET(0xD10E770)
#define PCBAEKICFEB_IPIMJAFLCAI_OFFSET UNITYSDK_OFFSET(0xD10E7C0)
#define PCBAEKICFEB_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xD10E990)
#define PCBAEKICFEB_BDFCNNOAJMD_OFFSET UNITYSDK_OFFSET(0xD10E310)
#define PCBAEKICFEB_IIHKOBMOONC_OFFSET UNITYSDK_OFFSET(0xD10E500)
#define PCBAEKICFEB_GOGCKJEDOMO_OFFSET UNITYSDK_OFFSET(0xD10EA70)
#define PCBAEKICFEB_HEGNDMHLBGN_OFFSET UNITYSDK_OFFSET(0xD10EA80)

namespace offsets {
struct PCBAEKICFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56403u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLFPPIGGCJG = 0x10u;
    static constexpr ::std::size_t kField_PLDMPCFJCJE = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x28u;
    static constexpr ::std::size_t kField_OOEJOOBDCHC = 0x30u;
    static constexpr ::std::size_t kField_MFKNLHMKNDM = 0x38u;
    static constexpr ::std::size_t kField_MABFMALCGKF = 0x40u;
    static constexpr ::std::size_t kField_NLLJJFMOHFC = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD10EA90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD10D950u;
    static constexpr ::std::uintptr_t kRva_LBMAGONECLE = 0xD10DCC0u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xD10E5C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD10E650u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BJLDMFEPHJG = 0xD10E770u;
    static constexpr int kSlot_BJLDMFEPHJG = 5;
    static constexpr ::std::uintptr_t kRva_IPIMJAFLCAI = 0xD10E7C0u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xD10E990u;
    static constexpr ::std::uintptr_t kRva_BDFCNNOAJMD = 0xD10E310u;
    static constexpr ::std::uintptr_t kRva_IIHKOBMOONC = 0xD10E500u;
    static constexpr ::std::uintptr_t kRva_GOGCKJEDOMO = 0xD10EA70u;
    static constexpr ::std::uintptr_t kRva_HEGNDMHLBGN = 0xD10EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCBAEKICFEB_TypeDefinitionIndex = 56403u;
#pragma pack(push, 1)
class PCBAEKICFEB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* DLFPPIGGCJG; // 0x10
    ::RPG::GameCore::GameEntity* PLDMPCFJCJE; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OOEJOOBDCHC; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MFKNLHMKNDM; // 0x38
    ::System::Boolean MABFMALCGKF; // 0x40
    ::System::Boolean NLLJJFMOHFC; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD10EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::MMENAAHCEIJ, ::ACBDGIHICCD*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD10D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::MMENAAHCEIJ a1, ::ACBDGIHICCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMENAAHCEIJ, ::ACBDGIHICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBMAGONECLE = ::RPG::GameCore::TaskContext* (*)(void*, ::PMCOCHDJINJ*, ::RPG::GameCore::TaskContext*, ::ENEIHJJPNPI*, ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*, const ::MethodInfo*);
    struct Hook_LBMAGONECLE { static constexpr ::std::uintptr_t rva = 0xD10DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMAGONECLE"; using Fn = Fn_LBMAGONECLE; };
    ::RPG::GameCore::TaskContext* LBMAGONECLE(::PMCOCHDJINJ* a1, ::RPG::GameCore::TaskContext* a2, ::ENEIHJJPNPI* a3, ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_LBMAGONECLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, ::PMCOCHDJINJ*, ::RPG::GameCore::TaskContext*, ::ENEIHJJPNPI*, ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_LBMAGONECLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, ::ACBDGIHICCD*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xD10E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(::ACBDGIHICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBDGIHICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_JKCPLEJCBML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD10E650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJLDMFEPHJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLDMFEPHJG { static constexpr ::std::uintptr_t rva = 0xD10E770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJLDMFEPHJG"; using Fn = Fn_BJLDMFEPHJG; };
    ::System::Void BJLDMFEPHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_BJLDMFEPHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_BJLDMFEPHJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLDMFEPHJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IPIMJAFLCAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPIMJAFLCAI { static constexpr ::std::uintptr_t rva = 0xD10E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIMJAFLCAI"; using Fn = Fn_IPIMJAFLCAI; };
    ::System::Void IPIMJAFLCAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_IPIMJAFLCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_IPIMJAFLCAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xD10E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDFCNNOAJMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDFCNNOAJMD { static constexpr ::std::uintptr_t rva = 0xD10E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFCNNOAJMD"; using Fn = Fn_BDFCNNOAJMD; };
    ::System::Void BDFCNNOAJMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_BDFCNNOAJMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_BDFCNNOAJMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHKOBMOONC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIHKOBMOONC { static constexpr ::std::uintptr_t rva = 0xD10E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHKOBMOONC"; using Fn = Fn_IIHKOBMOONC; };
    ::System::Void IIHKOBMOONC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_IIHKOBMOONC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_IIHKOBMOONC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOGCKJEDOMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOGCKJEDOMO { static constexpr ::std::uintptr_t rva = 0xD10EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGCKJEDOMO"; using Fn = Fn_GOGCKJEDOMO; };
    ::System::Boolean GOGCKJEDOMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_GOGCKJEDOMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_GOGCKJEDOMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEGNDMHLBGN = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_HEGNDMHLBGN { static constexpr ::std::uintptr_t rva = 0xD10EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGNDMHLBGN"; using Fn = Fn_HEGNDMHLBGN; };
    ::RPG::GameCore::TaskContext* HEGNDMHLBGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBAEKICFEB_HEGNDMHLBGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBAEKICFEB_HEGNDMHLBGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCBAEKICFEB) == 0x48, "PCBAEKICFEB size mismatch");
static_assert(offsetof(PCBAEKICFEB, DLFPPIGGCJG) == 0x10, "PCBAEKICFEB.DLFPPIGGCJG offset mismatch");
static_assert(offsetof(PCBAEKICFEB, PLDMPCFJCJE) == 0x18, "PCBAEKICFEB.PLDMPCFJCJE offset mismatch");
static_assert(offsetof(PCBAEKICFEB, DDDNLILNMKA) == 0x20, "PCBAEKICFEB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PCBAEKICFEB, HFOFIODMFGB) == 0x28, "PCBAEKICFEB.HFOFIODMFGB offset mismatch");
static_assert(offsetof(PCBAEKICFEB, OOEJOOBDCHC) == 0x30, "PCBAEKICFEB.OOEJOOBDCHC offset mismatch");
static_assert(offsetof(PCBAEKICFEB, MFKNLHMKNDM) == 0x38, "PCBAEKICFEB.MFKNLHMKNDM offset mismatch");
static_assert(offsetof(PCBAEKICFEB, MABFMALCGKF) == 0x40, "PCBAEKICFEB.MABFMALCGKF offset mismatch");
static_assert(offsetof(PCBAEKICFEB, NLLJJFMOHFC) == 0x41, "PCBAEKICFEB.NLLJJFMOHFC offset mismatch");
UNITYSDK_DIAG_POP
