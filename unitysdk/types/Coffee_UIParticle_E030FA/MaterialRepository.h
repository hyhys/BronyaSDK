#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ha/Hash128.h"

#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E03900)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x17E03470)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_VALID_OFFSET UNITYSDK_OFFSET(0x17DFCB90)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0x17E03500)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_2 UNITYSDK_OFFSET(0x17E035B0)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_3 UNITYSDK_OFFSET(0x17E03750)
#define COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_RELEASE_OFFSET UNITYSDK_OFFSET(0x17DFC2B0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct MaterialRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Repository = 0xC70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E03900u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x17E03470u;
    static constexpr ::std::uintptr_t kRva_Valid = 0x17DFCB90u;
    static constexpr ::std::uintptr_t kRva_Get = 0x17E03500u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x17E035B0u;
    static constexpr ::std::uintptr_t kRva_Get_3 = 0x17E03750u;
    static constexpr ::std::uintptr_t kRva_Release = 0x17DFC2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialRepository_TypeDefinitionIndex = 41506u;
#pragma pack(push, 1)
class MaterialRepository : public ::Il2CppObject {
public:
    using u_u_c = ::Coffee::UIParticleInternal::MaterialRepository__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Repository() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialRepository_TypeDefinitionIndex, 0xC70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E03900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_count = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x17E03470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    static ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Valid = ::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Valid { static constexpr ::std::uintptr_t rva = 0x17DFCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Valid"; using Fn = Fn_Valid; };
    static ::System::Boolean Valid(::UnityEngine::Hash128 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_VALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get = ::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x17E03500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::Void Get(::UnityEngine::Hash128 a1, ::UnityEngine::Material** a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_2 = ::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::System::String*, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x17E035B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::System::Void Get_2(::UnityEngine::Hash128 a1, ::UnityEngine::Material** a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_3 = ::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Get_3 { static constexpr ::std::uintptr_t rva = 0x17E03750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_3; };
    static ::System::Void Get_3(::UnityEngine::Hash128 a1, ::UnityEngine::Material** a2, ::System::String* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Hash128, ::UnityEngine::Material**, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_GET_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x17DFC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    static ::System::Void Release(::UnityEngine::Material** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MATERIALREPOSITORY_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialRepository) == 0x10, "MaterialRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
