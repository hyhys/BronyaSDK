#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA467A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET UNITYSDK_OFFSET(0xEA466E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressExamConstraintsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84622u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA467A0u;
    static constexpr ::std::uintptr_t kRva_get_Constraint = 0xEA466E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressExamConstraintsControlBinder_TypeDefinitionIndex = 84622u;
#pragma pack(push, 1)
class MechCraftCraftProgressExamConstraintsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Constraint = ::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraint { static constexpr ::std::uintptr_t rva = 0xEA466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraint"; using Fn = Fn_get_Constraint; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintControl* get_Constraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSEXAMCONSTRAINTSCONTROLBINDER_GET_CONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressExamConstraintsControlBinder) == 0x20, "MechCraftCraftProgressExamConstraintsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
