#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B0370)
#define RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B01C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2EmitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadEntry = 0x10u;
    static constexpr ::std::size_t kField_EmitSpeed = 0x18u;
    static constexpr ::std::size_t kField_DynamicEmitSpeedBindFSVName = 0x20u;
    static constexpr ::std::size_t kField_ForbidToRoadIndexList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B0370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B01C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2EmitInfo_TypeDefinitionIndex = 18101u;
#pragma pack(push, 1)
class LevelPedestrianV2EmitInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntry; // 0x10
    ::System::Int32 EmitSpeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* DynamicEmitSpeedBindFSVName; // 0x20
    ::Il2CppArray<::System::Int32>* ForbidToRoadIndexList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2EmitInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2EmitInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2EmitInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2EMITINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2EmitInfo) == 0x30, "LevelPedestrianV2EmitInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2EmitInfo, RoadEntry) == 0x10, "LevelPedestrianV2EmitInfo.RoadEntry offset mismatch");
static_assert(offsetof(LevelPedestrianV2EmitInfo, EmitSpeed) == 0x18, "LevelPedestrianV2EmitInfo.EmitSpeed offset mismatch");
static_assert(offsetof(LevelPedestrianV2EmitInfo, DynamicEmitSpeedBindFSVName) == 0x20, "LevelPedestrianV2EmitInfo.DynamicEmitSpeedBindFSVName offset mismatch");
static_assert(offsetof(LevelPedestrianV2EmitInfo, ForbidToRoadIndexList) == 0x28, "LevelPedestrianV2EmitInfo.ForbidToRoadIndexList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
