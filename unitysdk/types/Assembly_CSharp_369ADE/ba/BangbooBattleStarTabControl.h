#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B16A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5B1180)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleStarTabControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88232u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__starList = 0x60u;
    static constexpr ::std::size_t kField_m_Button = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5B16A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5B1180u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleStarTabControl_TypeDefinitionIndex = 88232u;
#pragma pack(push, 1)
class BangbooBattleStarTabControl : public ::Il2CppObject {
public:
    using StarItemViewSelector = ::RPG::Client::ActivityBangboo::View::BangbooBattleStarTabControl__StarItemViewSelector;
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleStarTabControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::ListView* _starList; // 0x60
    ::RPG::Client::AnimatorButton* m_Button; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5B16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5B1180u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleStarTabControl) == 0x70, "BangbooBattleStarTabControl size mismatch");
static_assert(offsetof(BangbooBattleStarTabControl, _starList) == 0x60, "BangbooBattleStarTabControl._starList offset mismatch");
static_assert(offsetof(BangbooBattleStarTabControl, m_Button) == 0x68, "BangbooBattleStarTabControl.m_Button offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
