#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetPartyAssignmentMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JGCJNMMCEHA_AJJMOIHDCAO_OFFSET UNITYSDK_OFFSET(0x16740)
#define JGCJNMMCEHA_JDLKHAILEOF_OFFSET UNITYSDK_OFFSET(0x16790)

namespace offsets {
struct JGCJNMMCEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55798u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x0u;
    static constexpr ::std::size_t kField_DCAJKDIBHHP = 0x4u;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0x8u;
    static constexpr ::std::size_t kField_BNNOBAMFNCJ = 0x14u;
    static constexpr ::std::size_t kField_LKBKPEELELG = 0x20u;
    static constexpr ::std::size_t kField_GMAGENDCBLH = 0x24u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x34u;
    static constexpr ::std::uintptr_t kRva_AJJMOIHDCAO = 0x16740u;
    static constexpr ::std::uintptr_t kRva_JDLKHAILEOF = 0x16790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGCJNMMCEHA_TypeDefinitionIndex = 55798u;
#pragma pack(push, 1)
struct JGCJNMMCEHA {
    ::RPG::GameCore::PetPartyAssignmentMode FCGFFAJIBKA; // 0x0
    ::System::UInt32 DCAJKDIBHHP; // 0x4
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0x8
    ::UnityEngine::Vector3 BNNOBAMFNCJ; // 0x14
    ::System::Boolean LKBKPEELELG; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Quaternion GMAGENDCBLH; // 0x24
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AJJMOIHDCAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJJMOIHDCAO { static constexpr ::std::uintptr_t rva = 0x16740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJMOIHDCAO"; using Fn = Fn_AJJMOIHDCAO; };
    ::System::Boolean AJJMOIHDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCJNMMCEHA_AJJMOIHDCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCJNMMCEHA_AJJMOIHDCAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDLKHAILEOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDLKHAILEOF { static constexpr ::std::uintptr_t rva = 0x16790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLKHAILEOF"; using Fn = Fn_JDLKHAILEOF; };
    ::System::Boolean JDLKHAILEOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCJNMMCEHA_JDLKHAILEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCJNMMCEHA_JDLKHAILEOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGCJNMMCEHA) == 0x38, "JGCJNMMCEHA size mismatch");
static_assert(offsetof(JGCJNMMCEHA, FCGFFAJIBKA) == 0x0, "JGCJNMMCEHA.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, DCAJKDIBHHP) == 0x4, "JGCJNMMCEHA.DCAJKDIBHHP offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, OPMGDNNAEJF) == 0x8, "JGCJNMMCEHA.OPMGDNNAEJF offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, BNNOBAMFNCJ) == 0x14, "JGCJNMMCEHA.BNNOBAMFNCJ offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, LKBKPEELELG) == 0x20, "JGCJNMMCEHA.LKBKPEELELG offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, GMAGENDCBLH) == 0x24, "JGCJNMMCEHA.GMAGENDCBLH offset mismatch");
static_assert(offsetof(JGCJNMMCEHA, FPHBEHJJBIA) == 0x34, "JGCJNMMCEHA.FPHBEHJJBIA offset mismatch");
UNITYSDK_DIAG_POP
