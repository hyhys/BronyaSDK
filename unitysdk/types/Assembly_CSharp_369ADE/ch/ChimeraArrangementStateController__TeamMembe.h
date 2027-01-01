#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_TEAMMEMBERSLOTSPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A0280)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementStateController__TeamMemberSlotsProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83131u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotsParent = 0x10u;
    static constexpr ::std::size_t kField_PropsRoot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A0280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementStateController__TeamMemberSlotsProfile_TypeDefinitionIndex = 83131u;
#pragma pack(push, 1)
class ChimeraArrangementStateController__TeamMemberSlotsProfile : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* SlotsParent; // 0x10
    ::UnityEngine::GameObject* PropsRoot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_TEAMMEMBERSLOTSPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_TEAMMEMBERSLOTSPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementStateController__TeamMemberSlotsProfile) == 0x20, "ChimeraArrangementStateController__TeamMemberSlotsProfile size mismatch");
static_assert(offsetof(ChimeraArrangementStateController__TeamMemberSlotsProfile, SlotsParent) == 0x10, "ChimeraArrangementStateController__TeamMemberSlotsProfile.SlotsParent offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController__TeamMemberSlotsProfile, PropsRoot) == 0x18, "ChimeraArrangementStateController__TeamMemberSlotsProfile.PropsRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
