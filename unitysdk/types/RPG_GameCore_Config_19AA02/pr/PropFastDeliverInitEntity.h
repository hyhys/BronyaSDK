#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPFASTDELIVERINITENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3DC70)
#define RPG_GAMECORE_PROPFASTDELIVERINITENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3DC30)
#define RPG_GAMECORE_PROPFASTDELIVERINITENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3DD10)

namespace RPG::GameCore {
namespace offsets {
struct PropFastDeliverInitEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23201u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetSaveName = 0x20u;
    static constexpr ::std::size_t kField_OverrideTargetSaveName = 0x28u;
    static constexpr ::std::size_t kField_InitFaceToInstance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3DC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3DC30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropFastDeliverInitEntity_TypeDefinitionIndex = 23201u;
#pragma pack(push, 1)
class PropFastDeliverInitEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* TargetSaveName; // 0x20
    ::RPG::GameCore::DynamicString* OverrideTargetSaveName; // 0x28
    ::RPG::GameCore::TargetEvaluator* InitFaceToInstance; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERINITENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERINITENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverInitEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverInitEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERINITENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverInitEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERINITENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverInitEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverInitEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERINITENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverInitEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERINITENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropFastDeliverInitEntity) == 0x38, "PropFastDeliverInitEntity size mismatch");
static_assert(offsetof(PropFastDeliverInitEntity, TargetType) == 0x18, "PropFastDeliverInitEntity.TargetType offset mismatch");
static_assert(offsetof(PropFastDeliverInitEntity, TargetSaveName) == 0x20, "PropFastDeliverInitEntity.TargetSaveName offset mismatch");
static_assert(offsetof(PropFastDeliverInitEntity, OverrideTargetSaveName) == 0x28, "PropFastDeliverInitEntity.OverrideTargetSaveName offset mismatch");
static_assert(offsetof(PropFastDeliverInitEntity, InitFaceToInstance) == 0x30, "PropFastDeliverInitEntity.InitFaceToInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
