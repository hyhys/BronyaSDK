#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5943A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5939B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSLIDER_OFFSET UNITYSDK_OFFSET(0xD593A10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSEGMENTS_OFFSET UNITYSDK_OFFSET(0xD593ED0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleHpBarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88207u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sliderRoot = 0x60u;
    static constexpr ::std::size_t kField__slider = 0x68u;
    static constexpr ::std::size_t kField__countRoot = 0x70u;
    static constexpr ::std::size_t kField__countList = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5943A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5939B0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindSlider = 0xD593A10u;
    static constexpr ::std::uintptr_t kRva_m_BindSegments = 0xD593ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleHpBarControl_TypeDefinitionIndex = 88207u;
#pragma pack(push, 1)
class BangbooBattleHpBarControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* _sliderRoot; // 0x60
    ::UnityEngine::UI::Slider* _slider; // 0x68
    ::UnityEngine::Transform* _countRoot; // 0x70
    ::RPG::Client::ListView* _countList; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5939B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindSlider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSlider { static constexpr ::std::uintptr_t rva = 0xD593A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSlider"; using Fn = Fn_m_BindSlider; };
    ::System::Void m_BindSlider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSegments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSegments { static constexpr ::std::uintptr_t rva = 0xD593ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSegments"; using Fn = Fn_m_BindSegments; };
    ::System::Void m_BindSegments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSEGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_BINDSEGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleHpBarControl) == 0x80, "BangbooBattleHpBarControl size mismatch");
static_assert(offsetof(BangbooBattleHpBarControl, _sliderRoot) == 0x60, "BangbooBattleHpBarControl._sliderRoot offset mismatch");
static_assert(offsetof(BangbooBattleHpBarControl, _slider) == 0x68, "BangbooBattleHpBarControl._slider offset mismatch");
static_assert(offsetof(BangbooBattleHpBarControl, _countRoot) == 0x70, "BangbooBattleHpBarControl._countRoot offset mismatch");
static_assert(offsetof(BangbooBattleHpBarControl, _countList) == 0x78, "BangbooBattleHpBarControl._countList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
