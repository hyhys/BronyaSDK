#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xF63A9E0)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF63ABB0)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF637D20)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_MIMCGMPIBHE_OFFSET UNITYSDK_OFFSET(0xF63A900)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_HCNFPLHKHDO_OFFSET UNITYSDK_OFFSET(0xF63A9F0)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KNJCAJDNOFC_OFFSET UNITYSDK_OFFSET(0xF63AAD0)
#define RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF6380A0)

namespace RPG::Client::TAUtils {
namespace offsets {
struct Vector3AnimationCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76998u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::uint32_t kStatic_presets = 0x1F670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63A9E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF63ABB0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF637D20u;
    static constexpr ::std::uintptr_t kRva_MIMCGMPIBHE = 0xF63A900u;
    static constexpr ::std::uintptr_t kRva_HCNFPLHKHDO = 0xF63A9F0u;
    static constexpr ::std::uintptr_t kRva_KNJCAJDNOFC = 0xF63AAD0u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF6380A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector3AnimationCurve_TypeDefinitionIndex = 76998u;
#pragma pack(push, 1)
class Vector3AnimationCurve : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* x; // 0x10
    ::UnityEngine::AnimationCurve* y; // 0x18
    ::UnityEngine::AnimationCurve* z; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::TAUtils::Vector3AnimationCurve*>** StaticGet_presets() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::TAUtils::Vector3AnimationCurve*>**>(::Il2CppClass::GetStaticFieldFromIndex(Vector3AnimationCurve_TypeDefinitionIndex, 0x1F670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF63ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF637D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Vector3 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIMCGMPIBHE = ::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MIMCGMPIBHE { static constexpr ::std::uintptr_t rva = 0xF63A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMCGMPIBHE"; using Fn = Fn_MIMCGMPIBHE; };
    static ::RPG::Client::TAUtils::Vector3AnimationCurve* MIMCGMPIBHE(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_MIMCGMPIBHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_MIMCGMPIBHE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HCNFPLHKHDO = ::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HCNFPLHKHDO { static constexpr ::std::uintptr_t rva = 0xF63A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNFPLHKHDO"; using Fn = Fn_HCNFPLHKHDO; };
    static ::RPG::Client::TAUtils::Vector3AnimationCurve* HCNFPLHKHDO(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_HCNFPLHKHDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_HCNFPLHKHDO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KNJCAJDNOFC = ::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KNJCAJDNOFC { static constexpr ::std::uintptr_t rva = 0xF63AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJCAJDNOFC"; using Fn = Fn_KNJCAJDNOFC; };
    static ::RPG::Client::TAUtils::Vector3AnimationCurve* KNJCAJDNOFC(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KNJCAJDNOFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector3AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_KNJCAJDNOFC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF6380A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR3ANIMATIONCURVE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector3AnimationCurve) == 0x28, "Vector3AnimationCurve size mismatch");
static_assert(offsetof(Vector3AnimationCurve, x) == 0x10, "Vector3AnimationCurve.x offset mismatch");
static_assert(offsetof(Vector3AnimationCurve, y) == 0x18, "Vector3AnimationCurve.y offset mismatch");
static_assert(offsetof(Vector3AnimationCurve, z) == 0x20, "Vector3AnimationCurve.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
