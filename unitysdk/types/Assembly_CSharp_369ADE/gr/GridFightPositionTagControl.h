#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D4D90)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xE5D3F20)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE5D3F80)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE5D4A50)
#define RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_GETTEXTID_OFFSET UNITYSDK_OFFSET(0xE5D4CA0)

namespace RPG::Client {
namespace offsets {
struct GridFightPositionTagControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62522u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrontMark = 0x60u;
    static constexpr ::std::size_t kField_m_BackMark = 0x68u;
    static constexpr ::std::size_t kField_m_FrontAndBackMark = 0x70u;
    static constexpr ::std::size_t kField_m_ProjectionMark = 0x78u;
    static constexpr ::std::size_t kField_m_ColorSwitch = 0x80u;
    static constexpr ::std::size_t kField_m_FrontBackNameText = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D4D90u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xE5D3F20u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindDisplayType = 0xE5D3F80u;
    static constexpr ::std::uintptr_t kRva_m_BindColorState = 0xE5D4A50u;
    static constexpr ::std::uintptr_t kRva_m_GetTextID = 0xE5D4CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPositionTagControl_TypeDefinitionIndex = 62522u;
#pragma pack(push, 1)
class GridFightPositionTagControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::GridFightPositionTagControl__u_u_O;
    using u_u_c = ::RPG::Client::GridFightPositionTagControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* m_FrontMark; // 0x60
    ::UnityEngine::Transform* m_BackMark; // 0x68
    ::UnityEngine::Transform* m_FrontAndBackMark; // 0x70
    ::UnityEngine::Transform* m_ProjectionMark; // 0x78
    ::RPG::Client::MonoUIColorSwitcher* m_ColorSwitch; // 0x80
    ::RPG::Client::LocalizedText* m_FrontBackNameText; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xE5D3F20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindDisplayType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindDisplayType { static constexpr ::std::uintptr_t rva = 0xE5D3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindDisplayType"; using Fn = Fn_m_BindDisplayType; };
    ::System::Void m_BindDisplayType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDDISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDDISPLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindColorState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindColorState { static constexpr ::std::uintptr_t rva = 0xE5D4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindColorState"; using Fn = Fn_m_BindColorState; };
    ::System::Void m_BindColorState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDCOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_BINDCOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTextID = ::RPG::Client::TextID (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetTextID { static constexpr ::std::uintptr_t rva = 0xE5D4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextID"; using Fn = Fn_m_GetTextID; };
    static ::RPG::Client::TextID m_GetTextID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_GETTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPOSITIONTAGCONTROL_GETTEXTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPositionTagControl) == 0x90, "GridFightPositionTagControl size mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_FrontMark) == 0x60, "GridFightPositionTagControl.m_FrontMark offset mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_BackMark) == 0x68, "GridFightPositionTagControl.m_BackMark offset mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_FrontAndBackMark) == 0x70, "GridFightPositionTagControl.m_FrontAndBackMark offset mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_ProjectionMark) == 0x78, "GridFightPositionTagControl.m_ProjectionMark offset mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_ColorSwitch) == 0x80, "GridFightPositionTagControl.m_ColorSwitch offset mismatch");
static_assert(offsetof(GridFightPositionTagControl, m_FrontBackNameText) == 0x88, "GridFightPositionTagControl.m_FrontBackNameText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
