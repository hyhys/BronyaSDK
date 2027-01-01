#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"

#define MIBPJLAGBLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC990D40)
#define MIBPJLAGBLD_PIHJDKODOLB_OFFSET UNITYSDK_OFFSET(0xC990B40)
#define MIBPJLAGBLD_GNLDCCIMFIH_OFFSET UNITYSDK_OFFSET(0xC990BE0)
#define MIBPJLAGBLD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC990C90)
#define MIBPJLAGBLD_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC990D50)
#define MIBPJLAGBLD_EOJNNBGNLBI_OFFSET UNITYSDK_OFFSET(0xC990D90)
#define MIBPJLAGBLD_JAHNBFBMNME_OFFSET UNITYSDK_OFFSET(0xC991050)
#define MIBPJLAGBLD_DDGMIJMDDEB_OFFSET UNITYSDK_OFFSET(0xC9914F0)
#define MIBPJLAGBLD_PGJFMAFIDPK_OFFSET UNITYSDK_OFFSET(0xC991610)
#define MIBPJLAGBLD_ENBHHDLMIFI_OFFSET UNITYSDK_OFFSET(0xC991930)

namespace offsets {
struct MIBPJLAGBLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80036u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC990D40u;
    static constexpr ::std::uintptr_t kRva_PIHJDKODOLB = 0xC990B40u;
    static constexpr ::std::uintptr_t kRva_GNLDCCIMFIH = 0xC990BE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC990C90u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC990D50u;
    static constexpr ::std::uintptr_t kRva_EOJNNBGNLBI = 0xC990D90u;
    static constexpr ::std::uintptr_t kRva_JAHNBFBMNME = 0xC991050u;
    static constexpr ::std::uintptr_t kRva_DDGMIJMDDEB = 0xC9914F0u;
    static constexpr ::std::uintptr_t kRva_PGJFMAFIDPK = 0xC991610u;
    static constexpr ::std::uintptr_t kRva_ENBHHDLMIFI = 0xC991930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBPJLAGBLD_TypeDefinitionIndex = 80036u;
#pragma pack(push, 1)
class MIBPJLAGBLD : public ::RPG::Client::BaseGameFlowContext {
public:
    using u_u_c = ::MIBPJLAGBLD__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::MIBPJLAGBLD__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass7_0 = ::MIBPJLAGBLD__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass9_0 = ::MIBPJLAGBLD__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC990D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHJDKODOLB = ::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_PIHJDKODOLB { static constexpr ::std::uintptr_t rva = 0xC990B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHJDKODOLB"; using Fn = Fn_PIHJDKODOLB; };
    ::BJIAFAFAFNE* PIHJDKODOLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_PIHJDKODOLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_PIHJDKODOLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNLDCCIMFIH = ::DACLGPPLFMO* (*)(void*, const ::MethodInfo*);
    struct Hook_GNLDCCIMFIH { static constexpr ::std::uintptr_t rva = 0xC990BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNLDCCIMFIH"; using Fn = Fn_GNLDCCIMFIH; };
    ::DACLGPPLFMO* GNLDCCIMFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_GNLDCCIMFIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DACLGPPLFMO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_GNLDCCIMFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MIBPJLAGBLD* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC990C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MIBPJLAGBLD* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIBPJLAGBLD* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC990D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJNNBGNLBI = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*);
    struct Hook_EOJNNBGNLBI { static constexpr ::std::uintptr_t rva = 0xC990D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJNNBGNLBI"; using Fn = Fn_EOJNNBGNLBI; };
    ::System::Void EOJNNBGNLBI(::RPG::Client::CakeRace::CakeRaceLoanPrepareData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_EOJNNBGNLBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_EOJNNBGNLBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAHNBFBMNME = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*);
    struct Hook_JAHNBFBMNME { static constexpr ::std::uintptr_t rva = 0xC991050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHNBFBMNME"; using Fn = Fn_JAHNBFBMNME; };
    ::RPG::Client::Promises::IPromise* JAHNBFBMNME(::RPG::Client::CakeRace::CakeRaceLoanPrepareData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_JAHNBFBMNME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_JAHNBFBMNME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDGMIJMDDEB = ::System::Void (*)(void*, ::EEFNMFGDGMA*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*);
    struct Hook_DDGMIJMDDEB { static constexpr ::std::uintptr_t rva = 0xC9914F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGMIJMDDEB"; using Fn = Fn_DDGMIJMDDEB; };
    ::System::Void DDGMIJMDDEB(::EEFNMFGDGMA* a1, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_DDGMIJMDDEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEFNMFGDGMA*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_DDGMIJMDDEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGJFMAFIDPK = ::System::Void (*)(void*, ::EEFNMFGDGMA*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*);
    struct Hook_PGJFMAFIDPK { static constexpr ::std::uintptr_t rva = 0xC991610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJFMAFIDPK"; using Fn = Fn_PGJFMAFIDPK; };
    ::System::Void PGJFMAFIDPK(::EEFNMFGDGMA* a1, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_PGJFMAFIDPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEFNMFGDGMA*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_PGJFMAFIDPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENBHHDLMIFI = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*);
    struct Hook_ENBHHDLMIFI { static constexpr ::std::uintptr_t rva = 0xC991930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBHHDLMIFI"; using Fn = Fn_ENBHHDLMIFI; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* ENBHHDLMIFI(::RPG::Client::CakeRace::CakeRaceLoanPrepareData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_ENBHHDLMIFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoanPrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_ENBHHDLMIFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBPJLAGBLD) == 0x20, "MIBPJLAGBLD size mismatch");
UNITYSDK_DIAG_POP
