#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CAKERACEWAITDRAGPROP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F614940)
#define RPG_GAMECORE_CAKERACEWAITDRAGPROP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F614910)
#define RPG_GAMECORE_CAKERACEWAITDRAGPROP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F614950)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceWaitDragProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25407u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridPosX = 0x18u;
    static constexpr ::std::size_t kField_GridPosZ = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_ItemID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F614940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F614910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F614950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceWaitDragProp_TypeDefinitionIndex = 25407u;
#pragma pack(push, 1)
class CakeRaceWaitDragProp : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 GridPosX; // 0x18
    ::System::Int32 GridPosZ; // 0x1C
    ::System::Single Radius; // 0x20
    ::System::Int32 ItemID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F614940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragProp**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F614910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceWaitDragProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragProp*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F614950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceWaitDragProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEWAITDRAGPROP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceWaitDragProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEWAITDRAGPROP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceWaitDragProp) == 0x28, "CakeRaceWaitDragProp size mismatch");
static_assert(offsetof(CakeRaceWaitDragProp, GridPosX) == 0x18, "CakeRaceWaitDragProp.GridPosX offset mismatch");
static_assert(offsetof(CakeRaceWaitDragProp, GridPosZ) == 0x1C, "CakeRaceWaitDragProp.GridPosZ offset mismatch");
static_assert(offsetof(CakeRaceWaitDragProp, Radius) == 0x20, "CakeRaceWaitDragProp.Radius offset mismatch");
static_assert(offsetof(CakeRaceWaitDragProp, ItemID) == 0x24, "CakeRaceWaitDragProp.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
