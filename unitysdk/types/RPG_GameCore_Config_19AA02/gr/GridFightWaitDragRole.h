#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F837270)
#define RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F837240)
#define RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F837280)

namespace RPG::GameCore {
namespace offsets {
struct GridFightWaitDragRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20937u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Role = 0x18u;
    static constexpr ::std::size_t kField_TargetRole = 0x20u;
    static constexpr ::std::size_t kField_TargetGrid = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F837270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F837240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F837280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWaitDragRole_TypeDefinitionIndex = 20937u;
#pragma pack(push, 1)
class GridFightWaitDragRole : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightDragOpRoleSelector* Role; // 0x18
    ::RPG::GameCore::GridFightDragOpRoleSelector* TargetRole; // 0x20
    ::RPG::GameCore::GridFightDragOpGridSelector* TargetGrid; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F837270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragRole**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F837240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightWaitDragRole** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragRole**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragRole*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F837280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightWaitDragRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGROLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWaitDragRole) == 0x30, "GridFightWaitDragRole size mismatch");
static_assert(offsetof(GridFightWaitDragRole, Role) == 0x18, "GridFightWaitDragRole.Role offset mismatch");
static_assert(offsetof(GridFightWaitDragRole, TargetRole) == 0x20, "GridFightWaitDragRole.TargetRole offset mismatch");
static_assert(offsetof(GridFightWaitDragRole, TargetGrid) == 0x28, "GridFightWaitDragRole.TargetGrid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
