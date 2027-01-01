#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMGJHBBPLKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A40E0)
#define KMGJHBBPLKN_EMPPLCAJJBM_OFFSET UNITYSDK_OFFSET(0xC4A4260)
#define KMGJHBBPLKN_NCHEHKKKAGN_OFFSET UNITYSDK_OFFSET(0xC4A4500)
#define KMGJHBBPLKN_BNAKKMFAEIE_OFFSET UNITYSDK_OFFSET(0xC4A46A0)
#define KMGJHBBPLKN_MAGABGADEFD_OFFSET UNITYSDK_OFFSET(0xC4A47B0)
#define KMGJHBBPLKN_EOCIFNFCFLF_OFFSET UNITYSDK_OFFSET(0xC4A4880)
#define KMGJHBBPLKN_DCLOCEPHHLC_OFFSET UNITYSDK_OFFSET(0xC4A43D0)
#define KMGJHBBPLKN_HKOHKCFMOON_OFFSET UNITYSDK_OFFSET(0xC4A4910)
#define KMGJHBBPLKN_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC4A49A0)
#define KMGJHBBPLKN_KNJLMMPFGGM_OFFSET UNITYSDK_OFFSET(0xC4A4A50)
#define KMGJHBBPLKN_FPOKBGMMEFF_OFFSET UNITYSDK_OFFSET(0xC4A4B00)
#define KMGJHBBPLKN_COBNNNLFEKI_OFFSET UNITYSDK_OFFSET(0xC4A4BE0)
#define KMGJHBBPLKN_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0xC4A4460)
#define KMGJHBBPLKN_LLIGCHJAIBF_OFFSET UNITYSDK_OFFSET(0xC4A4610)

