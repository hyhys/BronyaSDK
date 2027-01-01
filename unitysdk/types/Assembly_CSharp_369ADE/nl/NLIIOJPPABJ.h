#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLIIOJPPABJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2AD70)
#define NLIIOJPPABJ_HKELLKAAHNN_OFFSET UNITYSDK_OFFSET(0x2AD80)
#define NLIIOJPPABJ_HHCBBGLHFAN_OFFSET UNITYSDK_OFFSET(0x2ADE0)

namespace offsets {
struct NLIIOJPPABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57052u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x0u;
    static constexpr ::std::size_t kField_PJHPCMBDACD = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2AD70u;
    static constexpr ::std::uintptr_t kRva_HKELLKAAHNN = 0x2AD80u;
    static constexpr ::std::uintptr_t kRva_HHCBBGLHFAN = 0x2ADE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLIIOJPPABJ_TypeDefinitionIndex = 57052u;
#pragma pack(push, 1)
struct NLIIOJPPABJ {
    ::System::Single COAELIHGAHH; // 0x0
    ::System::Single PJHPCMBDACD; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rigidbody*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rigidbody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLIIOJPPABJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rigidbody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLIIOJPPABJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_HKELLKAAHNN { static constexpr ::std::uintptr_t rva = 0x2AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKELLKAAHNN"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3, typename _SdkP1 = ::UnityEngine::Vector3>
    ::System::Boolean HKELLKAAHNN(_SdkP0 a1, _SdkP1 a2, ::UnityEngine::RaycastHit* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLIIOJPPABJ_HKELLKAAHNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLIIOJPPABJ_HKELLKAAHNN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HHCBBGLHFAN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HHCBBGLHFAN { static constexpr ::std::uintptr_t rva = 0x2ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCBBGLHFAN"; using Fn = Fn_HHCBBGLHFAN; };
    ::System::Single HHCBBGLHFAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLIIOJPPABJ_HHCBBGLHFAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLIIOJPPABJ_HHCBBGLHFAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLIIOJPPABJ) == 0x8, "NLIIOJPPABJ size mismatch");
static_assert(offsetof(NLIIOJPPABJ, COAELIHGAHH) == 0x0, "NLIIOJPPABJ.COAELIHGAHH offset mismatch");
static_assert(offsetof(NLIIOJPPABJ, PJHPCMBDACD) == 0x4, "NLIIOJPPABJ.PJHPCMBDACD offset mismatch");
UNITYSDK_DIAG_POP
