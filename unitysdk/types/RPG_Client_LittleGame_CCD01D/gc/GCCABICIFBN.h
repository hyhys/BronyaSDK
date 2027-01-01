#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelFloor.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCell.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define GCCABICIFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAE550)
#define GCCABICIFBN_GHHOOCLEENA_OFFSET UNITYSDK_OFFSET(0x1EAAE510)

namespace offsets {
struct GCCABICIFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44123u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDALAPNIBNC = 0x10u;
    static constexpr ::std::size_t kField_CEOOOMFMKFO = 0x30u;
    static constexpr ::std::size_t kField_NHJHOGFKNNA = 0x38u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x44u;
    static constexpr ::std::size_t kField_EOICNLEGJKN = 0x50u;
    static constexpr ::std::size_t kField_KCCKBDKEMDC = 0x58u;
    static constexpr ::std::size_t kField_IJDBBLIFBMM = 0x5Cu;
    static constexpr ::std::size_t kField_MIAFMBHCMOG = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAAE550u;
    static constexpr ::std::uintptr_t kRva_GHHOOCLEENA = 0x1EAAE510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCABICIFBN_TypeDefinitionIndex = 44123u;
#pragma pack(push, 1)
class GCCABICIFBN : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell IDALAPNIBNC; // 0x10
    ::AFOAMOJGBFC* CEOOOMFMKFO; // 0x30
    ::UnityEngine::Vector3Int NHJHOGFKNNA; // 0x38
    ::UnityEngine::Vector3Int BBFOLEOPPPL; // 0x44
    ::UnityEngine::Vector2Int EOICNLEGJKN; // 0x50
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation KCCKBDKEMDC; // 0x58
    ::System::Single IJDBBLIFBMM; // 0x5C
    ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor MIAFMBHCMOG; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAAE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCABICIFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCABICIFBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHHOOCLEENA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHHOOCLEENA { static constexpr ::std::uintptr_t rva = 0x1EAAE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHOOCLEENA"; using Fn = Fn_GHHOOCLEENA; };
    ::System::Boolean GHHOOCLEENA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCABICIFBN_GHHOOCLEENA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCABICIFBN_GHHOOCLEENA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCABICIFBN) == 0x68, "GCCABICIFBN size mismatch");
static_assert(offsetof(GCCABICIFBN, IDALAPNIBNC) == 0x10, "GCCABICIFBN.IDALAPNIBNC offset mismatch");
static_assert(offsetof(GCCABICIFBN, CEOOOMFMKFO) == 0x30, "GCCABICIFBN.CEOOOMFMKFO offset mismatch");
static_assert(offsetof(GCCABICIFBN, NHJHOGFKNNA) == 0x38, "GCCABICIFBN.NHJHOGFKNNA offset mismatch");
static_assert(offsetof(GCCABICIFBN, BBFOLEOPPPL) == 0x44, "GCCABICIFBN.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(GCCABICIFBN, EOICNLEGJKN) == 0x50, "GCCABICIFBN.EOICNLEGJKN offset mismatch");
static_assert(offsetof(GCCABICIFBN, KCCKBDKEMDC) == 0x58, "GCCABICIFBN.KCCKBDKEMDC offset mismatch");
static_assert(offsetof(GCCABICIFBN, IJDBBLIFBMM) == 0x5C, "GCCABICIFBN.IJDBBLIFBMM offset mismatch");
static_assert(offsetof(GCCABICIFBN, MIAFMBHCMOG) == 0x60, "GCCABICIFBN.MIAFMBHCMOG offset mismatch");
UNITYSDK_DIAG_POP
