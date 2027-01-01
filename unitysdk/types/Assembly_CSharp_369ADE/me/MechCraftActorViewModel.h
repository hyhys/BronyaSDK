#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB82E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEAB7EC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEAB7F00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEAB8150)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_HEADIMAGE_OFFSET UNITYSDK_OFFSET(0xEAB81E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_PORTRAITIMAGE_OFFSET UNITYSDK_OFFSET(0xEAB8260)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftActorViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84343u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB82E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xEAB7EC0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xEAB7F00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEAB8150u;
    static constexpr ::std::uintptr_t kRva_get_HeadImage = 0xEAB81E0u;
    static constexpr ::std::uintptr_t kRva_get_PortraitImage = 0xEAB8260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftActorViewModel_TypeDefinitionIndex = 84343u;
#pragma pack(push, 1)
class MechCraftActorViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftActorViewModel__Factory;
    ::BCFAKEGJPKN* m_Config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xEAB7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::BCFAKEGJPKN* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xEAB7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEAB8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadImage { static constexpr ::std::uintptr_t rva = 0xEAB81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadImage"; using Fn = Fn_get_HeadImage; };
    ::System::String* get_HeadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_HEADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_HEADIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PortraitImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitImage { static constexpr ::std::uintptr_t rva = 0xEAB8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortraitImage"; using Fn = Fn_get_PortraitImage; };
    ::System::String* get_PortraitImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_PORTRAITIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTACTORVIEWMODEL_GET_PORTRAITIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftActorViewModel) == 0x20, "MechCraftActorViewModel size mismatch");
static_assert(offsetof(MechCraftActorViewModel, m_Config) == 0x18, "MechCraftActorViewModel.m_Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
