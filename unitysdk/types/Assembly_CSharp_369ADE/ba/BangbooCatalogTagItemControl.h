#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C3D30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C3310)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDTAG_OFFSET UNITYSDK_OFFSET(0xD5C3370)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDPOWER_OFFSET UNITYSDK_OFFSET(0xD5C3830)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C3AB0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogTagItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88259u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state = 0x60u;
    static constexpr ::std::size_t kField__icon = 0x68u;
    static constexpr ::std::size_t kField__text = 0x70u;
    static constexpr ::std::size_t kField__num = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C3D30u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C3310u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindTag = 0xD5C3370u;
    static constexpr ::std::uintptr_t kRva_m_BindPower = 0xD5C3830u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5C3AB0u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogTagItemControl_TypeDefinitionIndex = 88259u;
#pragma pack(push, 1)
class BangbooCatalogTagItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogTagItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _state; // 0x60
    ::UnityEngine::UI::Image* _icon; // 0x68
    ::RPG::Client::LocalizedText* _text; // 0x70
    ::RPG::Client::LocalizedText* _num; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C3310u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindTag = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTag { static constexpr ::std::uintptr_t rva = 0xD5C3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTag"; using Fn = Fn_m_BindTag; };
    ::System::Void m_BindTag(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPower = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPower { static constexpr ::std::uintptr_t rva = 0xD5C3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPower"; using Fn = Fn_m_BindPower; };
    ::System::Void m_BindPower(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_BINDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5C3AB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogTagItemControl) == 0x80, "BangbooCatalogTagItemControl size mismatch");
static_assert(offsetof(BangbooCatalogTagItemControl, _state) == 0x60, "BangbooCatalogTagItemControl._state offset mismatch");
static_assert(offsetof(BangbooCatalogTagItemControl, _icon) == 0x68, "BangbooCatalogTagItemControl._icon offset mismatch");
static_assert(offsetof(BangbooCatalogTagItemControl, _text) == 0x70, "BangbooCatalogTagItemControl._text offset mismatch");
static_assert(offsetof(BangbooCatalogTagItemControl, _num) == 0x78, "BangbooCatalogTagItemControl._num offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
