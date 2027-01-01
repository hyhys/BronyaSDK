#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC9F70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xEAC9EC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_SET_REDDOT_OFFSET UNITYSDK_OFFSET(0xEAC9ED0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEAC9EE0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentTreeEntranceViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84361u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDot_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC9F70u;
    static constexpr ::std::uintptr_t kRva_get_RedDot = 0xEAC9EC0u;
    static constexpr ::std::uintptr_t kRva_set_RedDot = 0xEAC9ED0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEAC9EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeEntranceViewModel__Factory_TypeDefinitionIndex = 84361u;
#pragma pack(push, 1)
class MechCraftTalentTreeEntranceViewModel__Factory : public ::Il2CppObject {
public:
    ::BLDDCOCBMMD* m_RedDot_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDot = ::BLDDCOCBMMD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDot { static constexpr ::std::uintptr_t rva = 0xEAC9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDot"; using Fn = Fn_get_RedDot; };
    ::BLDDCOCBMMD* get_RedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_GET_REDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLDDCOCBMMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_GET_REDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDot = ::System::Void (*)(void*, ::BLDDCOCBMMD*, const ::MethodInfo*);
    struct Hook_set_RedDot { static constexpr ::std::uintptr_t rva = 0xEAC9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDot"; using Fn = Fn_set_RedDot; };
    ::System::Void set_RedDot(::BLDDCOCBMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_SET_REDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLDDCOCBMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_SET_REDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEAC9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTTREEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeEntranceViewModel__Factory) == 0x18, "MechCraftTalentTreeEntranceViewModel__Factory size mismatch");
static_assert(offsetof(MechCraftTalentTreeEntranceViewModel__Factory, m_RedDot_k_u_BackingField) == 0x10, "MechCraftTalentTreeEntranceViewModel__Factory.m_RedDot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
