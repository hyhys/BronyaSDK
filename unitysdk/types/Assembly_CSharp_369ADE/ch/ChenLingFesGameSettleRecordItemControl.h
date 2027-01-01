#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDA550)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCDA130)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDA250)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDA4A0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameSettleRecordItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86785u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextTitle = 0x40u;
    static constexpr ::std::size_t kField_m_TextStarCount = 0x48u;
    static constexpr ::std::size_t kField_m_TextScore = 0x50u;
    static constexpr ::std::size_t kField_m_State = 0x58u;
    static constexpr ::std::size_t kField_m_TextEndlessNum = 0x60u;
    static constexpr ::std::size_t kField_m_TextEndlessNumUnit = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDA550u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCDA130u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCDA250u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCDA4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameSettleRecordItemControl_TypeDefinitionIndex = 86785u;
#pragma pack(push, 1)
class ChenLingFesGameSettleRecordItemControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Text* m_TextTitle; // 0x40
    ::UnityEngine::UI::Text* m_TextStarCount; // 0x48
    ::UnityEngine::UI::Text* m_TextScore; // 0x50
    ::RPG::Client::UIStateCtrl* m_State; // 0x58
    ::UnityEngine::UI::Text* m_TextEndlessNum; // 0x60
    ::UnityEngine::UI::Text* m_TextEndlessNumUnit; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCDA130u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCDA250u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCDA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLERECORDITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameSettleRecordItemControl) == 0x70, "ChenLingFesGameSettleRecordItemControl size mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_TextTitle) == 0x40, "ChenLingFesGameSettleRecordItemControl.m_TextTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_TextStarCount) == 0x48, "ChenLingFesGameSettleRecordItemControl.m_TextStarCount offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_TextScore) == 0x50, "ChenLingFesGameSettleRecordItemControl.m_TextScore offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_State) == 0x58, "ChenLingFesGameSettleRecordItemControl.m_State offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_TextEndlessNum) == 0x60, "ChenLingFesGameSettleRecordItemControl.m_TextEndlessNum offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleRecordItemControl, m_TextEndlessNumUnit) == 0x68, "ChenLingFesGameSettleRecordItemControl.m_TextEndlessNumUnit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
