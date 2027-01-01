#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB8680)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEAB83C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEAB84A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_SHOWITEMDETAILCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAB85C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAB87A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEAB88C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_ONCOINPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEAB8B00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_SHOWITEMDETAIL_OFFSET UNITYSDK_OFFSET(0xEAB8ED0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftCoinResBarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84106u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Coin = 0x18u;
    static constexpr ::std::size_t kField_m_ShowItemDetailCommand = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB8680u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEAB83C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEAB84A0u;
    static constexpr ::std::uintptr_t kRva_get_ShowItemDetailCommand = 0xEAB85C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAB87A0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEAB88C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCoinPropertyChanged = 0xEAB8B00u;
    static constexpr ::std::uintptr_t kRva_m_ShowItemDetail = 0xEAB8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCoinResBarViewModel_TypeDefinitionIndex = 84106u;
#pragma pack(push, 1)
class MechCraftCoinResBarViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* m_Coin; // 0x18
    ::Sofa::Core::SimpleCommand* m_ShowItemDetailCommand; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEAB83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEAB84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowItemDetailCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowItemDetailCommand { static constexpr ::std::uintptr_t rva = 0xEAB85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowItemDetailCommand"; using Fn = Fn_get_ShowItemDetailCommand; };
    ::CEEGMMCFCBG* get_ShowItemDetailCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_SHOWITEMDETAILCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_GET_SHOWITEMDETAILCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAB87A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEAB88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCoinPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnCoinPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEAB8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCoinPropertyChanged"; using Fn = Fn_m_OnCoinPropertyChanged; };
    ::System::Void m_OnCoinPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_ONCOINPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_ONCOINPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowItemDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowItemDetail { static constexpr ::std::uintptr_t rva = 0xEAB8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowItemDetail"; using Fn = Fn_m_ShowItemDetail; };
    ::System::Void m_ShowItemDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_SHOWITEMDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCOINRESBARVIEWMODEL_SHOWITEMDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCoinResBarViewModel) == 0x28, "MechCraftCoinResBarViewModel size mismatch");
static_assert(offsetof(MechCraftCoinResBarViewModel, m_Coin) == 0x18, "MechCraftCoinResBarViewModel.m_Coin offset mismatch");
static_assert(offsetof(MechCraftCoinResBarViewModel, m_ShowItemDetailCommand) == 0x20, "MechCraftCoinResBarViewModel.m_ShowItemDetailCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
