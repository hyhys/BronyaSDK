#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89A420)
#define RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89A2C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelFloorBakedSubmapSummaryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x14u;
    static constexpr ::std::size_t kField_SubmapList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89A420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelFloorBakedSubmapSummaryInfo_TypeDefinitionIndex = 17950u;
#pragma pack(push, 1)
class LevelFloorBakedSubmapSummaryInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PlaneID; // 0x10
    ::System::UInt32 FloorID; // 0x14
    ::Il2CppArray<::RPG::GameCore::LevelFloorBakedSubmapInfo*>* SubmapList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorBakedSubmapSummaryInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelFloorBakedSubmapSummaryInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorBakedSubmapSummaryInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPSUMMARYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelFloorBakedSubmapSummaryInfo) == 0x20, "LevelFloorBakedSubmapSummaryInfo size mismatch");
static_assert(offsetof(LevelFloorBakedSubmapSummaryInfo, PlaneID) == 0x10, "LevelFloorBakedSubmapSummaryInfo.PlaneID offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapSummaryInfo, FloorID) == 0x14, "LevelFloorBakedSubmapSummaryInfo.FloorID offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapSummaryInfo, SubmapList) == 0x18, "LevelFloorBakedSubmapSummaryInfo.SubmapList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
