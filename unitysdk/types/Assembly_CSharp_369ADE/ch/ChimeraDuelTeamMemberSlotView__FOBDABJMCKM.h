#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_FOBDABJMCKM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C77A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelTeamMemberSlotView__FOBDABJMCKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83001u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x10u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x18u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x20u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x2Cu;
    static constexpr ::std::size_t kField_IBAPNDLNFMO = 0x30u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x40u;
    static constexpr ::std::size_t kField_OAKCBDDKNKL = 0x44u;
    static constexpr ::std::size_t kField_HDEPGDKCFJK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C77A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTeamMemberSlotView__FOBDABJMCKM_TypeDefinitionIndex = 83001u;
#pragma pack(push, 1)
class ChimeraDuelTeamMemberSlotView__FOBDABJMCKM : public ::Il2CppObject {
public:
    ::System::Action* MGJLINFADJK; // 0x10
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* FMJPMFEDIJL; // 0x18
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x20
    ::System::Boolean CAGCHKJHMPD; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Quaternion IBAPNDLNFMO; // 0x30
    ::System::Single GAFENHHEBPG; // 0x40
    ::UnityEngine::Vector3 OAKCBDDKNKL; // 0x44
    ::UnityEngine::Quaternion HDEPGDKCFJK; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_FOBDABJMCKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOTVIEW_FOBDABJMCKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM) == 0x60, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM size mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, MGJLINFADJK) == 0x10, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.MGJLINFADJK offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, FMJPMFEDIJL) == 0x18, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, PGJJCGGBCKK) == 0x20, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, CAGCHKJHMPD) == 0x2C, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, IBAPNDLNFMO) == 0x30, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.IBAPNDLNFMO offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, GAFENHHEBPG) == 0x40, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.GAFENHHEBPG offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, OAKCBDDKNKL) == 0x44, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.OAKCBDDKNKL offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlotView__FOBDABJMCKM, HDEPGDKCFJK) == 0x50, "ChimeraDuelTeamMemberSlotView__FOBDABJMCKM.HDEPGDKCFJK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