namespace offsets {
struct KMGJHBBPLKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82563u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCLODFLINDE = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_BEFFDNIJFCO = 0x20u;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x28u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A40E0u;
    static constexpr ::std::uintptr_t kRva_EMPPLCAJJBM = 0xC4A4260u;
    static constexpr ::std::uintptr_t kRva_NCHEHKKKAGN = 0xC4A4500u;
    static constexpr ::std::uintptr_t kRva_BNAKKMFAEIE = 0xC4A46A0u;
    static constexpr ::std::uintptr_t kRva_MAGABGADEFD = 0xC4A47B0u;
    static constexpr ::std::uintptr_t kRva_EOCIFNFCFLF = 0xC4A4880u;
    static constexpr ::std::uintptr_t kRva_DCLOCEPHHLC = 0xC4A43D0u;
    static constexpr ::std::uintptr_t kRva_HKOHKCFMOON = 0xC4A4910u;
    static constexpr ::std::uintptr_t kRva_PBLOPPPDMEB = 0xC4A49A0u;
    static constexpr ::std::uintptr_t kRva_KNJLMMPFGGM = 0xC4A4A50u;
    static constexpr ::std::uintptr_t kRva_FPOKBGMMEFF = 0xC4A4B00u;
    static constexpr ::std::uintptr_t kRva_COBNNNLFEKI = 0xC4A4BE0u;
    static constexpr ::std::uintptr_t kRva_OEKPCNKPGML = 0xC4A4460u;
    static constexpr ::std::uintptr_t kRva_LLIGCHJAIBF = 0xC4A4610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGJHBBPLKN_TypeDefinitionIndex = 82563u;
#pragma pack(push, 1)
class KMGJHBBPLKN : public ::Il2CppObject {
public:
    ::JEBOLPEJGCN* FCLODFLINDE; // 0x10
    ::CILLDIMPAIN* FKINCGODJEP; // 0x18
    ::KKOGDKBBACD* BEFFDNIJFCO; // 0x20
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x28
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::GHCELHFHJPH*, ::KKOGDKBBACD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::CIEKNKNAHMB* a2, ::JEBOLPEJGCN* a3, ::GHCELHFHJPH* a4, ::KKOGDKBBACD* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::GHCELHFHJPH*, ::KKOGDKBBACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EMPPLCAJJBM = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::Int32, ::AOPFJGOELGI**, const ::MethodInfo*);
    struct Hook_EMPPLCAJJBM { static constexpr ::std::uintptr_t rva = 0xC4A4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPPLCAJJBM"; using Fn = Fn_EMPPLCAJJBM; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EMPPLCAJJBM(::System::Int32 a1, ::AOPFJGOELGI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_EMPPLCAJJBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::Int32, ::AOPFJGOELGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_EMPPLCAJJBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCHEHKKKAGN = ::System::Boolean (*)(void*, ::System::Int32, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_NCHEHKKKAGN { static constexpr ::std::uintptr_t rva = 0xC4A4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHEHKKKAGN"; using Fn = Fn_NCHEHKKKAGN; };
    ::System::Boolean NCHEHKKKAGN(::System::Int32 a1, ::AOPFJGOELGI** a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_NCHEHKKKAGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_NCHEHKKKAGN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BNAKKMFAEIE = ::System::Boolean (*)(void*, ::System::Int32, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BNAKKMFAEIE { static constexpr ::std::uintptr_t rva = 0xC4A46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAKKMFAEIE"; using Fn = Fn_BNAKKMFAEIE; };
    ::System::Boolean BNAKKMFAEIE(::System::Int32 a1, ::AOPFJGOELGI** a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_BNAKKMFAEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_BNAKKMFAEIE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MAGABGADEFD = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MAGABGADEFD { static constexpr ::std::uintptr_t rva = 0xC4A47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAGABGADEFD"; using Fn = Fn_MAGABGADEFD; };
    ::System::Boolean MAGABGADEFD(::System::Int32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_MAGABGADEFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_MAGABGADEFD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EOCIFNFCFLF = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EOCIFNFCFLF { static constexpr ::std::uintptr_t rva = 0xC4A4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCIFNFCFLF"; using Fn = Fn_EOCIFNFCFLF; };
    ::System::Boolean EOCIFNFCFLF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_EOCIFNFCFLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_EOCIFNFCFLF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCLOCEPHHLC = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DCLOCEPHHLC { static constexpr ::std::uintptr_t rva = 0xC4A43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLOCEPHHLC"; using Fn = Fn_DCLOCEPHHLC; };
    ::System::Boolean DCLOCEPHHLC(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_DCLOCEPHHLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_DCLOCEPHHLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKOHKCFMOON = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_HKOHKCFMOON { static constexpr ::std::uintptr_t rva = 0xC4A4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKOHKCFMOON"; using Fn = Fn_HKOHKCFMOON; };
    ::System::Boolean HKOHKCFMOON(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_HKOHKCFMOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_HKOHKCFMOON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLOPPPDMEB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_PBLOPPPDMEB { static constexpr ::std::uintptr_t rva = 0xC4A49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOPPPDMEB"; using Fn = Fn_PBLOPPPDMEB; };
    ::System::Boolean PBLOPPPDMEB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_PBLOPPPDMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_PBLOPPPDMEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNJLMMPFGGM = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_KNJLMMPFGGM { static constexpr ::std::uintptr_t rva = 0xC4A4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJLMMPFGGM"; using Fn = Fn_KNJLMMPFGGM; };
    ::System::Boolean KNJLMMPFGGM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_KNJLMMPFGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_KNJLMMPFGGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPOKBGMMEFF = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*);
    struct Hook_FPOKBGMMEFF { static constexpr ::std::uintptr_t rva = 0xC4A4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOKBGMMEFF"; using Fn = Fn_FPOKBGMMEFF; };
    ::System::Boolean FPOKBGMMEFF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_FPOKBGMMEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_FPOKBGMMEFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COBNNNLFEKI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_COBNNNLFEKI { static constexpr ::std::uintptr_t rva = 0xC4A4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBNNNLFEKI"; using Fn = Fn_COBNNNLFEKI; };
    ::System::Int32 COBNNNLFEKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_COBNNNLFEKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_COBNNNLFEKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEKPCNKPGML = ::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEKPCNKPGML { static constexpr ::std::uintptr_t rva = 0xC4A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKPCNKPGML"; using Fn = Fn_OEKPCNKPGML; };
    ::AOPFJGOELGI* OEKPCNKPGML(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_OEKPCNKPGML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_OEKPCNKPGML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLIGCHJAIBF = ::System::Boolean (*)(::GEDADBPPBKM*, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_LLIGCHJAIBF { static constexpr ::std::uintptr_t rva = 0xC4A4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIGCHJAIBF"; using Fn = Fn_LLIGCHJAIBF; };
    static ::System::Boolean LLIGCHJAIBF(::GEDADBPPBKM* a1, ::AOPFJGOELGI** a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGJHBBPLKN_LLIGCHJAIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GEDADBPPBKM*, ::AOPFJGOELGI**, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGJHBBPLKN_LLIGCHJAIBF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGJHBBPLKN) == 0x38, "KMGJHBBPLKN size mismatch");
static_assert(offsetof(KMGJHBBPLKN, FCLODFLINDE) == 0x10, "KMGJHBBPLKN.FCLODFLINDE offset mismatch");
static_assert(offsetof(KMGJHBBPLKN, FKINCGODJEP) == 0x18, "KMGJHBBPLKN.FKINCGODJEP offset mismatch");
static_assert(offsetof(KMGJHBBPLKN, BEFFDNIJFCO) == 0x20, "KMGJHBBPLKN.BEFFDNIJFCO offset mismatch");
static_assert(offsetof(KMGJHBBPLKN, BGODJCCEJBB) == 0x28, "KMGJHBBPLKN.BGODJCCEJBB offset mismatch");
static_assert(offsetof(KMGJHBBPLKN, IKDHAMAGMHI) == 0x30, "KMGJHBBPLKN.IKDHAMAGMHI offset mismatch");
UNITYSDK_DIAG_POP
