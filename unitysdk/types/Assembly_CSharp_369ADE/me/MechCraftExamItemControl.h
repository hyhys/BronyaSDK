#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA56950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA561B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA561F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_ISWAITTOSHOWANIM_OFFSET UNITYSDK_OFFSET(0xEA56620)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_ISWAITTOSHOWANIM_OFFSET UNITYSDK_OFFSET(0xEA56630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA56250)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_PEBGLOOEIIE_OFFSET UNITYSDK_OFFSET(0xEA567A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SHOWANIM_OFFSET UNITYSDK_OFFSET(0xEA56810)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftExamItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84649u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateUnknown = 0x18u;
    static constexpr ::std::size_t kField_m_StateCurrent = 0x20u;
    static constexpr ::std::size_t kField_m_StateFinish = 0x28u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x30u;
    static constexpr ::std::size_t kField_m_IsWaitToShowAnim_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Binder = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA56950u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA561B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA561F0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitToShowAnim = 0xEA56620u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitToShowAnim = 0xEA56630u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA56250u;
    static constexpr ::std::uintptr_t kRva_PEBGLOOEIIE = 0xEA567A0u;
    static constexpr ::std::uintptr_t kRva_ShowAnim = 0xEA56810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamItemControl_TypeDefinitionIndex = 84649u;
#pragma pack(push, 1)
class MechCraftExamItemControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_StateUnknown; // 0x18
    ::System::String* m_StateCurrent; // 0x20
    ::System::String* m_StateFinish; // 0x28
    ::FKNABMFHPCN* LFGMLJCCPCH; // 0x30
    ::System::Boolean m_IsWaitToShowAnim_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::MechCraft::View::MechCraftExamItemControlBinder* m_Binder; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA56950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FKNABMFHPCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA561B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FKNABMFHPCN* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNABMFHPCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA561F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FKNABMFHPCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitToShowAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitToShowAnim { static constexpr ::std::uintptr_t rva = 0xEA56620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitToShowAnim"; using Fn = Fn_get_IsWaitToShowAnim; };
    ::System::Boolean get_IsWaitToShowAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_ISWAITTOSHOWANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_GET_ISWAITTOSHOWANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitToShowAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitToShowAnim { static constexpr ::std::uintptr_t rva = 0xEA56630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitToShowAnim"; using Fn = Fn_set_IsWaitToShowAnim; };
    ::System::Void set_IsWaitToShowAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_ISWAITTOSHOWANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SET_ISWAITTOSHOWANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA56250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FKNABMFHPCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEBGLOOEIIE = ::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*);
    struct Hook_PEBGLOOEIIE { static constexpr ::std::uintptr_t rva = 0xEA567A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBGLOOEIIE"; using Fn = Fn_PEBGLOOEIIE; };
    ::System::String* PEBGLOOEIIE(::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_PEBGLOOEIIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_PEBGLOOEIIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAnim { static constexpr ::std::uintptr_t rva = 0xEA56810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAnim"; using Fn = Fn_ShowAnim; };
    ::System::Void ShowAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SHOWANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMITEMCONTROL_SHOWANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamItemControl) == 0x48, "MechCraftExamItemControl size mismatch");
static_assert(offsetof(MechCraftExamItemControl, m_StateUnknown) == 0x18, "MechCraftExamItemControl.m_StateUnknown offset mismatch");
static_assert(offsetof(MechCraftExamItemControl, m_StateCurrent) == 0x20, "MechCraftExamItemControl.m_StateCurrent offset mismatch");
static_assert(offsetof(MechCraftExamItemControl, m_StateFinish) == 0x28, "MechCraftExamItemControl.m_StateFinish offset mismatch");
static_assert(offsetof(MechCraftExamItemControl, LFGMLJCCPCH) == 0x30, "MechCraftExamItemControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftExamItemControl, m_IsWaitToShowAnim_k_u_BackingField) == 0x38, "MechCraftExamItemControl.m_IsWaitToShowAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftExamItemControl, m_Binder) == 0x40, "MechCraftExamItemControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
