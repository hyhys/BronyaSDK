#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DesignerUserPrefsDomain.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define BDLHKCMCMGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED11CC0)
#define BDLHKCMCMGJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED11C90)
#define BDLHKCMCMGJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED11CD0)
#define BDLHKCMCMGJ_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED11F60)
#define BDLHKCMCMGJ_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ED11F90)

namespace offsets {
struct BDLHKCMCMGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22289u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x20u;
    static constexpr ::std::size_t kField_JJODEAGKDOH = 0x28u;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x2Cu;
    static constexpr ::std::size_t kField_POIELLDDNFM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED11CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED11C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED11CD0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ED11F60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ED11F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDLHKCMCMGJ_TypeDefinitionIndex = 22289u;
#pragma pack(push, 1)
class BDLHKCMCMGJ : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* BFLIFKBEOPJ; // 0x20
    ::System::Boolean JJODEAGKDOH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 DPICNGBHFAC; // 0x2C
    ::RPG::GameCore::DesignerUserPrefsDomain POIELLDDNFM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED11CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHKCMCMGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHKCMCMGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BDLHKCMCMGJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED11C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BDLHKCMCMGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHKCMCMGJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BDLHKCMCMGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHKCMCMGJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BDLHKCMCMGJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED11CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BDLHKCMCMGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHKCMCMGJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BDLHKCMCMGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHKCMCMGJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::BDLHKCMCMGJ**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ED11F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::BDLHKCMCMGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHKCMCMGJ_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::BDLHKCMCMGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHKCMCMGJ_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::BDLHKCMCMGJ*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ED11F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::BDLHKCMCMGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHKCMCMGJ_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::BDLHKCMCMGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHKCMCMGJ_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDLHKCMCMGJ) == 0x38, "BDLHKCMCMGJ size mismatch");
static_assert(offsetof(BDLHKCMCMGJ, BFLIFKBEOPJ) == 0x20, "BDLHKCMCMGJ.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(BDLHKCMCMGJ, JJODEAGKDOH) == 0x28, "BDLHKCMCMGJ.JJODEAGKDOH offset mismatch");
static_assert(offsetof(BDLHKCMCMGJ, DPICNGBHFAC) == 0x2C, "BDLHKCMCMGJ.DPICNGBHFAC offset mismatch");
static_assert(offsetof(BDLHKCMCMGJ, POIELLDDNFM) == 0x30, "BDLHKCMCMGJ.POIELLDDNFM offset mismatch");
UNITYSDK_DIAG_POP
