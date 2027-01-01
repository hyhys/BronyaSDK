#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C4FD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C4390)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDPANEL_OFFSET UNITYSDK_OFFSET(0xD5C43F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDITEMS_OFFSET UNITYSDK_OFFSET(0xD5C4D40)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooComListPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88261u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__countPanel = 0x60u;
    static constexpr ::std::size_t kField__currentCountText = 0x68u;
    static constexpr ::std::size_t kField__maxCountText = 0x70u;
    static constexpr ::std::size_t kField__listView = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C4FD0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C4390u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindPanel = 0xD5C43F0u;
    static constexpr ::std::uintptr_t kRva_m_BindItems = 0xD5C4D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooComListPanelControl_TypeDefinitionIndex = 88261u;
#pragma pack(push, 1)
class BangbooComListPanelControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooComListPanelControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* _countPanel; // 0x60
    ::RPG::Client::LocalizedText* _currentCountText; // 0x68
    ::RPG::Client::LocalizedText* _maxCountText; // 0x70
    ::RPG::Client::ListView* _listView; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C4390u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPanel { static constexpr ::std::uintptr_t rva = 0xD5C43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPanel"; using Fn = Fn_m_BindPanel; };
    ::System::Void m_BindPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindItems { static constexpr ::std::uintptr_t rva = 0xD5C4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindItems"; using Fn = Fn_m_BindItems; };
    ::System::Void m_BindItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_BINDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooComListPanelControl) == 0x80, "BangbooComListPanelControl size mismatch");
static_assert(offsetof(BangbooComListPanelControl, _countPanel) == 0x60, "BangbooComListPanelControl._countPanel offset mismatch");
static_assert(offsetof(BangbooComListPanelControl, _currentCountText) == 0x68, "BangbooComListPanelControl._currentCountText offset mismatch");
static_assert(offsetof(BangbooComListPanelControl, _maxCountText) == 0x70, "BangbooComListPanelControl._maxCountText offset mismatch");
static_assert(offsetof(BangbooComListPanelControl, _listView) == 0x78, "BangbooComListPanelControl._listView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
