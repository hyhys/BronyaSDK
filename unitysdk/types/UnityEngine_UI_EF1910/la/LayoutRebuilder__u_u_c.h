#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x216CB8E0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x216CB910)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_B_6_0_OFFSET UNITYSDK_OFFSET(0x216CB920)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_STRIPDISABLEDBEHAVIOURSFROMLIST_B_11_0_OFFSET UNITYSDK_OFFSET(0x216CB950)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_0_OFFSET UNITYSDK_OFFSET(0x216CB9A0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_1_OFFSET UNITYSDK_OFFSET(0x216CBAE0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_2_OFFSET UNITYSDK_OFFSET(0x216CBC20)
#define UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_3_OFFSET UNITYSDK_OFFSET(0x216CBD70)

namespace UnityEngine::UI {
namespace offsets {
struct LayoutRebuilder__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x2CF10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2CF18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_2 = 0x2CF20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_3 = 0x2CF28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x2CF30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x2CF38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216CB8E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216CB910u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_6_0 = 0x216CB920u;
    static constexpr ::std::uintptr_t kRva_m_StripDisabledBehavioursFromList_b_u_11_0 = 0x216CB950u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild_b_u_13_0 = 0x216CB9A0u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild_b_u_13_1 = 0x216CBAE0u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild_b_u_13_2 = 0x216CBC20u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild_b_u_13_3 = 0x216CBD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutRebuilder__u_u_c_TypeDefinitionIndex = 6809u;
#pragma pack(push, 1)
class LayoutRebuilder__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF10u));
    }
    [[nodiscard]] static ::UnityEngine::UI::LayoutRebuilder__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::UI::LayoutRebuilder__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder__u_u_c_TypeDefinitionIndex, 0x2CF38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216CB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216CB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_6_0 = ::System::Void (*)(void*, ::UnityEngine::UI::LayoutRebuilder*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x216CB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__6_0"; using Fn = Fn_u_u_cctor_b_u_6_0; };
    ::System::Void u_u_cctor_b_u_6_0(::UnityEngine::UI::LayoutRebuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::LayoutRebuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_CCTOR_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StripDisabledBehavioursFromList_b_u_11_0 = ::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_StripDisabledBehavioursFromList_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x216CB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StripDisabledBehavioursFromList>b__11_0"; using Fn = Fn_m_StripDisabledBehavioursFromList_b_u_11_0; };
    ::System::Boolean m_StripDisabledBehavioursFromList_b_u_11_0(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_STRIPDISABLEDBEHAVIOURSFROMLIST_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_STRIPDISABLEDBEHAVIOURSFROMLIST_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild_b_u_13_0 = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_Rebuild_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x216CB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Rebuild>b__13_0"; using Fn = Fn_m_Rebuild_b_u_13_0; };
    ::System::Void m_Rebuild_b_u_13_0(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild_b_u_13_1 = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_Rebuild_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0x216CBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Rebuild>b__13_1"; using Fn = Fn_m_Rebuild_b_u_13_1; };
    ::System::Void m_Rebuild_b_u_13_1(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild_b_u_13_2 = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_Rebuild_b_u_13_2 { static constexpr ::std::uintptr_t rva = 0x216CBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Rebuild>b__13_2"; using Fn = Fn_m_Rebuild_b_u_13_2; };
    ::System::Void m_Rebuild_b_u_13_2(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild_b_u_13_3 = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_Rebuild_b_u_13_3 { static constexpr ::std::uintptr_t rva = 0x216CBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Rebuild>b__13_3"; using Fn = Fn_m_Rebuild_b_u_13_3; };
    ::System::Void m_Rebuild_b_u_13_3(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_U_U_C_REBUILD_B_13_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutRebuilder__u_u_c) == 0x10, "LayoutRebuilder__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
