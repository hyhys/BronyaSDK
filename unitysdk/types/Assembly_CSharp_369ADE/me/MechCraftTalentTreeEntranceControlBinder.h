#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA844D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_BTNENTRANCE_OFFSET UNITYSDK_OFFSET(0xEA84210)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_NODEUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xEA842C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeEntranceControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84695u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA844D0u;
    static constexpr ::std::uintptr_t kRva_get_BtnEntrance = 0xEA84210u;
    static constexpr ::std::uintptr_t kRva_get_NodeUnlockHint = 0xEA842C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeEntranceControlBinder_TypeDefinitionIndex = 84695u;
#pragma pack(push, 1)
class MechCraftTalentTreeEntranceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA844D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnEntrance = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnEntrance { static constexpr ::std::uintptr_t rva = 0xEA84210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnEntrance"; using Fn = Fn_get_BtnEntrance; };
    ::RPG::Client::AnimatorButton* get_BtnEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_BTNENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_BTNENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeUnlockHint = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeUnlockHint { static constexpr ::std::uintptr_t rva = 0xEA842C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeUnlockHint"; using Fn = Fn_get_NodeUnlockHint; };
    ::UnityEngine::RectTransform* get_NodeUnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_NODEUNLOCKHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREEENTRANCECONTROLBINDER_GET_NODEUNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeEntranceControlBinder) == 0x20, "MechCraftTalentTreeEntranceControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
