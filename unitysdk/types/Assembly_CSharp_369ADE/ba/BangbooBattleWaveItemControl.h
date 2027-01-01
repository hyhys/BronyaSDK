#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B6190)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5B5920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDPOSITION_OFFSET UNITYSDK_OFFSET(0xD5B5C00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDSTATE_OFFSET UNITYSDK_OFFSET(0xD5B5980)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B5F10)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleWaveItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88241u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5B6190u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5B5920u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindPosition = 0xD5B5C00u;
    static constexpr ::std::uintptr_t kRva_m_BindState = 0xD5B5980u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5B5F10u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleWaveItemControl_TypeDefinitionIndex = 88241u;
#pragma pack(push, 1)
class BangbooBattleWaveItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleWaveItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _state; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5B6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5B5920u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPosition { static constexpr ::std::uintptr_t rva = 0xD5B5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPosition"; using Fn = Fn_m_BindPosition; };
    ::System::Void m_BindPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindState { static constexpr ::std::uintptr_t rva = 0xD5B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindState"; using Fn = Fn_m_BindState; };
    ::System::Void m_BindState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_BINDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5B5F10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEWAVEITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleWaveItemControl) == 0x68, "BangbooBattleWaveItemControl size mismatch");
static_assert(offsetof(BangbooBattleWaveItemControl, _state) == 0x60, "BangbooBattleWaveItemControl._state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
