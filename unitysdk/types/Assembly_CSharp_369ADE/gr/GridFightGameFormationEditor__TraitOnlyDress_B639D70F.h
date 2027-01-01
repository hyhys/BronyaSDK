#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A5AB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CANDRESS_B_0_OFFSET UNITYSDK_OFFSET(0xE4A5AC0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67349u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A5AB0u;
    static constexpr ::std::uintptr_t kRva_m_CanDress_b_u_0 = 0xE4A5AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 67349u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemConfig* equipConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanDress_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanDress_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanDress>b__0"; using Fn = Fn_m_CanDress_b_u_0; };
    ::System::Boolean m_CanDress_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CANDRESS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_TRAITONLYDRESSRULE_U_U_C_U_DISPLAYCLASS2_0_CANDRESS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0) == 0x18, "GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0, equipConfig) == 0x10, "GridFightGameFormationEditor__TraitOnlyDressRule__u_u_c_u_DisplayClass2_0.equipConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
