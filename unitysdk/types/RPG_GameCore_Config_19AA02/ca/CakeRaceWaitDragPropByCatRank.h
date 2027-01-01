#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F614BC0)
#define RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F614B90)
#define RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F614BD0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceWaitDragPropByCatRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25411u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CatRank = 0x18u;
    static constexpr ::std::size_t kField_Step = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_ItemID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F614BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F614B90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F614BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceWaitDragPropByCatRank_TypeDefinitionIndex = 25411u;
#pragma pack(push, 1)
class CakeRaceWaitDragPropByCatRank : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 CatRank; // 0x18
    ::System::Int32 Step; // 0x1C
    ::System::Single Radius; // 0x20
    ::System::Int32 ItemID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F614BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F614B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F614BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROPBYCATRANK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceWaitDragPropByCatRank) == 0x28, "CakeRaceWaitDragPropByCatRank size mismatch");
static_assert(offsetof(CakeRaceWaitDragPropByCatRank, CatRank) == 0x18, "CakeRaceWaitDragPropByCatRank.CatRank offset mismatch");
static_assert(offsetof(CakeRaceWaitDragPropByCatRank, Step) == 0x1C, "CakeRaceWaitDragPropByCatRank.Step offset mismatch");
static_assert(offsetof(CakeRaceWaitDragPropByCatRank, Radius) == 0x20, "CakeRaceWaitDragPropByCatRank.Radius offset mismatch");
static_assert(offsetof(CakeRaceWaitDragPropByCatRank, ItemID) == 0x24, "CakeRaceWaitDragPropByCatRank.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
