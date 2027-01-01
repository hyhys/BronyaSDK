#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPedestrianV2IntersectionInfo.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B3910)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B3E90)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B3920)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionStationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18088u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxMemberCount = 0x50u;
    static constexpr ::std::size_t kField_MaxSpawnMemberCount = 0x54u;
    static constexpr ::std::size_t kField_BindStationName = 0x58u;
    static constexpr ::std::size_t kField_AreaInfo = 0x60u;
    static constexpr ::std::size_t kField_ConnectAreaInfo = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B3910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B3E90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B3920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionStationInfo_TypeDefinitionIndex = 18088u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionStationInfo : public ::RPG::GameCore::LevelPedestrianV2IntersectionInfo {
public:
    ::System::UInt32 MaxMemberCount; // 0x50
    ::System::UInt32 MaxSpawnMemberCount; // 0x54
    ::System::String* BindStationName; // 0x58
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo*>* AreaInfo; // 0x60
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2IntersectionConnectAreaInfo*>* ConnectAreaInfo; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionStationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONSTATIONINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionStationInfo) == 0x70, "LevelPedestrianV2IntersectionStationInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionStationInfo, MaxMemberCount) == 0x50, "LevelPedestrianV2IntersectionStationInfo.MaxMemberCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionStationInfo, MaxSpawnMemberCount) == 0x54, "LevelPedestrianV2IntersectionStationInfo.MaxSpawnMemberCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionStationInfo, BindStationName) == 0x58, "LevelPedestrianV2IntersectionStationInfo.BindStationName offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionStationInfo, AreaInfo) == 0x60, "LevelPedestrianV2IntersectionStationInfo.AreaInfo offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionStationInfo, ConnectAreaInfo) == 0x68, "LevelPedestrianV2IntersectionStationInfo.ConnectAreaInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
