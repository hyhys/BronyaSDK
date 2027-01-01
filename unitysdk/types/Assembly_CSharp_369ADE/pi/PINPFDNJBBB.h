#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PINPFDNJBBB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B7950)
#define PINPFDNJBBB_EMMNKDKNEGP_OFFSET UNITYSDK_OFFSET(0xD3B8190)
#define PINPFDNJBBB_NCDKIPILDPD_OFFSET UNITYSDK_OFFSET(0xD3B8290)
#define PINPFDNJBBB_FEPMLFPHLGI_OFFSET UNITYSDK_OFFSET(0xD3B8340)
#define PINPFDNJBBB_HFJDIDCKJBF_OFFSET UNITYSDK_OFFSET(0xD3B85E0)
#define PINPFDNJBBB_BCHENJAPKNK_OFFSET UNITYSDK_OFFSET(0xD3B8620)
#define PINPFDNJBBB_PMJLIGCPPLI_OFFSET UNITYSDK_OFFSET(0xD3B89A0)
#define PINPFDNJBBB_AJINOPCILJH_OFFSET UNITYSDK_OFFSET(0xD3B8BE0)
#define PINPFDNJBBB_OECFJEKKIME_OFFSET UNITYSDK_OFFSET(0xD3B7E90)
#define PINPFDNJBBB_JIBPPAKCLPE_OFFSET UNITYSDK_OFFSET(0xD3B8040)
#define PINPFDNJBBB_AMPCFPICDAI_OFFSET UNITYSDK_OFFSET(0xD3B9060)
#define PINPFDNJBBB_ELLGBCDMCML_OFFSET UNITYSDK_OFFSET(0xD3B9570)
#define PINPFDNJBBB_EJHHNLODILC_OFFSET UNITYSDK_OFFSET(0xD3B9630)
#define PINPFDNJBBB_IDNJAEMHOGL_OFFSET UNITYSDK_OFFSET(0xD3B9910)

