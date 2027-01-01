#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x214621D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21462200)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_0_OFFSET UNITYSDK_OFFSET(0x21462210)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_1_OFFSET UNITYSDK_OFFSET(0x21462220)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_B_68_0_OFFSET UNITYSDK_OFFSET(0x21462230)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_51_0 = 0x3B020u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B028u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_51_1 = 0x3B030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214621D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21462200u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_51_0 = 0x21462210u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_51_1 = 0x21462220u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_68_0 = 0x21462230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugManager__u_u_c_TypeDefinitionIndex = 37203u;
#pragma pack(push, 1)
class DebugManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_51_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugManager__u_u_c_TypeDefinitionIndex, 0x3B020u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::DebugManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::DebugManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DebugManager__u_u_c_TypeDefinitionIndex, 0x3B028u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_51_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DebugManager__u_u_c_TypeDefinitionIndex, 0x3B030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214621D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21462200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_51_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0x21462210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__51_0"; using Fn = Fn_u_u_ctor_b_u_51_0; };
    ::System::Void u_u_ctor_b_u_51_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_51_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_51_1 { static constexpr ::std::uintptr_t rva = 0x21462220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__51_1"; using Fn = Fn_u_u_ctor_b_u_51_1; };
    ::System::Void u_u_ctor_b_u_51_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CTOR_B_51_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_68_0 = ::UnityEngine::Rendering::DebugManager* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0x21462230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__68_0"; using Fn = Fn_u_u_cctor_b_u_68_0; };
    ::UnityEngine::Rendering::DebugManager* u_u_cctor_b_u_68_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_B_68_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_U_U_C_CCTOR_B_68_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugManager__u_u_c) == 0x10, "DebugManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
