#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooMaskType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooSpicalEventState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC53B20)
#define RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC538C0)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooSpecialEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12803u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialCatID = 0x10u;
    static constexpr ::std::size_t kField_SpecialCatIsMask = 0x14u;
    static constexpr ::std::size_t kField_HintTip = 0x18u;
    static constexpr ::std::size_t kField_EventState = 0x28u;
    static constexpr ::std::size_t kField_ProgenitorIsMask = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC53B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC538C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooSpecialEventRow_TypeDefinitionIndex = 12803u;
#pragma pack(push, 1)
class SpaceZooSpecialEventRow : public ::Il2CppObject {
public:
    ::System::UInt32 SpecialCatID; // 0x10
    ::RPG::GameCore::SpaceZooMaskType SpecialCatIsMask; // 0x14
    ::RPG::Client::TextID HintTip; // 0x18
    ::RPG::GameCore::SpaceZooSpicalEventState EventState; // 0x28
    ::RPG::GameCore::SpaceZooMaskType ProgenitorIsMask; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC53B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooSpecialEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC538C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooSpecialEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooSpecialEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooSpecialEventRow) == 0x30, "SpaceZooSpecialEventRow size mismatch");
static_assert(offsetof(SpaceZooSpecialEventRow, SpecialCatID) == 0x10, "SpaceZooSpecialEventRow.SpecialCatID offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventRow, SpecialCatIsMask) == 0x14, "SpaceZooSpecialEventRow.SpecialCatIsMask offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventRow, HintTip) == 0x18, "SpaceZooSpecialEventRow.HintTip offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventRow, EventState) == 0x28, "SpaceZooSpecialEventRow.EventState offset mismatch");
static_assert(offsetof(SpaceZooSpecialEventRow, ProgenitorIsMask) == 0x2C, "SpaceZooSpecialEventRow.ProgenitorIsMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
