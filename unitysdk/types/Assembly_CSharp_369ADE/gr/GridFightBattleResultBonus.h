#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CTOR_OFFSET UNITYSDK_OFFSET(0xE3FE6F0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_SRCTYPE_OFFSET UNITYSDK_OFFSET(0xE3FE5D0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CLEAR_OFFSET UNITYSDK_OFFSET(0xE3FE620)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xE3FE690)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleResultBonus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrbAdds = 0x10u;
    static constexpr ::std::size_t kField_ExpAdd = 0x18u;
    static constexpr ::std::size_t kField_LevelAdd = 0x1Cu;
    static constexpr ::std::size_t kField_GoldAdd = 0x20u;
    static constexpr ::std::size_t kField_RoleNumAdd = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3FE6F0u;
    static constexpr ::std::uintptr_t kRva_get_SrcType = 0xE3FE5D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE3FE620u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xE3FE690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleResultBonus_TypeDefinitionIndex = 67082u;
#pragma pack(push, 1)
class GridFightBattleResultBonus : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* OrbAdds; // 0x10
    ::System::Int32 ExpAdd; // 0x18
    ::System::Int32 LevelAdd; // 0x1C
    ::System::Int32 GoldAdd; // 0x20
    ::System::Int32 RoleNumAdd; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3FE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SrcType = ::JJDFGMMMCMI (*)(void*, const ::MethodInfo*);
    struct Hook_get_SrcType { static constexpr ::std::uintptr_t rva = 0xE3FE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SrcType"; using Fn = Fn_get_SrcType; };
    ::JJDFGMMMCMI get_SrcType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_SRCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJDFGMMMCMI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_SRCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE3FE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xE3FE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTBONUS_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleResultBonus) == 0x28, "GridFightBattleResultBonus size mismatch");
static_assert(offsetof(GridFightBattleResultBonus, OrbAdds) == 0x10, "GridFightBattleResultBonus.OrbAdds offset mismatch");
static_assert(offsetof(GridFightBattleResultBonus, ExpAdd) == 0x18, "GridFightBattleResultBonus.ExpAdd offset mismatch");
static_assert(offsetof(GridFightBattleResultBonus, LevelAdd) == 0x1C, "GridFightBattleResultBonus.LevelAdd offset mismatch");
static_assert(offsetof(GridFightBattleResultBonus, GoldAdd) == 0x20, "GridFightBattleResultBonus.GoldAdd offset mismatch");
static_assert(offsetof(GridFightBattleResultBonus, RoleNumAdd) == 0x24, "GridFightBattleResultBonus.RoleNumAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
