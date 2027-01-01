#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHDNOCLECNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2B40C0)
#define NHDNOCLECNC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1F2B41B0)
#define NHDNOCLECNC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2B6580)
#define NHDNOCLECNC_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0x1F2B4230)
#define NHDNOCLECNC_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x1F2B47E0)
#define NHDNOCLECNC_NAJDHDBILDC_OFFSET UNITYSDK_OFFSET(0x1F2B44D0)
#define NHDNOCLECNC_NLMJABPEBMB_OFFSET UNITYSDK_OFFSET(0x1F2B4A80)
#define NHDNOCLECNC_NDLNIGMJHIK_OFFSET UNITYSDK_OFFSET(0x1F2B4AC0)
#define NHDNOCLECNC_JHGCOGAEJGI_OFFSET UNITYSDK_OFFSET(0x1F2B4BA0)
#define NHDNOCLECNC_MHJLHMMEAAL_OFFSET UNITYSDK_OFFSET(0x1F2B6480)
#define NHDNOCLECNC_JHCFOOJOLOK_OFFSET UNITYSDK_OFFSET(0x1F2B5A30)
#define NHDNOCLECNC_OHKKLGFGDCE_OFFSET UNITYSDK_OFFSET(0x1F2B4FA0)
#define NHDNOCLECNC_HILBNFPEHPP_OFFSET UNITYSDK_OFFSET(0x1F2B5440)
#define NHDNOCLECNC_ADBPHGHKMIP_OFFSET UNITYSDK_OFFSET(0x1F2B4440)
#define NHDNOCLECNC_JKHFHEMFIOH_OFFSET UNITYSDK_OFFSET(0x1F2B6310)
#define NHDNOCLECNC_HNFJAEEAIJN_OFFSET UNITYSDK_OFFSET(0x1F2B63B0)
#define NHDNOCLECNC_HLOPIDJMOHL_OFFSET UNITYSDK_OFFSET(0x1F2B6260)
#define NHDNOCLECNC_DHFPNFOEEKN_OFFSET UNITYSDK_OFFSET(0x1F2B46F0)
#define NHDNOCLECNC_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x1F2B4A70)

