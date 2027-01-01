#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ASSISTWAYPOINTPACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B9520)
#define RPG_GAMECORE_ASSISTWAYPOINTPACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B9310)
#define RPG_GAMECORE_ASSISTWAYPOINTPACK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B9530)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointPack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19815u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssistWayPointFloorID = 0x10u;
    static constexpr ::std::size_t kField_AssistWayPointRegionID = 0x14u;
    static constexpr ::std::size_t kField_AssistWayPointLittleGameConditionList = 0x18u;
    static constexpr ::std::size_t kField_AssistWayPointList = 0x20u;
    static constexpr ::std::size_t kField_AssistWayPointFastCompleteList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B9520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B9310u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B9530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointPack_TypeDefinitionIndex = 19815u;
#pragma pack(push, 1)
class AssistWayPointPack : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AssistWayPointFloorID; // 0x10
    ::System::UInt32 AssistWayPointRegionID; // 0x14
    ::Il2CppArray<::RPG::GameCore::AssistWayPointLittleGameCondition*>* AssistWayPointLittleGameConditionList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AssistWayPoint*>* AssistWayPointList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AssistWayPointFastComplete*>* AssistWayPointFastCompleteList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointPack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPack**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointPack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPACK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPACK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointPack) == 0x30, "AssistWayPointPack size mismatch");
static_assert(offsetof(AssistWayPointPack, AssistWayPointFloorID) == 0x10, "AssistWayPointPack.AssistWayPointFloorID offset mismatch");
static_assert(offsetof(AssistWayPointPack, AssistWayPointRegionID) == 0x14, "AssistWayPointPack.AssistWayPointRegionID offset mismatch");
static_assert(offsetof(AssistWayPointPack, AssistWayPointLittleGameConditionList) == 0x18, "AssistWayPointPack.AssistWayPointLittleGameConditionList offset mismatch");
static_assert(offsetof(AssistWayPointPack, AssistWayPointList) == 0x20, "AssistWayPointPack.AssistWayPointList offset mismatch");
static_assert(offsetof(AssistWayPointPack, AssistWayPointFastCompleteList) == 0x28, "AssistWayPointPack.AssistWayPointFastCompleteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
