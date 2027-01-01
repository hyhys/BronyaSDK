#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameCharacterMoveDirection.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameCharacterMovementConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define FICDBGIBEOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2180)

namespace offsets {
struct FICDBGIBEOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44115u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x10u;
    static constexpr ::std::size_t kField_DIKJBMHBCNK = 0x18u;
    static constexpr ::std::size_t kField_JFAKICGOGON = 0x20u;
    static constexpr ::std::size_t kField_FFHIEMCJDJJ = 0x28u;
    static constexpr ::std::size_t kField_EDLHLKAFDFA = 0x2Cu;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FICDBGIBEOA_TypeDefinitionIndex = 44115u;
#pragma pack(push, 1)
class FICDBGIBEOA : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath*>* DIKJBMHBCNK; // 0x18
    ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementPath* JFAKICGOGON; // 0x20
    ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection FFHIEMCJDJJ; // 0x28
    ::UnityEngine::Vector3Int EDLHLKAFDFA; // 0x2C
    ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig EABKOHGCHFP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICDBGIBEOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICDBGIBEOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FICDBGIBEOA) == 0x40, "FICDBGIBEOA size mismatch");
static_assert(offsetof(FICDBGIBEOA, DICDJJOJKGF) == 0x10, "FICDBGIBEOA.DICDJJOJKGF offset mismatch");
static_assert(offsetof(FICDBGIBEOA, DIKJBMHBCNK) == 0x18, "FICDBGIBEOA.DIKJBMHBCNK offset mismatch");
static_assert(offsetof(FICDBGIBEOA, JFAKICGOGON) == 0x20, "FICDBGIBEOA.JFAKICGOGON offset mismatch");
static_assert(offsetof(FICDBGIBEOA, FFHIEMCJDJJ) == 0x28, "FICDBGIBEOA.FFHIEMCJDJJ offset mismatch");
static_assert(offsetof(FICDBGIBEOA, EDLHLKAFDFA) == 0x2C, "FICDBGIBEOA.EDLHLKAFDFA offset mismatch");
static_assert(offsetof(FICDBGIBEOA, EABKOHGCHFP) == 0x38, "FICDBGIBEOA.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