namespace offsets {
struct NHDNOCLECNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11161u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x10u;
    static constexpr ::std::size_t kField_NBGGLAANOJH = 0x18u;
    static constexpr ::std::size_t kField_CPKEFMBLLNC = 0x20u;
    static constexpr ::std::uint32_t kStatic_BEHHICMOFIE = 0x49F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2B40C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1F2B41B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F2B6580u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0x1F2B4230u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x1F2B47E0u;
    static constexpr ::std::uintptr_t kRva_NAJDHDBILDC = 0x1F2B44D0u;
    static constexpr ::std::uintptr_t kRva_NLMJABPEBMB = 0x1F2B4A80u;
    static constexpr ::std::uintptr_t kRva_NDLNIGMJHIK = 0x1F2B4AC0u;
    static constexpr ::std::uintptr_t kRva_JHGCOGAEJGI = 0x1F2B4BA0u;
    static constexpr ::std::uintptr_t kRva_MHJLHMMEAAL = 0x1F2B6480u;
    static constexpr ::std::uintptr_t kRva_JHCFOOJOLOK = 0x1F2B5A30u;
    static constexpr ::std::uintptr_t kRva_OHKKLGFGDCE = 0x1F2B4FA0u;
    static constexpr ::std::uintptr_t kRva_HILBNFPEHPP = 0x1F2B5440u;
    static constexpr ::std::uintptr_t kRva_ADBPHGHKMIP = 0x1F2B4440u;
    static constexpr ::std::uintptr_t kRva_JKHFHEMFIOH = 0x1F2B6310u;
    static constexpr ::std::uintptr_t kRva_HNFJAEEAIJN = 0x1F2B63B0u;
    static constexpr ::std::uintptr_t kRva_HLOPIDJMOHL = 0x1F2B6260u;
    static constexpr ::std::uintptr_t kRva_DHFPNFOEEKN = 0x1F2B46F0u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0x1F2B4A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHDNOCLECNC_TypeDefinitionIndex = 11161u;
#pragma pack(push, 1)
class NHDNOCLECNC : public ::Il2CppObject {
public:
    ::System::String* GEPFFDDHPAI; // 0x10
    ::System::Text::StringBuilder* NBGGLAANOJH; // 0x18
    ::System::Int32 CPKEFMBLLNC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BEHHICMOFIE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NHDNOCLECNC_TypeDefinitionIndex, 0x49F20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2B40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1F2B41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F2B6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0x1F2B4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::RPG::GameCore::DynamicValue* BIKABOFADBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_BIKABOFADBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_BIKABOFADBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::RPG::GameCore::DynamicValue* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x1F2B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::RPG::GameCore::DynamicValue* FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NAJDHDBILDC = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_NAJDHDBILDC { static constexpr ::std::uintptr_t rva = 0x1F2B44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJDHDBILDC"; using Fn = Fn_NAJDHDBILDC; };
    ::RPG::GameCore::DynamicValue* NAJDHDBILDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_NAJDHDBILDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_NAJDHDBILDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLMJABPEBMB = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_NLMJABPEBMB { static constexpr ::std::uintptr_t rva = 0x1F2B4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMJABPEBMB"; using Fn = Fn_NLMJABPEBMB; };
    ::RPG::GameCore::DynamicValue* NLMJABPEBMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_NLMJABPEBMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_NLMJABPEBMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDLNIGMJHIK = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_NDLNIGMJHIK { static constexpr ::std::uintptr_t rva = 0x1F2B4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLNIGMJHIK"; using Fn = Fn_NDLNIGMJHIK; };
    ::RPG::GameCore::DynamicValue* NDLNIGMJHIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_NDLNIGMJHIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_NDLNIGMJHIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHGCOGAEJGI = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_JHGCOGAEJGI { static constexpr ::std::uintptr_t rva = 0x1F2B4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGCOGAEJGI"; using Fn = Fn_JHGCOGAEJGI; };
    ::RPG::GameCore::DynamicValue* JHGCOGAEJGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_JHGCOGAEJGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_JHGCOGAEJGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHJLHMMEAAL = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_MHJLHMMEAAL { static constexpr ::std::uintptr_t rva = 0x1F2B6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJLHMMEAAL"; using Fn = Fn_MHJLHMMEAAL; };
    ::System::Char MHJLHMMEAAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_MHJLHMMEAAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_MHJLHMMEAAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHCFOOJOLOK = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_JHCFOOJOLOK { static constexpr ::std::uintptr_t rva = 0x1F2B5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCFOOJOLOK"; using Fn = Fn_JHCFOOJOLOK; };
    ::RPG::GameCore::DynamicValue* JHCFOOJOLOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_JHCFOOJOLOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_JHCFOOJOLOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHKKLGFGDCE = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_OHKKLGFGDCE { static constexpr ::std::uintptr_t rva = 0x1F2B4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKKLGFGDCE"; using Fn = Fn_OHKKLGFGDCE; };
    ::RPG::GameCore::DynamicValue* OHKKLGFGDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_OHKKLGFGDCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_OHKKLGFGDCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HILBNFPEHPP = ::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*);
    struct Hook_HILBNFPEHPP { static constexpr ::std::uintptr_t rva = 0x1F2B5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILBNFPEHPP"; using Fn = Fn_HILBNFPEHPP; };
    ::RPG::GameCore::DynamicValue* HILBNFPEHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_HILBNFPEHPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_HILBNFPEHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBPHGHKMIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBPHGHKMIP { static constexpr ::std::uintptr_t rva = 0x1F2B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBPHGHKMIP"; using Fn = Fn_ADBPHGHKMIP; };
    ::System::Void ADBPHGHKMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_ADBPHGHKMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_ADBPHGHKMIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKHFHEMFIOH = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_JKHFHEMFIOH { static constexpr ::std::uintptr_t rva = 0x1F2B6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHFHEMFIOH"; using Fn = Fn_JKHFHEMFIOH; };
    ::System::Char JKHFHEMFIOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_JKHFHEMFIOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_JKHFHEMFIOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNFJAEEAIJN = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HNFJAEEAIJN { static constexpr ::std::uintptr_t rva = 0x1F2B63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFJAEEAIJN"; using Fn = Fn_HNFJAEEAIJN; };
    ::System::Void HNFJAEEAIJN(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_HNFJAEEAIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_HNFJAEEAIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLOPIDJMOHL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HLOPIDJMOHL { static constexpr ::std::uintptr_t rva = 0x1F2B6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLOPIDJMOHL"; using Fn = Fn_HLOPIDJMOHL; };
    ::System::Void HLOPIDJMOHL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_HLOPIDJMOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_HLOPIDJMOHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFPNFOEEKN = ::System::FormatException* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DHFPNFOEEKN { static constexpr ::std::uintptr_t rva = 0x1F2B46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFPNFOEEKN"; using Fn = Fn_DHFPNFOEEKN; };
    ::System::FormatException* DHFPNFOEEKN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_DHFPNFOEEKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::FormatException* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_DHFPNFOEEKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0x1F2B4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDNOCLECNC_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDNOCLECNC_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHDNOCLECNC) == 0x28, "NHDNOCLECNC size mismatch");
static_assert(offsetof(NHDNOCLECNC, GEPFFDDHPAI) == 0x10, "NHDNOCLECNC.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(NHDNOCLECNC, NBGGLAANOJH) == 0x18, "NHDNOCLECNC.NBGGLAANOJH offset mismatch");
static_assert(offsetof(NHDNOCLECNC, CPKEFMBLLNC) == 0x20, "NHDNOCLECNC.CPKEFMBLLNC offset mismatch");
UNITYSDK_DIAG_POP
