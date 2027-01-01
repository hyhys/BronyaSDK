#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEGMOOECOJP_LPDELBIAOMN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEF60D0)
#define BEGMOOECOJP_LPDELBIAOMN_FEIKBHNEOEF_OFFSET UNITYSDK_OFFSET(0x13070)
#define BEGMOOECOJP_LPDELBIAOMN_EDDHJGGBACP_OFFSET UNITYSDK_OFFSET(0x13080)
#define BEGMOOECOJP_LPDELBIAOMN_FEMHIMIICIN_OFFSET UNITYSDK_OFFSET(0x13090)
#define BEGMOOECOJP_LPDELBIAOMN_NHIMCEIOFCP_OFFSET UNITYSDK_OFFSET(0x130A0)
#define BEGMOOECOJP_LPDELBIAOMN_IADKPEMDPEG_OFFSET UNITYSDK_OFFSET(0x13110)
#define BEGMOOECOJP_LPDELBIAOMN_MLDAHFLDMMN_OFFSET UNITYSDK_OFFSET(0x13130)
#define BEGMOOECOJP_LPDELBIAOMN_EFALOFMBDKA_OFFSET UNITYSDK_OFFSET(0x13150)
#define BEGMOOECOJP_LPDELBIAOMN_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x13160)
#define BEGMOOECOJP_LPDELBIAOMN_IHDCKDHDKFO_OFFSET UNITYSDK_OFFSET(0x131C0)
#define BEGMOOECOJP_LPDELBIAOMN_CNJCGIEOJOO_OFFSET UNITYSDK_OFFSET(0x13220)
#define BEGMOOECOJP_LPDELBIAOMN_GET_SERIALID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BEGMOOECOJP_LPDELBIAOMN_SET_SERIALID_OFFSET UNITYSDK_OFFSET(0x9AB0)

