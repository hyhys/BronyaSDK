#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCCC20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCCCAC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCCCCE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xDCCD290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_REFRESHBUFFDATA_OFFSET UNITYSDK_OFFSET(0xDCCCDB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CONVERTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xDCCD670)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCCDA00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCCDA10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_BUFFITEMS_OFFSET UNITYSDK_OFFSET(0xDCCDA20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCCC6C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCCD320)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesBuffDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86808u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x28u;
    static constexpr ::std::size_t kField_m_CloseCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsShow = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCCC20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCCCAC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCCCCE0u;
    static constexpr ::std::uintptr_t kRva_m_OnClose = 0xDCCD290u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffData = 0xDCCCDB0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertParamList = 0xDCCD670u;
    static constexpr ::std::uintptr_t kRva_get_CloseCommand = 0xDCCDA00u;
    static constexpr ::std::uintptr_t kRva_set_CloseCommand = 0xDCCDA10u;
    static constexpr ::std::uintptr_t kRva_get_BuffItems = 0xDCCDA20u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDCCC6C0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xDCCD320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBuffDetailViewModel_TypeDefinitionIndex = 86808u;
#pragma pack(push, 1)
class ChenLingFesBuffDetailViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppObject* m_BuffItems_k_u_BackingField; // 0x20
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x28
    ::Sofa::Core::SimpleCommand* m_CloseCommand_k_u_BackingField; // 0x30
    ::System::Boolean m_IsShow; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCCCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* Create(::HJPJAKIIOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCCCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClose { static constexpr ::std::uintptr_t rva = 0xDCCD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClose"; using Fn = Fn_m_OnClose; };
    ::System::Void m_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBuffData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBuffData { static constexpr ::std::uintptr_t rva = 0xDCCCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffData"; using Fn = Fn_RefreshBuffData; };
    ::System::Void RefreshBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_REFRESHBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_REFRESHBUFFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertParamList = ::Il2CppArray<::System::Int32>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ConvertParamList { static constexpr ::std::uintptr_t rva = 0xDCCD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertParamList"; using Fn = Fn_m_ConvertParamList; };
    static ::Il2CppArray<::System::Int32>* m_ConvertParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CONVERTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_CONVERTPARAMLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseCommand { static constexpr ::std::uintptr_t rva = 0xDCCDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseCommand"; using Fn = Fn_get_CloseCommand; };
    ::Sofa::Core::SimpleCommand* get_CloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_CLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_CLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_CloseCommand { static constexpr ::std::uintptr_t rva = 0xDCCDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseCommand"; using Fn = Fn_set_CloseCommand; };
    ::System::Void set_CloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_CLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_CLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffItems { static constexpr ::std::uintptr_t rva = 0xDCCDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffItems"; using Fn = Fn_get_BuffItems; };
    ::Il2CppObject* get_BuffItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_BUFFITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_BUFFITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDCCC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xDCCD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESBUFFDETAILVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBuffDetailViewModel) == 0x40, "ChenLingFesBuffDetailViewModel size mismatch");
static_assert(offsetof(ChenLingFesBuffDetailViewModel, m_BuffItems_k_u_BackingField) == 0x20, "ChenLingFesBuffDetailViewModel.m_BuffItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesBuffDetailViewModel, m_GameplayBridge) == 0x28, "ChenLingFesBuffDetailViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesBuffDetailViewModel, m_CloseCommand_k_u_BackingField) == 0x30, "ChenLingFesBuffDetailViewModel.m_CloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesBuffDetailViewModel, m_IsShow) == 0x38, "ChenLingFesBuffDetailViewModel.m_IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
