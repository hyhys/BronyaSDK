#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLDHJFJGDMN_MOIADBFHLNA_OFFSET UNITYSDK_OFFSET(0x1166EA00)
#define DLDHJFJGDMN_MFHHCHCMABA_OFFSET UNITYSDK_OFFSET(0x1166EAD0)
#define DLDHJFJGDMN_GGDGBNPJPLI_OFFSET UNITYSDK_OFFSET(0x1166EB10)
#define DLDHJFJGDMN_JAIBAEJAEMG_OFFSET UNITYSDK_OFFSET(0x1166EB50)
#define DLDHJFJGDMN_BOFMLEKEODM_OFFSET UNITYSDK_OFFSET(0x1166EBC0)
#define DLDHJFJGDMN_EKAAJNAOEEI_OFFSET UNITYSDK_OFFSET(0x1166ED40)
#define DLDHJFJGDMN_LDAGOKOBKAB_OFFSET UNITYSDK_OFFSET(0x1166EC10)
#define DLDHJFJGDMN_FOLFFJDENCL_OFFSET UNITYSDK_OFFSET(0x1166EDB0)
#define DLDHJFJGDMN_BCBKDADMLKN_OFFSET UNITYSDK_OFFSET(0x1166F030)
#define DLDHJFJGDMN_OIMLJOAOFKB_OFFSET UNITYSDK_OFFSET(0x1166EA40)
#define DLDHJFJGDMN_LFLKBGNCGDJ_OFFSET UNITYSDK_OFFSET(0x1166F300)
#define DLDHJFJGDMN_MJCKCFACKGK_OFFSET UNITYSDK_OFFSET(0x1166F080)
#define DLDHJFJGDMN_OLOHFJDEBCO_OFFSET UNITYSDK_OFFSET(0x1166F360)

