#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterVisionConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OFNKOEAHEIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1C00)

namespace offsets {
struct OFNKOEAHEIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNEHAJPFGPN = 0x10u;
    static constexpr ::std::size_t kField_NEKCGBPLMLB = 0x14u;
    static constexpr ::std::size_t kField_NLILBJJCGEJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFNKOEAHEIP_TypeDefinitionIndex = 44117u;
#pragma pack(push, 1)
class OFNKOEAHEIP : public ::Il2CppObject {
public:
    ::System::Single LNEHAJPFGPN; // 0x10
    ::UnityEngine::Vector3 NEKCGBPLMLB; // 0x14
    ::RPG::Client::LittleGame::TimelineControlGameCharacterVisionConfig NLILBJJCGEJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNKOEAHEIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNKOEAHEIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFNKOEAHEIP) == 0x28, "OFNKOEAHEIP size mismatch");
static_assert(offsetof(OFNKOEAHEIP, LNEHAJPFGPN) == 0x10, "OFNKOEAHEIP.LNEHAJPFGPN offset mismatch");
static_assert(offsetof(OFNKOEAHEIP, NEKCGBPLMLB) == 0x14, "OFNKOEAHEIP.NEKCGBPLMLB offset mismatch");
static_assert(offsetof(OFNKOEAHEIP, NLILBJJCGEJ) == 0x20, "OFNKOEAHEIP.NLILBJJCGEJ offset mismatch");
UNITYSDK_DIAG_POP
