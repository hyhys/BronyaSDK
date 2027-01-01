#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MechCraftTraitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LKDLCJELFCM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F194030)
#define LKDLCJELFCM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F193CD0)

namespace offsets {
struct LKDLCJELFCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12424u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOGHELCCHJC = 0x10u;
    static constexpr ::std::size_t kField_GJBOKLDCKEG = 0x18u;
    static constexpr ::std::size_t kField_FODGHIDJAPP = 0x20u;
    static constexpr ::std::size_t kField_NFHLAIMKFPI = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x38u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x48u;
    static constexpr ::std::size_t kField_FBFCPNADPKB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F194030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F193CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKDLCJELFCM_TypeDefinitionIndex = 12424u;
#pragma pack(push, 1)
class LKDLCJELFCM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::NEBMBGBIHHH, ::System::UInt32>* KOGHELCCHJC; // 0x10
    ::Il2CppArray<::FHJKNCMMMON*>* GJBOKLDCKEG; // 0x18
    ::Il2CppArray<::System::UInt32>* FODGHIDJAPP; // 0x20
    ::System::String* NFHLAIMKFPI; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID OENAMINOLLF; // 0x38
    ::System::UInt32 PMIEAEGJNMJ; // 0x48
    ::RPG::GameCore::MechCraftTraitType FBFCPNADPKB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F194030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDLCJELFCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDLCJELFCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LKDLCJELFCM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F193CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LKDLCJELFCM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKDLCJELFCM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LKDLCJELFCM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKDLCJELFCM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKDLCJELFCM) == 0x50, "LKDLCJELFCM size mismatch");
static_assert(offsetof(LKDLCJELFCM, KOGHELCCHJC) == 0x10, "LKDLCJELFCM.KOGHELCCHJC offset mismatch");
static_assert(offsetof(LKDLCJELFCM, GJBOKLDCKEG) == 0x18, "LKDLCJELFCM.GJBOKLDCKEG offset mismatch");
static_assert(offsetof(LKDLCJELFCM, FODGHIDJAPP) == 0x20, "LKDLCJELFCM.FODGHIDJAPP offset mismatch");
static_assert(offsetof(LKDLCJELFCM, NFHLAIMKFPI) == 0x28, "LKDLCJELFCM.NFHLAIMKFPI offset mismatch");
static_assert(offsetof(LKDLCJELFCM, PHFMCACHFIJ) == 0x30, "LKDLCJELFCM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(LKDLCJELFCM, OENAMINOLLF) == 0x38, "LKDLCJELFCM.OENAMINOLLF offset mismatch");
static_assert(offsetof(LKDLCJELFCM, PMIEAEGJNMJ) == 0x48, "LKDLCJELFCM.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(LKDLCJELFCM, FBFCPNADPKB) == 0x4C, "LKDLCJELFCM.FBFCPNADPKB offset mismatch");
UNITYSDK_DIAG_POP
