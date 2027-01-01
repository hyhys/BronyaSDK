#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5CBD60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C94F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5CB960)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_RESOLVETRIGGER_OFFSET UNITYSDK_OFFSET(0xD5CBCA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_1_OFFSET UNITYSDK_OFFSET(0xD5CBDA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_2_OFFSET UNITYSDK_OFFSET(0xD5CBE20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_5_OFFSET UNITYSDK_OFFSET(0xD5CBFF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_6_OFFSET UNITYSDK_OFFSET(0xD5CC040)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_3_OFFSET UNITYSDK_OFFSET(0xD5CC070)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_8_OFFSET UNITYSDK_OFFSET(0xD5CC240)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_9_OFFSET UNITYSDK_OFFSET(0xD5CC290)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooHolePage3DControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88270u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x60u;
    static constexpr ::std::size_t kField__holes = 0x68u;
    static constexpr ::std::size_t kField_m_LevelSources = 0x70u;
    static constexpr ::std::size_t kField_m_BallRotation = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5CBD60u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C94F0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5CB960u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ResolveTrigger = 0xD5CBCA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_1 = 0xD5CBDA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_2 = 0xD5CBE20u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_5 = 0xD5CBFF0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_6 = 0xD5CC040u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_3 = 0xD5CC070u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_8 = 0xD5CC240u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_5_9 = 0xD5CC290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooHolePage3DControl_TypeDefinitionIndex = 88270u;
#pragma pack(push, 1)
class BangbooHolePage3DControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooHolePage3DControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animator* m_Animator; // 0x60
    ::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooHole3DControl*>* _holes; // 0x68
    ::Il2CppArray<::RPG::Client::WorldPositionSource*>* m_LevelSources; // 0x70
    ::RPG::Client::LocalRotationSwitcher* m_BallRotation; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5CBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C94F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5CB960u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ResolveTrigger = ::System::String* (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ResolveTrigger { static constexpr ::std::uintptr_t rva = 0xD5CBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveTrigger"; using Fn = Fn_m_ResolveTrigger; };
    static ::System::String* m_ResolveTrigger(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_RESOLVETRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_RESOLVETRIGGER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD5CBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_1"; using Fn = Fn_u_u_Populating_b_u_5_1; };
    ::System::Void u_u_Populating_b_u_5_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xD5CBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_2"; using Fn = Fn_u_u_Populating_b_u_5_2; };
    ::Il2CppObject* u_u_Populating_b_u_5_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0xD5CBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_5"; using Fn = Fn_u_u_Populating_b_u_5_5; };
    ::System::Void u_u_Populating_b_u_5_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_6 { static constexpr ::std::uintptr_t rva = 0xD5CC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_6"; using Fn = Fn_u_u_Populating_b_u_5_6; };
    ::System::Void u_u_Populating_b_u_5_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xD5CC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_3"; using Fn = Fn_u_u_Populating_b_u_5_3; };
    ::Il2CppObject* u_u_Populating_b_u_5_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_8 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_8 { static constexpr ::std::uintptr_t rva = 0xD5CC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_8"; using Fn = Fn_u_u_Populating_b_u_5_8; };
    ::System::Void u_u_Populating_b_u_5_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_5_9 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_5_9 { static constexpr ::std::uintptr_t rva = 0xD5CC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__5_9"; using Fn = Fn_u_u_Populating_b_u_5_9; };
    ::System::Void u_u_Populating_b_u_5_9(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DCONTROL_POPULATING_B_5_9_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooHolePage3DControl) == 0x80, "BangbooHolePage3DControl size mismatch");
static_assert(offsetof(BangbooHolePage3DControl, m_Animator) == 0x60, "BangbooHolePage3DControl.m_Animator offset mismatch");
static_assert(offsetof(BangbooHolePage3DControl, _holes) == 0x68, "BangbooHolePage3DControl._holes offset mismatch");
static_assert(offsetof(BangbooHolePage3DControl, m_LevelSources) == 0x70, "BangbooHolePage3DControl.m_LevelSources offset mismatch");
static_assert(offsetof(BangbooHolePage3DControl, m_BallRotation) == 0x78, "BangbooHolePage3DControl.m_BallRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
