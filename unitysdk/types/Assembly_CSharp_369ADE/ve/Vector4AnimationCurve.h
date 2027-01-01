#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xF63B4A0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF63B6B0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF637E10)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_EBDLEPNBPHA_OFFSET UNITYSDK_OFFSET(0xF63AEE0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_BCBABCIKDNH_OFFSET UNITYSDK_OFFSET(0xF63B010)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CFGNKJFLGKK_OFFSET UNITYSDK_OFFSET(0xF63B0F0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MCKJFEGPDHF_OFFSET UNITYSDK_OFFSET(0xF63B230)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_LHNIOAMBKEM_OFFSET UNITYSDK_OFFSET(0xF63B2D0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MIMCGMPIBHE_OFFSET UNITYSDK_OFFSET(0xF63B3A0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_HCNFPLHKHDO_OFFSET UNITYSDK_OFFSET(0xF63B4B0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KNJCAJDNOFC_OFFSET UNITYSDK_OFFSET(0xF63B5B0)
#define RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF638100)

namespace RPG::Client::TAUtils {
namespace offsets {
struct Vector4AnimationCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76999u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::size_t kField_w = 0x28u;
    static constexpr ::std::uint32_t kStatic_presets = 0x1F6C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63B4A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF63B6B0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF637E10u;
    static constexpr ::std::uintptr_t kRva_EBDLEPNBPHA = 0xF63AEE0u;
    static constexpr ::std::uintptr_t kRva_BCBABCIKDNH = 0xF63B010u;
    static constexpr ::std::uintptr_t kRva_CFGNKJFLGKK = 0xF63B0F0u;
    static constexpr ::std::uintptr_t kRva_MCKJFEGPDHF = 0xF63B230u;
    static constexpr ::std::uintptr_t kRva_LHNIOAMBKEM = 0xF63B2D0u;
    static constexpr ::std::uintptr_t kRva_MIMCGMPIBHE = 0xF63B3A0u;
    static constexpr ::std::uintptr_t kRva_HCNFPLHKHDO = 0xF63B4B0u;
    static constexpr ::std::uintptr_t kRva_KNJCAJDNOFC = 0xF63B5B0u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF638100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector4AnimationCurve_TypeDefinitionIndex = 76999u;
#pragma pack(push, 1)
class Vector4AnimationCurve : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* x; // 0x10
    ::UnityEngine::AnimationCurve* y; // 0x18
    ::UnityEngine::AnimationCurve* z; // 0x20
    ::UnityEngine::AnimationCurve* w; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::TAUtils::Vector4AnimationCurve*>** StaticGet_presets() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::TAUtils::Vector4AnimationCurve*>**>(::Il2CppClass::GetStaticFieldFromIndex(Vector4AnimationCurve_TypeDefinitionIndex, 0x1F6C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF63B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF637E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Vector4 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBDLEPNBPHA = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EBDLEPNBPHA { static constexpr ::std::uintptr_t rva = 0xF63AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDLEPNBPHA"; using Fn = Fn_EBDLEPNBPHA; };
    ::UnityEngine::Vector3 EBDLEPNBPHA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_EBDLEPNBPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_EBDLEPNBPHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCBABCIKDNH = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_BCBABCIKDNH { static constexpr ::std::uintptr_t rva = 0xF63B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBABCIKDNH"; using Fn = Fn_BCBABCIKDNH; };
    ::System::Void BCBABCIKDNH(::System::Single a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_BCBABCIKDNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_BCBABCIKDNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFGNKJFLGKK = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_CFGNKJFLGKK { static constexpr ::std::uintptr_t rva = 0xF63B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGNKJFLGKK"; using Fn = Fn_CFGNKJFLGKK; };
    ::System::Void CFGNKJFLGKK(::System::Int32 a1, ::UnityEngine::Keyframe a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CFGNKJFLGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_CFGNKJFLGKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCKJFEGPDHF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCKJFEGPDHF { static constexpr ::std::uintptr_t rva = 0xF63B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCKJFEGPDHF"; using Fn = Fn_MCKJFEGPDHF; };
    ::System::Void MCKJFEGPDHF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MCKJFEGPDHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MCKJFEGPDHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHNIOAMBKEM = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_LHNIOAMBKEM { static constexpr ::std::uintptr_t rva = 0xF63B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHNIOAMBKEM"; using Fn = Fn_LHNIOAMBKEM; };
    ::System::Void LHNIOAMBKEM(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_LHNIOAMBKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_LHNIOAMBKEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIMCGMPIBHE = ::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MIMCGMPIBHE { static constexpr ::std::uintptr_t rva = 0xF63B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMCGMPIBHE"; using Fn = Fn_MIMCGMPIBHE; };
    static ::RPG::Client::TAUtils::Vector4AnimationCurve* MIMCGMPIBHE(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MIMCGMPIBHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_MIMCGMPIBHE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HCNFPLHKHDO = ::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HCNFPLHKHDO { static constexpr ::std::uintptr_t rva = 0xF63B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNFPLHKHDO"; using Fn = Fn_HCNFPLHKHDO; };
    static ::RPG::Client::TAUtils::Vector4AnimationCurve* HCNFPLHKHDO(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_HCNFPLHKHDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_HCNFPLHKHDO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KNJCAJDNOFC = ::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KNJCAJDNOFC { static constexpr ::std::uintptr_t rva = 0xF63B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJCAJDNOFC"; using Fn = Fn_KNJCAJDNOFC; };
    static ::RPG::Client::TAUtils::Vector4AnimationCurve* KNJCAJDNOFC(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KNJCAJDNOFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::Vector4AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_KNJCAJDNOFC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF638100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_VECTOR4ANIMATIONCURVE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector4AnimationCurve) == 0x30, "Vector4AnimationCurve size mismatch");
static_assert(offsetof(Vector4AnimationCurve, x) == 0x10, "Vector4AnimationCurve.x offset mismatch");
static_assert(offsetof(Vector4AnimationCurve, y) == 0x18, "Vector4AnimationCurve.y offset mismatch");
static_assert(offsetof(Vector4AnimationCurve, z) == 0x20, "Vector4AnimationCurve.z offset mismatch");
static_assert(offsetof(Vector4AnimationCurve, w) == 0x28, "Vector4AnimationCurve.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
