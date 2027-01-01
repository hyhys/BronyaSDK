#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0BB100)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BB130)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_0_OFFSET UNITYSDK_OFFSET(0xE0BB140)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_1_OFFSET UNITYSDK_OFFSET(0xE0BB150)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_2_OFFSET UNITYSDK_OFFSET(0xE0BB160)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_3_OFFSET UNITYSDK_OFFSET(0xE0BB170)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_4_OFFSET UNITYSDK_OFFSET(0xE0BB180)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_5_OFFSET UNITYSDK_OFFSET(0xE0BB190)

namespace RPG::Client {
namespace offsets {
struct Effect_PathDeformBehavior__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x44E50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44E58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_4 = 0x44E60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x44E68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x44E70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_5 = 0x44E78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x44E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0BB100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BB130u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_0 = 0xE0BB140u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_1 = 0xE0BB150u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_2 = 0xE0BB160u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_3 = 0xE0BB170u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_4 = 0xE0BB180u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRenderBound_b_u_9_5 = 0xE0BB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex = 73718u;
#pragma pack(push, 1)
class Effect_PathDeformBehavior__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E50u));
    }
    [[nodiscard]] static ::RPG::Client::Effect_PathDeformBehavior__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Effect_PathDeformBehavior__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PathDeformBehavior__u_u_c_TypeDefinitionIndex, 0x44E80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0BB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_0 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE0BB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_0"; using Fn = Fn_u_u_GetRenderBound_b_u_9_0; };
    ::System::Single u_u_GetRenderBound_b_u_9_0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_1 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xE0BB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_1"; using Fn = Fn_u_u_GetRenderBound_b_u_9_1; };
    ::System::Single u_u_GetRenderBound_b_u_9_1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_2 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0xE0BB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_2"; using Fn = Fn_u_u_GetRenderBound_b_u_9_2; };
    ::System::Single u_u_GetRenderBound_b_u_9_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_3 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0xE0BB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_3"; using Fn = Fn_u_u_GetRenderBound_b_u_9_3; };
    ::System::Single u_u_GetRenderBound_b_u_9_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_4 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_4 { static constexpr ::std::uintptr_t rva = 0xE0BB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_4"; using Fn = Fn_u_u_GetRenderBound_b_u_9_4; };
    ::System::Single u_u_GetRenderBound_b_u_9_4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRenderBound_b_u_9_5 = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_GetRenderBound_b_u_9_5 { static constexpr ::std::uintptr_t rva = 0xE0BB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRenderBound>b__9_5"; using Fn = Fn_u_u_GetRenderBound_b_u_9_5; };
    ::System::Single u_u_GetRenderBound_b_u_9_5(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_U_U_C_GETRENDERBOUND_B_9_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PathDeformBehavior__u_u_c) == 0x10, "Effect_PathDeformBehavior__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
