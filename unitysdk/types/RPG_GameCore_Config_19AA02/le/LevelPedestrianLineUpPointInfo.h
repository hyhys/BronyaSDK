#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AFAE0)
#define RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AF7F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianLineUpPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18072u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sources = 0x10u;
    static constexpr ::std::size_t kField_LineUpPointName = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::size_t kField_LocalRotationY = 0x2Cu;
    static constexpr ::std::size_t kField_MaxMember = 0x30u;
    static constexpr ::std::size_t kField_LineUpLength = 0x34u;
    static constexpr ::std::size_t kField_LineUpRange = 0x38u;
    static constexpr ::std::size_t kField_GetInOffset = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AFAE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AF7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianLineUpPointInfo_TypeDefinitionIndex = 18072u;
#pragma pack(push, 1)
class LevelPedestrianLineUpPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianLineUpSourceInfo*>* Sources; // 0x10
    ::System::String* LineUpPointName; // 0x18
    ::RPG::MVector3 LocalPosition; // 0x20
    ::System::Single LocalRotationY; // 0x2C
    ::System::UInt32 MaxMember; // 0x30
    ::System::Single LineUpLength; // 0x34
    ::System::Single LineUpRange; // 0x38
    ::System::Single GetInOffset; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianLineUpPointInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianLineUpPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianLineUpPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANLINEUPPOINTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianLineUpPointInfo) == 0x40, "LevelPedestrianLineUpPointInfo size mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, Sources) == 0x10, "LevelPedestrianLineUpPointInfo.Sources offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, LineUpPointName) == 0x18, "LevelPedestrianLineUpPointInfo.LineUpPointName offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, LocalPosition) == 0x20, "LevelPedestrianLineUpPointInfo.LocalPosition offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, LocalRotationY) == 0x2C, "LevelPedestrianLineUpPointInfo.LocalRotationY offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, MaxMember) == 0x30, "LevelPedestrianLineUpPointInfo.MaxMember offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, LineUpLength) == 0x34, "LevelPedestrianLineUpPointInfo.LineUpLength offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, LineUpRange) == 0x38, "LevelPedestrianLineUpPointInfo.LineUpRange offset mismatch");
static_assert(offsetof(LevelPedestrianLineUpPointInfo, GetInOffset) == 0x3C, "LevelPedestrianLineUpPointInfo.GetInOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
