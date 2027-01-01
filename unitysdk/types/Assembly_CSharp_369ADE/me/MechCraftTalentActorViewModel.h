#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC73E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_PATHIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEAC71D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_PATHIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEAC71E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ACTORCONFIG_OFFSET UNITYSDK_OFFSET(0xEAC71F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ACTORCONFIG_OFFSET UNITYSDK_OFFSET(0xEAC7200)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEAC7210)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC7260)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xEAC72A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xEAC7330)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xEAC7370)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentActorViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActorConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PathIdentifier_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLocked = 0x24u;
    static constexpr ::std::size_t kField_m_IsHighlight = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC73E0u;
    static constexpr ::std::uintptr_t kRva_get_PathIdentifier = 0xEAC71D0u;
    static constexpr ::std::uintptr_t kRva_set_PathIdentifier = 0xEAC71E0u;
    static constexpr ::std::uintptr_t kRva_get_ActorConfig = 0xEAC71F0u;
    static constexpr ::std::uintptr_t kRva_set_ActorConfig = 0xEAC7200u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEAC7210u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xEAC7260u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xEAC72A0u;
    static constexpr ::std::uintptr_t kRva_get_IsHighlight = 0xEAC7330u;
    static constexpr ::std::uintptr_t kRva_set_IsHighlight = 0xEAC7370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentActorViewModel_TypeDefinitionIndex = 84444u;
#pragma pack(push, 1)
class MechCraftTalentActorViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel__Factory;
    ::BCFAKEGJPKN* m_ActorConfig_k_u_BackingField; // 0x18
    ::System::UInt32 m_PathIdentifier_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLocked; // 0x24
    ::System::Boolean m_IsHighlight; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathIdentifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathIdentifier { static constexpr ::std::uintptr_t rva = 0xEAC71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathIdentifier"; using Fn = Fn_get_PathIdentifier; };
    ::System::UInt32 get_PathIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_PATHIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_PATHIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathIdentifier = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PathIdentifier { static constexpr ::std::uintptr_t rva = 0xEAC71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathIdentifier"; using Fn = Fn_set_PathIdentifier; };
    ::System::Void set_PathIdentifier(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_PATHIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_PATHIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActorConfig = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActorConfig { static constexpr ::std::uintptr_t rva = 0xEAC71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActorConfig"; using Fn = Fn_get_ActorConfig; };
    ::BCFAKEGJPKN* get_ActorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ACTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ACTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActorConfig = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_ActorConfig { static constexpr ::std::uintptr_t rva = 0xEAC7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActorConfig"; using Fn = Fn_set_ActorConfig; };
    ::System::Void set_ActorConfig(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ACTORCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ACTORCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEAC7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xEAC7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xEAC72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHighlight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHighlight { static constexpr ::std::uintptr_t rva = 0xEAC7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHighlight"; using Fn = Fn_get_IsHighlight; };
    ::System::Boolean get_IsHighlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISHIGHLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_GET_ISHIGHLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHighlight { static constexpr ::std::uintptr_t rva = 0xEAC7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHighlight"; using Fn = Fn_set_IsHighlight; };
    ::System::Void set_IsHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTACTORVIEWMODEL_SET_ISHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentActorViewModel) == 0x28, "MechCraftTalentActorViewModel size mismatch");
static_assert(offsetof(MechCraftTalentActorViewModel, m_ActorConfig_k_u_BackingField) == 0x18, "MechCraftTalentActorViewModel.m_ActorConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentActorViewModel, m_PathIdentifier_k_u_BackingField) == 0x20, "MechCraftTalentActorViewModel.m_PathIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentActorViewModel, m_IsLocked) == 0x24, "MechCraftTalentActorViewModel.m_IsLocked offset mismatch");
static_assert(offsetof(MechCraftTalentActorViewModel, m_IsHighlight) == 0x25, "MechCraftTalentActorViewModel.m_IsHighlight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
