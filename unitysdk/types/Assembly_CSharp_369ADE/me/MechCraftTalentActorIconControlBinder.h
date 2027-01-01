#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7A480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA7A2D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_IMGICON_OFFSET UNITYSDK_OFFSET(0xEA7A380)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentActorIconControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7A480u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA7A2D0u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon = 0xEA7A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentActorIconControlBinder_TypeDefinitionIndex = 84738u;
#pragma pack(push, 1)
class MechCraftTalentActorIconControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA7A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon { static constexpr ::std::uintptr_t rva = 0xEA7A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon"; using Fn = Fn_get_ImgIcon; };
    ::UnityEngine::UI::Image* get_ImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_IMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORICONCONTROLBINDER_GET_IMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentActorIconControlBinder) == 0x20, "MechCraftTalentActorIconControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
