#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E03940)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17E03980)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_5_0_OFFSET UNITYSDK_OFFSET(0x17E03990)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_6_0_OFFSET UNITYSDK_OFFSET(0x17E039E0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct MaterialRepository__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0xC88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xC90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E03940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E03980u;
    static constexpr ::std::uintptr_t kRva_m_Get_b_u_5_0 = 0x17E03990u;
    static constexpr ::std::uintptr_t kRva_m_Get_b_u_6_0 = 0x17E039E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialRepository__u_u_c_TypeDefinitionIndex = 41507u;
#pragma pack(push, 1)
class MaterialRepository__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Coffee::UIParticleInternal::MaterialRepository__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Coffee::UIParticleInternal::MaterialRepository__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialRepository__u_u_c_TypeDefinitionIndex, 0xC80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialRepository__u_u_c_TypeDefinitionIndex, 0xC88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialRepository__u_u_c_TypeDefinitionIndex, 0xC90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E03940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E03980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Get_b_u_5_0 = ::UnityEngine::Material* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Get_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x17E03990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Get>b__5_0"; using Fn = Fn_m_Get_b_u_5_0; };
    ::UnityEngine::Material* m_Get_b_u_5_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Get_b_u_6_0 = ::UnityEngine::Material* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Get_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x17E039E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Get>b__6_0"; using Fn = Fn_m_Get_b_u_6_0; };
    ::UnityEngine::Material* m_Get_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_U_U_C_GET_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialRepository__u_u_c) == 0x10, "MaterialRepository__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
