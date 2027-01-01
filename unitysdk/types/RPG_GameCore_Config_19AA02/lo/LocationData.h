#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormationPriorityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LOCATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DC8F0)
#define RPG_GAMECORE_LOCATIONDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DC680)

namespace RPG::GameCore {
namespace offsets {
struct LocationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17916u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PriorityType = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x14u;
    static constexpr ::std::size_t kField_LocalFaceDir = 0x20u;
    static constexpr ::std::size_t kField_OverrideServant = 0x24u;
    static constexpr ::std::size_t kField_ServantPos = 0x28u;
    static constexpr ::std::size_t kField_ServantFaceDir = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DC8F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DC680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocationData_TypeDefinitionIndex = 17916u;
#pragma pack(push, 1)
class LocationData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FormationPriorityType PriorityType; // 0x10
    ::RPG::MVector3 LocalPosition; // 0x14
    ::System::Single LocalFaceDir; // 0x20
    ::System::Boolean OverrideServant; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector3 ServantPos; // 0x28
    ::System::Single ServantFaceDir; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LocationData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocationData) == 0x38, "LocationData size mismatch");
static_assert(offsetof(LocationData, PriorityType) == 0x10, "LocationData.PriorityType offset mismatch");
static_assert(offsetof(LocationData, LocalPosition) == 0x14, "LocationData.LocalPosition offset mismatch");
static_assert(offsetof(LocationData, LocalFaceDir) == 0x20, "LocationData.LocalFaceDir offset mismatch");
static_assert(offsetof(LocationData, OverrideServant) == 0x24, "LocationData.OverrideServant offset mismatch");
static_assert(offsetof(LocationData, ServantPos) == 0x28, "LocationData.ServantPos offset mismatch");
static_assert(offsetof(LocationData, ServantFaceDir) == 0x34, "LocationData.ServantFaceDir offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
