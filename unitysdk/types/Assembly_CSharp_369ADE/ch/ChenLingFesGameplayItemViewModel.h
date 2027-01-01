#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE5B30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDCE5EE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCE5BB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDCE4F30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDCE6390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNTTEXT_OFFSET UNITYSDK_OFFSET(0xDCE6440)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xDCE5890)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xDCE64F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDCE4300)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_RARE_OFFSET UNITYSDK_OFFSET(0xDCE5980)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_TAGVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xDCE65D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_TAGVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xDCE65E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ENABLERAYCAST_OFFSET UNITYSDK_OFFSET(0xDCE5940)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ENABLERAYCAST_OFFSET UNITYSDK_OFFSET(0xDCE65F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xDCE5A20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xDCE6240)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCE5A60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCE62B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xDCE59E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xDCE6320)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE6680)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86818u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x20u;
    static constexpr ::std::size_t kField_m_TagViewModels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsChecked = 0x30u;
    static constexpr ::std::size_t kField_m_IsDisable = 0x31u;
    static constexpr ::std::size_t kField_m_IsVisible = 0x32u;
    static constexpr ::std::size_t kField_m_EnableRayCast = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE5B30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDCE5EE0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCE5BB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDCE4F30u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDCE6390u;
    static constexpr ::std::uintptr_t kRva_get_CountText = 0xDCE6440u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xDCE5890u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xDCE64F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDCE4300u;
    static constexpr ::std::uintptr_t kRva_get_Rare = 0xDCE5980u;
    static constexpr ::std::uintptr_t kRva_get_TagViewModels = 0xDCE65D0u;
    static constexpr ::std::uintptr_t kRva_set_TagViewModels = 0xDCE65E0u;
    static constexpr ::std::uintptr_t kRva_get_EnableRayCast = 0xDCE5940u;
    static constexpr ::std::uintptr_t kRva_set_EnableRayCast = 0xDCE65F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xDCE5A20u;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xDCE6240u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xDCE5A60u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xDCE62B0u;
    static constexpr ::std::uintptr_t kRva_get_IsChecked = 0xDCE59E0u;
    static constexpr ::std::uintptr_t kRva_set_IsChecked = 0xDCE6320u;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCE6680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayItemViewModel_TypeDefinitionIndex = 86818u;
#pragma pack(push, 1)
class ChenLingFesGameplayItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::ChenLingFes::ChenLingFesItemData* m_Data; // 0x20
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* m_TagViewModels_k_u_BackingField; // 0x28
    ::System::Boolean m_IsChecked; // 0x30
    ::System::Boolean m_IsDisable; // 0x31
    ::System::Boolean m_IsVisible; // 0x32
    ::System::Boolean m_EnableRayCast; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDCE5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCE5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDCE4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDCE6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountText { static constexpr ::std::uintptr_t rva = 0xDCE6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountText"; using Fn = Fn_get_CountText; };
    ::System::String* get_CountText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_COUNTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xDCE5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::System::String* get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_NAMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xDCE64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDCE4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rare = ::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rare { static constexpr ::std::uintptr_t rva = 0xDCE5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rare"; using Fn = Fn_get_Rare; };
    ::RPG::GameCore::ChenLingFesItemRare get_Rare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_RARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_RARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagViewModels = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagViewModels { static constexpr ::std::uintptr_t rva = 0xDCE65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagViewModels"; using Fn = Fn_get_TagViewModels; };
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* get_TagViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_TAGVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_TAGVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>*, const ::MethodInfo*);
    struct Hook_set_TagViewModels { static constexpr ::std::uintptr_t rva = 0xDCE65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagViewModels"; using Fn = Fn_set_TagViewModels; };
    ::System::Void set_TagViewModels(::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_TAGVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_TAGVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableRayCast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableRayCast { static constexpr ::std::uintptr_t rva = 0xDCE5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableRayCast"; using Fn = Fn_get_EnableRayCast; };
    ::System::Boolean get_EnableRayCast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ENABLERAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ENABLERAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableRayCast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableRayCast { static constexpr ::std::uintptr_t rva = 0xDCE65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableRayCast"; using Fn = Fn_set_EnableRayCast; };
    ::System::Void set_EnableRayCast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ENABLERAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ENABLERAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xDCE5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xDCE6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCE5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCE62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChecked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChecked { static constexpr ::std::uintptr_t rva = 0xDCE59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChecked"; using Fn = Fn_get_IsChecked; };
    ::System::Boolean get_IsChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_GET_ISCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChecked { static constexpr ::std::uintptr_t rva = 0xDCE6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChecked"; using Fn = Fn_set_IsChecked; };
    ::System::Void set_IsChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_SET_ISCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCE6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMVIEWMODEL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayItemViewModel) == 0x38, "ChenLingFesGameplayItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_Data) == 0x20, "ChenLingFesGameplayItemViewModel.m_Data offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_TagViewModels_k_u_BackingField) == 0x28, "ChenLingFesGameplayItemViewModel.m_TagViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_IsChecked) == 0x30, "ChenLingFesGameplayItemViewModel.m_IsChecked offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_IsDisable) == 0x31, "ChenLingFesGameplayItemViewModel.m_IsDisable offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_IsVisible) == 0x32, "ChenLingFesGameplayItemViewModel.m_IsVisible offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemViewModel, m_EnableRayCast) == 0x33, "ChenLingFesGameplayItemViewModel.m_EnableRayCast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