namespace offsets {
struct PINPFDNJBBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPMPOANJMKB = 0x10u;
    static constexpr ::std::size_t kField_DLFPKICOJDB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B7950u;
    static constexpr ::std::uintptr_t kRva_EMMNKDKNEGP = 0xD3B8190u;
    static constexpr int kSlot_EMMNKDKNEGP = 4;
    static constexpr ::std::uintptr_t kRva_NCDKIPILDPD = 0xD3B8290u;
    static constexpr int kSlot_NCDKIPILDPD = 5;
    static constexpr ::std::uintptr_t kRva_FEPMLFPHLGI = 0xD3B8340u;
    static constexpr int kSlot_FEPMLFPHLGI = 6;
    static constexpr ::std::uintptr_t kRva_HFJDIDCKJBF = 0xD3B85E0u;
    static constexpr int kSlot_HFJDIDCKJBF = 7;
    static constexpr ::std::uintptr_t kRva_BCHENJAPKNK = 0xD3B8620u;
    static constexpr int kSlot_BCHENJAPKNK = 8;
    static constexpr ::std::uintptr_t kRva_PMJLIGCPPLI = 0xD3B89A0u;
    static constexpr int kSlot_PMJLIGCPPLI = 9;
    static constexpr ::std::uintptr_t kRva_AJINOPCILJH = 0xD3B8BE0u;
    static constexpr int kSlot_AJINOPCILJH = 10;
    static constexpr ::std::uintptr_t kRva_OECFJEKKIME = 0xD3B7E90u;
    static constexpr ::std::uintptr_t kRva_JIBPPAKCLPE = 0xD3B8040u;
    static constexpr ::std::uintptr_t kRva_AMPCFPICDAI = 0xD3B9060u;
    static constexpr ::std::uintptr_t kRva_ELLGBCDMCML = 0xD3B9570u;
    static constexpr ::std::uintptr_t kRva_EJHHNLODILC = 0xD3B9630u;
    static constexpr ::std::uintptr_t kRva_IDNJAEMHOGL = 0xD3B9910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PINPFDNJBBB_TypeDefinitionIndex = 85466u;
#pragma pack(push, 1)
class PINPFDNJBBB : public ::Il2CppObject {
public:
    using u_u_c = ::PINPFDNJBBB__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::PINPFDNJBBB__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::CIPCDNCKCGE*>* EPMPOANJMKB; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* DLFPKICOJDB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMNKDKNEGP = ::CIPCDNCKCGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMMNKDKNEGP { static constexpr ::std::uintptr_t rva = 0xD3B8190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMMNKDKNEGP"; using Fn = Fn_EMMNKDKNEGP; };
    ::CIPCDNCKCGE* EMMNKDKNEGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_EMMNKDKNEGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIPCDNCKCGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_EMMNKDKNEGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CIPCDNCKCGE* CallVirtual_EMMNKDKNEGP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CIPCDNCKCGE*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NCDKIPILDPD = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCDKIPILDPD { static constexpr ::std::uintptr_t rva = 0xD3B8290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NCDKIPILDPD"; using Fn = Fn_NCDKIPILDPD; };
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* NCDKIPILDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_NCDKIPILDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_NCDKIPILDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* CallVirtual_NCDKIPILDPD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FEPMLFPHLGI = ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FEPMLFPHLGI { static constexpr ::std::uintptr_t rva = 0xD3B8340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FEPMLFPHLGI"; using Fn = Fn_FEPMLFPHLGI; };
    ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* FEPMLFPHLGI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_FEPMLFPHLGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_FEPMLFPHLGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* CallVirtual_FEPMLFPHLGI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HFJDIDCKJBF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HFJDIDCKJBF { static constexpr ::std::uintptr_t rva = 0xD3B85E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HFJDIDCKJBF"; using Fn = Fn_HFJDIDCKJBF; };
    ::Il2CppObject* HFJDIDCKJBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_HFJDIDCKJBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_HFJDIDCKJBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HFJDIDCKJBF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BCHENJAPKNK = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_BCHENJAPKNK { static constexpr ::std::uintptr_t rva = 0xD3B8620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BCHENJAPKNK"; using Fn = Fn_BCHENJAPKNK; };
    ::Il2CppList<::System::UInt32>* BCHENJAPKNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_BCHENJAPKNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_BCHENJAPKNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_BCHENJAPKNK() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PMJLIGCPPLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMJLIGCPPLI { static constexpr ::std::uintptr_t rva = 0xD3B89A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PMJLIGCPPLI"; using Fn = Fn_PMJLIGCPPLI; };
    ::System::Void PMJLIGCPPLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_PMJLIGCPPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_PMJLIGCPPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMJLIGCPPLI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AJINOPCILJH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AJINOPCILJH { static constexpr ::std::uintptr_t rva = 0xD3B8BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AJINOPCILJH"; using Fn = Fn_AJINOPCILJH; };
    ::System::Void AJINOPCILJH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_AJINOPCILJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_AJINOPCILJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJINOPCILJH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OECFJEKKIME = ::CIPCDNCKCGE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OECFJEKKIME { static constexpr ::std::uintptr_t rva = 0xD3B7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECFJEKKIME"; using Fn = Fn_OECFJEKKIME; };
    static ::CIPCDNCKCGE* OECFJEKKIME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_OECFJEKKIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIPCDNCKCGE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_OECFJEKKIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIBPPAKCLPE = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JIBPPAKCLPE { static constexpr ::std::uintptr_t rva = 0xD3B8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBPPAKCLPE"; using Fn = Fn_JIBPPAKCLPE; };
    static ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* JIBPPAKCLPE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_JIBPPAKCLPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_JIBPPAKCLPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AMPCFPICDAI = ::Il2CppList<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMPCFPICDAI { static constexpr ::std::uintptr_t rva = 0xD3B9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMPCFPICDAI"; using Fn = Fn_AMPCFPICDAI; };
    static ::Il2CppList<::System::UInt32>* AMPCFPICDAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_AMPCFPICDAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_AMPCFPICDAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELLGBCDMCML = ::JLMLDPMGNNI* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ELLGBCDMCML { static constexpr ::std::uintptr_t rva = 0xD3B9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLGBCDMCML"; using Fn = Fn_ELLGBCDMCML; };
    static ::JLMLDPMGNNI* ELLGBCDMCML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_ELLGBCDMCML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLMLDPMGNNI* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_ELLGBCDMCML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJHHNLODILC = ::JBEKMNHAJGA* (*)(::KCJPKLJAAPM*, const ::MethodInfo*);
    struct Hook_EJHHNLODILC { static constexpr ::std::uintptr_t rva = 0xD3B9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJHHNLODILC"; using Fn = Fn_EJHHNLODILC; };
    static ::JBEKMNHAJGA* EJHHNLODILC(::KCJPKLJAAPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_EJHHNLODILC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBEKMNHAJGA* (*)(::KCJPKLJAAPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_EJHHNLODILC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDNJAEMHOGL = ::RPG::GameCore::FateRinPrepareFightTalker (*)(::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*);
    struct Hook_IDNJAEMHOGL { static constexpr ::std::uintptr_t rva = 0xD3B9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNJAEMHOGL"; using Fn = Fn_IDNJAEMHOGL; };
    static ::RPG::GameCore::FateRinPrepareFightTalker IDNJAEMHOGL(::RPG::GameCore::FateRinPrepareFightTalker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_IDNJAEMHOGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinPrepareFightTalker (*)(::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_IDNJAEMHOGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PINPFDNJBBB) == 0x20, "PINPFDNJBBB size mismatch");
static_assert(offsetof(PINPFDNJBBB, EPMPOANJMKB) == 0x10, "PINPFDNJBBB.EPMPOANJMKB offset mismatch");
static_assert(offsetof(PINPFDNJBBB, DLFPKICOJDB) == 0x18, "PINPFDNJBBB.DLFPKICOJDB offset mismatch");
UNITYSDK_DIAG_POP
