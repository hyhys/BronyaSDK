#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPlanPhaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JLMKCFFODIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C22B0)
#define JLMKCFFODIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C1EC0)

namespace offsets {
struct JLMKCFFODIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14484u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x10u;
    static constexpr ::std::size_t kField_OOKONGHCFBP = 0x18u;
    static constexpr ::std::size_t kField_OJBEKHJBIHL = 0x20u;
    static constexpr ::std::size_t kField_NFIKDONNJMD = 0x28u;
    static constexpr ::std::size_t kField_CCHLHJCMFGM = 0x30u;
    static constexpr ::std::size_t kField_ABPCHBOBLNB = 0x40u;
    static constexpr ::std::size_t kField_OPOPKLGBNKB = 0x44u;
    static constexpr ::std::size_t kField_AIFCBBLPHHI = 0x48u;
    static constexpr ::std::size_t kField_JEJGIFKGBCO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C22B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMKCFFODIA_TypeDefinitionIndex = 14484u;
#pragma pack(push, 1)
class JLMKCFFODIA : public ::Il2CppObject {
public:
    ::System::String* FBKAMIHGLFK; // 0x10
    ::System::String* OOKONGHCFBP; // 0x18
    ::Il2CppArray<::KFJKHEKMJKE*>* OJBEKHJBIHL; // 0x20
    ::System::UInt32 NFIKDONNJMD; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID CCHLHJCMFGM; // 0x30
    ::RPG::GameCore::LimaoNewsPlanPhaseType ABPCHBOBLNB; // 0x40
    ::System::UInt32 OPOPKLGBNKB; // 0x44
    ::RPG::Client::TextID AIFCBBLPHHI; // 0x48
    ::RPG::Client::TextID JEJGIFKGBCO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMKCFFODIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMKCFFODIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JLMKCFFODIA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JLMKCFFODIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMKCFFODIA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JLMKCFFODIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMKCFFODIA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMKCFFODIA) == 0x68, "JLMKCFFODIA size mismatch");
static_assert(offsetof(JLMKCFFODIA, FBKAMIHGLFK) == 0x10, "JLMKCFFODIA.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(JLMKCFFODIA, OOKONGHCFBP) == 0x18, "JLMKCFFODIA.OOKONGHCFBP offset mismatch");
static_assert(offsetof(JLMKCFFODIA, OJBEKHJBIHL) == 0x20, "JLMKCFFODIA.OJBEKHJBIHL offset mismatch");
static_assert(offsetof(JLMKCFFODIA, NFIKDONNJMD) == 0x28, "JLMKCFFODIA.NFIKDONNJMD offset mismatch");
static_assert(offsetof(JLMKCFFODIA, CCHLHJCMFGM) == 0x30, "JLMKCFFODIA.CCHLHJCMFGM offset mismatch");
static_assert(offsetof(JLMKCFFODIA, ABPCHBOBLNB) == 0x40, "JLMKCFFODIA.ABPCHBOBLNB offset mismatch");
static_assert(offsetof(JLMKCFFODIA, OPOPKLGBNKB) == 0x44, "JLMKCFFODIA.OPOPKLGBNKB offset mismatch");
static_assert(offsetof(JLMKCFFODIA, AIFCBBLPHHI) == 0x48, "JLMKCFFODIA.AIFCBBLPHHI offset mismatch");
static_assert(offsetof(JLMKCFFODIA, JEJGIFKGBCO) == 0x58, "JLMKCFFODIA.JEJGIFKGBCO offset mismatch");
UNITYSDK_DIAG_POP
