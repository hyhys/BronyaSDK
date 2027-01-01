#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE51A650)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CANSHOWNEWTRAITQUESTREDDOT_B_0_OFFSET UNITYSDK_OFFSET(0xE525040)

namespace RPG::Client {
namespace offsets {
struct GridFightModule__u_u_c_u_DisplayClass285_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67616u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seenTraitQuestIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE51A650u;
    static constexpr ::std::uintptr_t kRva_m_CanShowNewTraitQuestReddot_b_u_0 = 0xE525040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModule__u_u_c_u_DisplayClass285_0_TypeDefinitionIndex = 67616u;
#pragma pack(push, 1)
class GridFightModule__u_u_c_u_DisplayClass285_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* seenTraitQuestIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE51A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanShowNewTraitQuestReddot_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_CanShowNewTraitQuestReddot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE525040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanShowNewTraitQuestReddot>b__0"; using Fn = Fn_m_CanShowNewTraitQuestReddot_b_u_0; };
    ::System::Boolean m_CanShowNewTraitQuestReddot_b_u_0(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CANSHOWNEWTRAITQUESTREDDOT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS285_0_CANSHOWNEWTRAITQUESTREDDOT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModule__u_u_c_u_DisplayClass285_0) == 0x18, "GridFightModule__u_u_c_u_DisplayClass285_0 size mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass285_0, seenTraitQuestIDs) == 0x10, "GridFightModule__u_u_c_u_DisplayClass285_0.seenTraitQuestIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
