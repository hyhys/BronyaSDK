#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightDragOpParamBase.h"

#define RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C6DF0)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7C7040)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7C6E00)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDragOpRoleSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20934u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleID = 0x10u;
    static constexpr ::std::size_t kField_GridRegion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C6DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7C7040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7C6E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDragOpRoleSelector_TypeDefinitionIndex = 20934u;
#pragma pack(push, 1)
class GridFightDragOpRoleSelector : public ::RPG::GameCore::GridFightDragOpParamBase {
public:
    ::System::UInt32 RoleID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::GridFightRegion>* GridRegion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpRoleSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7C7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpRoleSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpRoleSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpRoleSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7C6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpRoleSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpRoleSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPROLESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDragOpRoleSelector) == 0x20, "GridFightDragOpRoleSelector size mismatch");
static_assert(offsetof(GridFightDragOpRoleSelector, RoleID) == 0x10, "GridFightDragOpRoleSelector.RoleID offset mismatch");
static_assert(offsetof(GridFightDragOpRoleSelector, GridRegion) == 0x18, "GridFightDragOpRoleSelector.GridRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
