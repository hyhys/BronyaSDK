#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHBEIDOCBCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC380C70)
#define KHBEIDOCBCN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC380CC0)
#define KHBEIDOCBCN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC380D00)
#define KHBEIDOCBCN_KOLNCFIJCKH_OFFSET UNITYSDK_OFFSET(0xC380D40)
#define KHBEIDOCBCN_BOMAFICLJGJ_OFFSET UNITYSDK_OFFSET(0xC380D90)
#define KHBEIDOCBCN_DJHOMJHONLP_OFFSET UNITYSDK_OFFSET(0xC380DE0)
#define KHBEIDOCBCN_NNICOCFHCBJ_OFFSET UNITYSDK_OFFSET(0xC380E30)
#define KHBEIDOCBCN_GOLDALDKCEO_OFFSET UNITYSDK_OFFSET(0xC380E70)
#define KHBEIDOCBCN_FPDPGHDAIFC_OFFSET UNITYSDK_OFFSET(0xC380EF0)
#define KHBEIDOCBCN_GET_MAPINFO_OFFSET UNITYSDK_OFFSET(0xC380F50)
#define KHBEIDOCBCN_JKBMMFFGKDN_OFFSET UNITYSDK_OFFSET(0xC380F60)

namespace offsets {
struct KHBEIDOCBCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77885u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OMKPPEBPDPE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC380C70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC380CC0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC380D00u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KOLNCFIJCKH = 0xC380D40u;
    static constexpr int kSlot_KOLNCFIJCKH = 6;
    static constexpr ::std::uintptr_t kRva_BOMAFICLJGJ = 0xC380D90u;
    static constexpr int kSlot_BOMAFICLJGJ = 7;
    static constexpr ::std::uintptr_t kRva_DJHOMJHONLP = 0xC380DE0u;
    static constexpr int kSlot_DJHOMJHONLP = 8;
    static constexpr ::std::uintptr_t kRva_NNICOCFHCBJ = 0xC380E30u;
    static constexpr int kSlot_NNICOCFHCBJ = 10;
    static constexpr ::std::uintptr_t kRva_GOLDALDKCEO = 0xC380E70u;
    static constexpr int kSlot_GOLDALDKCEO = 11;
    static constexpr ::std::uintptr_t kRva_FPDPGHDAIFC = 0xC380EF0u;
    static constexpr int kSlot_FPDPGHDAIFC = 12;
    static constexpr ::std::uintptr_t kRva_get_MapInfo = 0xC380F50u;
    static constexpr ::std::uintptr_t kRva_JKBMMFFGKDN = 0xC380F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHBEIDOCBCN_TypeDefinitionIndex = 77885u;
#pragma pack(push, 1)
class KHBEIDOCBCN : public ::Il2CppObject {
public:
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* m_MapInfo_k_u_BackingField; // 0x10
    ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* OMKPPEBPDPE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC380C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC380CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC380D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KOLNCFIJCKH = ::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_KOLNCFIJCKH { static constexpr ::std::uintptr_t rva = 0xC380D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KOLNCFIJCKH"; using Fn = Fn_KOLNCFIJCKH; };
    ::System::Void KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_KOLNCFIJCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_KOLNCFIJCKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_BOMAFICLJGJ = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_BOMAFICLJGJ { static constexpr ::std::uintptr_t rva = 0xC380D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOMAFICLJGJ"; using Fn = Fn_BOMAFICLJGJ; };
    ::System::Void BOMAFICLJGJ(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_BOMAFICLJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_BOMAFICLJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOMAFICLJGJ(::POBLGKIGINE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DJHOMJHONLP = ::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*);
    struct Hook_DJHOMJHONLP { static constexpr ::std::uintptr_t rva = 0xC380DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DJHOMJHONLP"; using Fn = Fn_DJHOMJHONLP; };
    ::System::Void DJHOMJHONLP(::MLNOEMIDHME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_DJHOMJHONLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_DJHOMJHONLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJHOMJHONLP(::MLNOEMIDHME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NNICOCFHCBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNICOCFHCBJ { static constexpr ::std::uintptr_t rva = 0xC380E30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NNICOCFHCBJ"; using Fn = Fn_NNICOCFHCBJ; };
    ::System::Void NNICOCFHCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_NNICOCFHCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_NNICOCFHCBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNICOCFHCBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOLDALDKCEO = ::System::Boolean (*)(void*, ::System::UInt32, ::AABPMMILMLE*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_GOLDALDKCEO { static constexpr ::std::uintptr_t rva = 0xC380E70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOLDALDKCEO"; using Fn = Fn_GOLDALDKCEO; };
    ::System::Boolean GOLDALDKCEO(::System::UInt32 a1, ::AABPMMILMLE* a2, ::RPG::Client::TextID* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_GOLDALDKCEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AABPMMILMLE*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_GOLDALDKCEO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GOLDALDKCEO(::System::UInt32 a1, ::AABPMMILMLE* a2, ::RPG::Client::TextID* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_FPDPGHDAIFC = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPDPGHDAIFC { static constexpr ::std::uintptr_t rva = 0xC380EF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FPDPGHDAIFC"; using Fn = Fn_FPDPGHDAIFC; };
    ::System::String* FPDPGHDAIFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_FPDPGHDAIFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_FPDPGHDAIFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FPDPGHDAIFC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_MapInfo = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapInfo { static constexpr ::std::uintptr_t rva = 0xC380F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapInfo"; using Fn = Fn_get_MapInfo; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* get_MapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_GET_MAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_GET_MAPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKBMMFFGKDN = ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, const ::MethodInfo*);
    struct Hook_JKBMMFFGKDN { static constexpr ::std::uintptr_t rva = 0xC380F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBMMFFGKDN"; using Fn = Fn_JKBMMFFGKDN; };
    ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* JKBMMFFGKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEIDOCBCN_JKBMMFFGKDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEIDOCBCN_JKBMMFFGKDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHBEIDOCBCN) == 0x20, "KHBEIDOCBCN size mismatch");
static_assert(offsetof(KHBEIDOCBCN, m_MapInfo_k_u_BackingField) == 0x10, "KHBEIDOCBCN.m_MapInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(KHBEIDOCBCN, OMKPPEBPDPE) == 0x18, "KHBEIDOCBCN.OMKPPEBPDPE offset mismatch");
UNITYSDK_DIAG_POP
