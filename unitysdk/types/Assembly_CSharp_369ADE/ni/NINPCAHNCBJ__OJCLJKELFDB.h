#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGABPOKKOGD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UIDamageTextType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NINPCAHNCBJ_OJCLJKELFDB_BHBHABIGGDI_OFFSET UNITYSDK_OFFSET(0x2A8B0)
#define NINPCAHNCBJ_OJCLJKELFDB_IBAMHNHGNCB_OFFSET UNITYSDK_OFFSET(0x2A910)

namespace offsets {
struct NINPCAHNCBJ__OJCLJKELFDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74922u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x4u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x8u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x20u;
    static constexpr ::std::size_t kField_JMNJKGNBNJN = 0x28u;
    static constexpr ::std::size_t kField_EFFFBJBAFDM = 0x30u;
    static constexpr ::std::size_t kField_CLABKMPLKGB = 0xE8u;
    static constexpr ::std::size_t kField_BFLJGKBPMGE = 0xF8u;
    static constexpr ::std::uintptr_t kRva_BHBHABIGGDI = 0x2A8B0u;
    static constexpr ::std::uintptr_t kRva_IBAMHNHGNCB = 0x2A910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINPCAHNCBJ__OJCLJKELFDB_TypeDefinitionIndex = 74922u;
#pragma pack(push, 1)
struct NINPCAHNCBJ__OJCLJKELFDB {
    ::RPG::GameCore::UIDamageTextType GMPGDEINODK; // 0x0
    ::System::Single GAFENHHEBPG; // 0x4
    ::System::Single HKGPLKJOCDH; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::RPG::GameCore::FixPoint IMKHIDEBGEB; // 0x20
    ::RPG::Client::UIFloatingTextType JMNJKGNBNJN; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::std::uint8_t EFFFBJBAFDM[0xB8]; // 0x30 (opaque: JDMNPLMAKGE)
    ::UnityEngine::Vector3 CLABKMPLKGB; // 0xE8
    ::std::uint8_t _pad_0xF4[0x4];
    ::RPG::Client::TextID BFLJGKBPMGE; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHBHABIGGDI = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_BHBHABIGGDI { static constexpr ::std::uintptr_t rva = 0x2A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBHABIGGDI"; using Fn = Fn_BHBHABIGGDI; };
    ::RPG::GameCore::TeamType BHBHABIGGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINPCAHNCBJ_OJCLJKELFDB_BHBHABIGGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINPCAHNCBJ_OJCLJKELFDB_BHBHABIGGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBAMHNHGNCB = ::BGABPOKKOGD (*)(void*, const ::MethodInfo*);
    struct Hook_IBAMHNHGNCB { static constexpr ::std::uintptr_t rva = 0x2A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAMHNHGNCB"; using Fn = Fn_IBAMHNHGNCB; };
    ::BGABPOKKOGD IBAMHNHGNCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINPCAHNCBJ_OJCLJKELFDB_IBAMHNHGNCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGABPOKKOGD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINPCAHNCBJ_OJCLJKELFDB_IBAMHNHGNCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINPCAHNCBJ__OJCLJKELFDB) == 0x108, "NINPCAHNCBJ__OJCLJKELFDB size mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, GMPGDEINODK) == 0x0, "NINPCAHNCBJ__OJCLJKELFDB.GMPGDEINODK offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, GAFENHHEBPG) == 0x4, "NINPCAHNCBJ__OJCLJKELFDB.GAFENHHEBPG offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, HKGPLKJOCDH) == 0x8, "NINPCAHNCBJ__OJCLJKELFDB.HKGPLKJOCDH offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, MIAJNJNECOG) == 0x10, "NINPCAHNCBJ__OJCLJKELFDB.MIAJNJNECOG offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, MCLLALGABAB) == 0x18, "NINPCAHNCBJ__OJCLJKELFDB.MCLLALGABAB offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, IMKHIDEBGEB) == 0x20, "NINPCAHNCBJ__OJCLJKELFDB.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, JMNJKGNBNJN) == 0x28, "NINPCAHNCBJ__OJCLJKELFDB.JMNJKGNBNJN offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, EFFFBJBAFDM) == 0x30, "NINPCAHNCBJ__OJCLJKELFDB.EFFFBJBAFDM offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, CLABKMPLKGB) == 0xE8, "NINPCAHNCBJ__OJCLJKELFDB.CLABKMPLKGB offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__OJCLJKELFDB, BFLJGKBPMGE) == 0xF8, "NINPCAHNCBJ__OJCLJKELFDB.BFLJGKBPMGE offset mismatch");
UNITYSDK_DIAG_POP
