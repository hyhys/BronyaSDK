#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"

#define ONIJDACKGJG_MGECLHHIJBL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC8B10)

namespace offsets {
struct ONIJDACKGJG__MGECLHHIJBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38816u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x0u;
    static constexpr ::std::size_t kField_JDDKEGDBPDK = 0x4u;
    static constexpr ::std::size_t kField_DDPJHJEGADC = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONIJDACKGJG__MGECLHHIJBL_TypeDefinitionIndex = 38816u;
#pragma pack(push, 1)
struct ONIJDACKGJG__MGECLHHIJBL {
    ::System::Int32 IDGNLJPNCFD; // 0x0
    ::RPG::GameCore::CakeRaceCellType JDDKEGDBPDK; // 0x4
    ::System::Boolean DDPJHJEGADC; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::CakeRaceCellType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIJDACKGJG_MGECLHHIJBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIJDACKGJG_MGECLHHIJBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONIJDACKGJG__MGECLHHIJBL) == 0xC, "ONIJDACKGJG__MGECLHHIJBL size mismatch");
static_assert(offsetof(ONIJDACKGJG__MGECLHHIJBL, IDGNLJPNCFD) == 0x0, "ONIJDACKGJG__MGECLHHIJBL.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(ONIJDACKGJG__MGECLHHIJBL, JDDKEGDBPDK) == 0x4, "ONIJDACKGJG__MGECLHHIJBL.JDDKEGDBPDK offset mismatch");
static_assert(offsetof(ONIJDACKGJG__MGECLHHIJBL, DDPJHJEGADC) == 0x8, "ONIJDACKGJG__MGECLHHIJBL.DDPJHJEGADC offset mismatch");
UNITYSDK_DIAG_POP
