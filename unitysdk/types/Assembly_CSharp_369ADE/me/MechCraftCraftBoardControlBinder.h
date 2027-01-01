#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0CCA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_STATECTRLLEVEL_OFFSET UNITYSDK_OFFSET(0xEA0CBE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_GROUND_OFFSET UNITYSDK_OFFSET(0xEA0C1D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0CCA0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlLevel = 0xEA0CBE0u;
    static constexpr ::std::uintptr_t kRva_get_Ground = 0xEA0C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardControlBinder_TypeDefinitionIndex = 84530u;
#pragma pack(push, 1)
class MechCraftCraftBoardControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlLevel = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlLevel { static constexpr ::std::uintptr_t rva = 0xEA0CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlLevel"; using Fn = Fn_get_StateCtrlLevel; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_STATECTRLLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_STATECTRLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ground = ::RPG::Client::MechCraft::View::MechCraftCraftBoardGroundControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ground { static constexpr ::std::uintptr_t rva = 0xEA0C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ground"; using Fn = Fn_get_Ground; };
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardGroundControl* get_Ground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_GROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftBoardGroundControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROLBINDER_GET_GROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardControlBinder) == 0x20, "MechCraftCraftBoardControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