namespace offsets {
struct BEGMOOECOJP__LPDELBIAOMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SerialID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_HFMAKNPEOPD = 0x8u;
    static constexpr ::std::size_t kField_DOGHEJEHHLO = 0x10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEF60D0u;
    static constexpr ::std::uintptr_t kRva_FEIKBHNEOEF = 0x13070u;
    static constexpr ::std::uintptr_t kRva_EDDHJGGBACP = 0x13080u;
    static constexpr ::std::uintptr_t kRva_FEMHIMIICIN = 0x13090u;
    static constexpr ::std::uintptr_t kRva_NHIMCEIOFCP = 0x130A0u;
    static constexpr ::std::uintptr_t kRva_IADKPEMDPEG = 0x13110u;
    static constexpr ::std::uintptr_t kRva_MLDAHFLDMMN = 0x13130u;
    static constexpr ::std::uintptr_t kRva_EFALOFMBDKA = 0x13150u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x13160u;
    static constexpr ::std::uintptr_t kRva_IHDCKDHDKFO = 0x131C0u;
    static constexpr ::std::uintptr_t kRva_CNJCGIEOJOO = 0x13220u;
    static constexpr ::std::uintptr_t kRva_get_SerialID = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_SerialID = 0x9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEGMOOECOJP__LPDELBIAOMN_TypeDefinitionIndex = 80175u;
#pragma pack(push, 1)
struct BEGMOOECOJP__LPDELBIAOMN {
    ::System::UInt64 m_SerialID_k_u_BackingField; // 0x0
    ::OJLHCIDDFDF* HFMAKNPEOPD; // 0x8
    ::OPAOIBLFJOM* DOGHEJEHHLO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::BEGMOOECOJP__LPDELBIAOMN (*)(::Google::Protobuf::IMessage*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEF60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BEGMOOECOJP__LPDELBIAOMN BPLPBPMEODA(::Google::Protobuf::IMessage* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BEGMOOECOJP__LPDELBIAOMN (*)(::Google::Protobuf::IMessage*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIKBHNEOEF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEIKBHNEOEF { static constexpr ::std::uintptr_t rva = 0x13070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIKBHNEOEF"; using Fn = Fn_FEIKBHNEOEF; };
    ::System::Boolean FEIKBHNEOEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_FEIKBHNEOEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_FEIKBHNEOEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDDHJGGBACP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDDHJGGBACP { static constexpr ::std::uintptr_t rva = 0x13080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDHJGGBACP"; using Fn = Fn_EDDHJGGBACP; };
    ::System::Boolean EDDHJGGBACP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_EDDHJGGBACP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_EDDHJGGBACP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEMHIMIICIN = ::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_FEMHIMIICIN { static constexpr ::std::uintptr_t rva = 0x13090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMHIMIICIN"; using Fn = Fn_FEMHIMIICIN; };
    ::IPGIJFNAFLC* FEMHIMIICIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_FEMHIMIICIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_FEMHIMIICIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIMCEIOFCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHIMCEIOFCP { static constexpr ::std::uintptr_t rva = 0x130A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIMCEIOFCP"; using Fn = Fn_NHIMCEIOFCP; };
    ::System::Boolean NHIMCEIOFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_NHIMCEIOFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_NHIMCEIOFCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IADKPEMDPEG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IADKPEMDPEG { static constexpr ::std::uintptr_t rva = 0x13110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IADKPEMDPEG"; using Fn = Fn_IADKPEMDPEG; };
    ::Il2CppObject* IADKPEMDPEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_IADKPEMDPEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_IADKPEMDPEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLDAHFLDMMN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MLDAHFLDMMN { static constexpr ::std::uintptr_t rva = 0x13130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLDAHFLDMMN"; using Fn = Fn_MLDAHFLDMMN; };
    ::Il2CppObject* MLDAHFLDMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_MLDAHFLDMMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_MLDAHFLDMMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFALOFMBDKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFALOFMBDKA { static constexpr ::std::uintptr_t rva = 0x13150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFALOFMBDKA"; using Fn = Fn_EFALOFMBDKA; };
    ::System::Boolean EFALOFMBDKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_EFALOFMBDKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_EFALOFMBDKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x13160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHDCKDHDKFO = ::OKIPFIENKIF* (*)(void*, const ::MethodInfo*);
    struct Hook_IHDCKDHDKFO { static constexpr ::std::uintptr_t rva = 0x131C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDCKDHDKFO"; using Fn = Fn_IHDCKDHDKFO; };
    ::OKIPFIENKIF* IHDCKDHDKFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_IHDCKDHDKFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIPFIENKIF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_IHDCKDHDKFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNJCGIEOJOO = ::PKBDAKMLDMC* (*)(void*, const ::MethodInfo*);
    struct Hook_CNJCGIEOJOO { static constexpr ::std::uintptr_t rva = 0x13220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNJCGIEOJOO"; using Fn = Fn_CNJCGIEOJOO; };
    ::PKBDAKMLDMC* CNJCGIEOJOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_CNJCGIEOJOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKBDAKMLDMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_CNJCGIEOJOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SerialID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialID { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialID"; using Fn = Fn_get_SerialID; };
    ::System::UInt64 get_SerialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_GET_SERIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_GET_SERIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SerialID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_SerialID { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SerialID"; using Fn = Fn_set_SerialID; };
    ::System::Void set_SerialID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGMOOECOJP_LPDELBIAOMN_SET_SERIALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGMOOECOJP_LPDELBIAOMN_SET_SERIALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEGMOOECOJP__LPDELBIAOMN) == 0x18, "BEGMOOECOJP__LPDELBIAOMN size mismatch");
static_assert(offsetof(BEGMOOECOJP__LPDELBIAOMN, m_SerialID_k_u_BackingField) == 0x0, "BEGMOOECOJP__LPDELBIAOMN.m_SerialID_k_u_BackingField offset mismatch");
static_assert(offsetof(BEGMOOECOJP__LPDELBIAOMN, HFMAKNPEOPD) == 0x8, "BEGMOOECOJP__LPDELBIAOMN.HFMAKNPEOPD offset mismatch");
static_assert(offsetof(BEGMOOECOJP__LPDELBIAOMN, DOGHEJEHHLO) == 0x10, "BEGMOOECOJP__LPDELBIAOMN.DOGHEJEHHLO offset mismatch");
UNITYSDK_DIAG_POP