namespace offsets {
struct DLDHJFJGDMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MOIADBFHLNA = 0x1166EA00u;
    static constexpr ::std::uintptr_t kRva_MFHHCHCMABA = 0x1166EAD0u;
    static constexpr ::std::uintptr_t kRva_GGDGBNPJPLI = 0x1166EB10u;
    static constexpr ::std::uintptr_t kRva_JAIBAEJAEMG = 0x1166EB50u;
    static constexpr ::std::uintptr_t kRva_BOFMLEKEODM = 0x1166EBC0u;
    static constexpr ::std::uintptr_t kRva_EKAAJNAOEEI = 0x1166ED40u;
    static constexpr ::std::uintptr_t kRva_LDAGOKOBKAB = 0x1166EC10u;
    static constexpr ::std::uintptr_t kRva_FOLFFJDENCL = 0x1166EDB0u;
    static constexpr ::std::uintptr_t kRva_BCBKDADMLKN = 0x1166F030u;
    static constexpr ::std::uintptr_t kRva_OIMLJOAOFKB = 0x1166EA40u;
    static constexpr ::std::uintptr_t kRva_LFLKBGNCGDJ = 0x1166F300u;
    static constexpr ::std::uintptr_t kRva_MJCKCFACKGK = 0x1166F080u;
    static constexpr ::std::uintptr_t kRva_OLOHFJDEBCO = 0x1166F360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLDHJFJGDMN_TypeDefinitionIndex = 78424u;
#pragma pack(push, 1)
class DLDHJFJGDMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MOIADBFHLNA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MOIADBFHLNA { static constexpr ::std::uintptr_t rva = 0x1166EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIADBFHLNA"; using Fn = Fn_MOIADBFHLNA; };
    static ::System::Boolean MOIADBFHLNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_MOIADBFHLNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_MOIADBFHLNA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MFHHCHCMABA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MFHHCHCMABA { static constexpr ::std::uintptr_t rva = 0x1166EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHHCHCMABA"; using Fn = Fn_MFHHCHCMABA; };
    static ::System::Boolean MFHHCHCMABA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_MFHHCHCMABA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_MFHHCHCMABA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GGDGBNPJPLI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GGDGBNPJPLI { static constexpr ::std::uintptr_t rva = 0x1166EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDGBNPJPLI"; using Fn = Fn_GGDGBNPJPLI; };
    static ::System::Boolean GGDGBNPJPLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_GGDGBNPJPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_GGDGBNPJPLI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JAIBAEJAEMG = ::System::Void (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_JAIBAEJAEMG { static constexpr ::std::uintptr_t rva = 0x1166EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIBAEJAEMG"; using Fn = Fn_JAIBAEJAEMG; };
    static ::System::Void JAIBAEJAEMG(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_JAIBAEJAEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_JAIBAEJAEMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOFMLEKEODM = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_BOFMLEKEODM { static constexpr ::std::uintptr_t rva = 0x1166EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFMLEKEODM"; using Fn = Fn_BOFMLEKEODM; };
    static ::System::Boolean BOFMLEKEODM(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_BOFMLEKEODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_BOFMLEKEODM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKAAJNAOEEI = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_EKAAJNAOEEI { static constexpr ::std::uintptr_t rva = 0x1166ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAAJNAOEEI"; using Fn = Fn_EKAAJNAOEEI; };
    static ::System::Boolean EKAAJNAOEEI(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_EKAAJNAOEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_EKAAJNAOEEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDAGOKOBKAB = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, ::OHLGEHNPAAL**, const ::MethodInfo*);
    struct Hook_LDAGOKOBKAB { static constexpr ::std::uintptr_t rva = 0x1166EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAGOKOBKAB"; using Fn = Fn_LDAGOKOBKAB; };
    static ::System::Boolean LDAGOKOBKAB(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, ::OHLGEHNPAAL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_LDAGOKOBKAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, ::OHLGEHNPAAL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_LDAGOKOBKAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FOLFFJDENCL = ::System::Void (*)(::OHLGEHNPAAL*, const ::MethodInfo*);
    struct Hook_FOLFFJDENCL { static constexpr ::std::uintptr_t rva = 0x1166EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLFFJDENCL"; using Fn = Fn_FOLFFJDENCL; };
    static ::System::Void FOLFFJDENCL(::OHLGEHNPAAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_FOLFFJDENCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OHLGEHNPAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_FOLFFJDENCL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCBKDADMLKN = ::LJLPAIMJJLE (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_BCBKDADMLKN { static constexpr ::std::uintptr_t rva = 0x1166F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBKDADMLKN"; using Fn = Fn_BCBKDADMLKN; };
    static ::LJLPAIMJJLE BCBKDADMLKN(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_BCBKDADMLKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LJLPAIMJJLE (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_BCBKDADMLKN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OIMLJOAOFKB = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_OIMLJOAOFKB { static constexpr ::std::uintptr_t rva = 0x1166EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMLJOAOFKB"; using Fn = Fn_OIMLJOAOFKB; };
    static ::System::Boolean OIMLJOAOFKB(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_OIMLJOAOFKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_OIMLJOAOFKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFLKBGNCGDJ = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_LFLKBGNCGDJ { static constexpr ::std::uintptr_t rva = 0x1166F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLKBGNCGDJ"; using Fn = Fn_LFLKBGNCGDJ; };
    static ::System::Boolean LFLKBGNCGDJ(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_LFLKBGNCGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_LFLKBGNCGDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJCKCFACKGK = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_MJCKCFACKGK { static constexpr ::std::uintptr_t rva = 0x1166F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCKCFACKGK"; using Fn = Fn_MJCKCFACKGK; };
    static ::System::Boolean MJCKCFACKGK(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_MJCKCFACKGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_MJCKCFACKGK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLOHFJDEBCO = ::System::Boolean (*)(::BLOHGFCFEEL, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*);
    struct Hook_OLOHFJDEBCO { static constexpr ::std::uintptr_t rva = 0x1166F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOHFJDEBCO"; using Fn = Fn_OLOHFJDEBCO; };
    static ::System::Boolean OLOHFJDEBCO(::BLOHGFCFEEL a1, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHJFJGDMN_OLOHFJDEBCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BLOHGFCFEEL, ::RPG::Client::BlindBox::Trade::BlindBoxTradeScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHJFJGDMN_OLOHFJDEBCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLDHJFJGDMN) == 0x10, "DLDHJFJGDMN size mismatch");
UNITYSDK_DIAG_POP
