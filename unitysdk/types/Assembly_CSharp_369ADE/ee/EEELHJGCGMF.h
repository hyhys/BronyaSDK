#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EEELHJGCGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x2E25340)
#define EEELHJGCGMF_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D3A8B0)
#define EEELHJGCGMF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define EEELHJGCGMF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x1690)
#define EEELHJGCGMF_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x2020)
#define EEELHJGCGMF_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x15D3A370)
#define EEELHJGCGMF_EJEGBMKKBFH_OFFSET UNITYSDK_OFFSET(0x15D3A670)

namespace offsets {
struct EEELHJGCGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86010u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2E25340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15D3A8B0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x1690u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0x2020u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x15D3A370u;
    static constexpr ::std::uintptr_t kRva_EJEGBMKKBFH = 0x15D3A670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEELHJGCGMF_TypeDefinitionIndex = 86010u;
#pragma pack(push, 1)
struct EEELHJGCGMF {
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_Rotation_k_u_BackingField; // 0xC
    ::UnityEngine::Vector3 m_Scale_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EEELHJGCGMF* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::EEELHJGCGMF*>(::Il2CppClass::GetStaticFieldFromIndex(EEELHJGCGMF_TypeDefinitionIndex, 0x9AE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2E25340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15D3A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Vector3 get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::UnityEngine::Vector3 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::EEELHJGCGMF (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x15D3A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::EEELHJGCGMF FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_FPKLDCGAJGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJEGBMKKBFH = ::UnityEngine::Vector3 (*)(::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EJEGBMKKBFH { static constexpr ::std::uintptr_t rva = 0x15D3A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEGBMKKBFH"; using Fn = Fn_EJEGBMKKBFH; };
    static ::UnityEngine::Vector3 EJEGBMKKBFH(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEELHJGCGMF_EJEGBMKKBFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEELHJGCGMF_EJEGBMKKBFH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEELHJGCGMF) == 0x24, "EEELHJGCGMF size mismatch");
static_assert(offsetof(EEELHJGCGMF, m_Position_k_u_BackingField) == 0x0, "EEELHJGCGMF.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(EEELHJGCGMF, m_Rotation_k_u_BackingField) == 0xC, "EEELHJGCGMF.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(EEELHJGCGMF, m_Scale_k_u_BackingField) == 0x18, "EEELHJGCGMF.m_Scale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
