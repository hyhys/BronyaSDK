#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD0FC20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDD04590)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SYNC_OFFSET UNITYSDK_OFFSET(0xDD06390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDD0FC40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_OFFSET UNITYSDK_OFFSET(0xDD0FD10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_ONCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xDD10B00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDD062E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDD06320)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_CLICKOUTSIDECOMMAND_OFFSET UNITYSDK_OFFSET(0xDD10B40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_CLICKOUTSIDECOMMAND_OFFSET UNITYSDK_OFFSET(0xDD10B50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xDD0FAB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xDD0FB10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDD0EDE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_TAGVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xDD10B60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_RARE_OFFSET UNITYSDK_OFFSET(0xDD0FB70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_EXPANDBOUNDS_3_0_OFFSET UNITYSDK_OFFSET(0xDD10A00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_TOCELLKEY_3_1_OFFSET UNITYSDK_OFFSET(0xDD10A40)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86836u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemViewModel = 0x20u;
    static constexpr ::std::size_t kField_m_ClickOutSideCommand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Messenger = 0x30u;
    static constexpr ::std::size_t kField_PlaceGridRows = 0x38u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x40u;
    static constexpr ::std::size_t kField_m_IsShow = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD0FC20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD04590u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD06390u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD0FC40u;
    static constexpr ::std::uintptr_t kRva_m_BuildPlaceGridRows = 0xDD0FD10u;
    static constexpr ::std::uintptr_t kRva_m_OnClickOutSide = 0xDD10B00u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDD062E0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xDD06320u;
    static constexpr ::std::uintptr_t kRva_get_ClickOutSideCommand = 0xDD10B40u;
    static constexpr ::std::uintptr_t kRva_set_ClickOutSideCommand = 0xDD10B50u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xDD0FAB0u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xDD0FB10u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDD0EDE0u;
    static constexpr ::std::uintptr_t kRva_get_TagViewModels = 0xDD10B60u;
    static constexpr ::std::uintptr_t kRva_get_Rare = 0xDD0FB70u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPlaceGridRows_g_u_ExpandBounds_3_0 = 0xDD10A00u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPlaceGridRows_g_u_ToCellKey_3_1 = 0xDD10A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemDetailViewModel_TypeDefinitionIndex = 86836u;
#pragma pack(push, 1)
class ChenLingFesItemDetailViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayItemViewModel* ItemViewModel; // 0x20
    ::Sofa::Core::SimpleCommand* m_ClickOutSideCommand_k_u_BackingField; // 0x28
    ::OBJANKHLNGO* m_Messenger; // 0x30
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridRowViewModel*>* PlaceGridRows; // 0x38
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x40
    ::System::Boolean m_IsShow; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD0FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD04590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD06390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD0FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPlaceGridRows = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridRowViewModel*>* (*)(::System::UInt32, ::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_m_BuildPlaceGridRows { static constexpr ::std::uintptr_t rva = 0xDD0FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPlaceGridRows"; using Fn = Fn_m_BuildPlaceGridRows; };
    static ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridRowViewModel*>* m_BuildPlaceGridRows(::System::UInt32 a1, ::HJPJAKIIOCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridRowViewModel*>* (*)(::System::UInt32, ::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnClickOutSide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickOutSide { static constexpr ::std::uintptr_t rva = 0xDD10B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickOutSide"; using Fn = Fn_m_OnClickOutSide; };
    ::System::Void m_OnClickOutSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_ONCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_ONCLICKOUTSIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDD062E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xDD06320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickOutSideCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickOutSideCommand { static constexpr ::std::uintptr_t rva = 0xDD10B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickOutSideCommand"; using Fn = Fn_get_ClickOutSideCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickOutSideCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_CLICKOUTSIDECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_CLICKOUTSIDECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickOutSideCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickOutSideCommand { static constexpr ::std::uintptr_t rva = 0xDD10B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickOutSideCommand"; using Fn = Fn_set_ClickOutSideCommand; };
    ::System::Void set_ClickOutSideCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_CLICKOUTSIDECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_SET_CLICKOUTSIDECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xDD0FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::System::String* get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_NAMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xDD0FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDD0EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagViewModels = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagViewModels { static constexpr ::std::uintptr_t rva = 0xDD10B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagViewModels"; using Fn = Fn_get_TagViewModels; };
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* get_TagViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_TAGVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_TAGVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rare = ::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rare { static constexpr ::std::uintptr_t rva = 0xDD0FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rare"; using Fn = Fn_get_Rare; };
    ::RPG::GameCore::ChenLingFesItemRare get_Rare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_RARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_GET_RARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildPlaceGridRows_g_u_ExpandBounds_3_0 = ::System::Void (*)(::RPG::GameCore::ChenLingFesPosition*, ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*);
    struct Hook_u_u_BuildPlaceGridRows_g_u_ExpandBounds_3_0 { static constexpr ::std::uintptr_t rva = 0xDD10A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPlaceGridRows>g__ExpandBounds|3_0"; using Fn = Fn_u_u_BuildPlaceGridRows_g_u_ExpandBounds_3_0; };
    static ::System::Void u_u_BuildPlaceGridRows_g_u_ExpandBounds_3_0(::RPG::GameCore::ChenLingFesPosition* a1, ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_EXPANDBOUNDS_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChenLingFesPosition*, ::RPG::Client::ChenLingFes::ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_EXPANDBOUNDS_3_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildPlaceGridRows_g_u_ToCellKey_3_1 = ::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_BuildPlaceGridRows_g_u_ToCellKey_3_1 { static constexpr ::std::uintptr_t rva = 0xDD10A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPlaceGridRows>g__ToCellKey|3_1"; using Fn = Fn_u_u_BuildPlaceGridRows_g_u_ToCellKey_3_1; };
    static ::System::String* u_u_BuildPlaceGridRows_g_u_ToCellKey_3_1(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_TOCELLKEY_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMDETAILVIEWMODEL_BUILDPLACEGRIDROWS_G_TOCELLKEY_3_1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemDetailViewModel) == 0x50, "ChenLingFesItemDetailViewModel size mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, ItemViewModel) == 0x20, "ChenLingFesItemDetailViewModel.ItemViewModel offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, m_ClickOutSideCommand_k_u_BackingField) == 0x28, "ChenLingFesItemDetailViewModel.m_ClickOutSideCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, m_Messenger) == 0x30, "ChenLingFesItemDetailViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, PlaceGridRows) == 0x38, "ChenLingFesItemDetailViewModel.PlaceGridRows offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, m_GameplayBridge) == 0x40, "ChenLingFesItemDetailViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel, m_IsShow) == 0x48, "ChenLingFesItemDetailViewModel.m_IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
