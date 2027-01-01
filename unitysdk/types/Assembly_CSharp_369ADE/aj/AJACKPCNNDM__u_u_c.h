#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJACKPCNNDM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A45E60)
#define AJACKPCNNDM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x12A45EA0)
#define AJACKPCNNDM_U_U_C_COLLECTRENDERERS_B_8_0_OFFSET UNITYSDK_OFFSET(0x12A45EB0)

namespace offsets {
struct AJACKPCNNDM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x2E540u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2E548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x12A45E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A45EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectRenderers_b_u_8_0 = 0x12A45EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJACKPCNNDM__u_u_c_TypeDefinitionIndex = 62640u;
#pragma pack(push, 1)
class AJACKPCNNDM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AJACKPCNNDM__u_u_c_TypeDefinitionIndex, 0x2E540u));
    }
    [[nodiscard]] static ::AJACKPCNNDM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AJACKPCNNDM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AJACKPCNNDM__u_u_c_TypeDefinitionIndex, 0x2E548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x12A45E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJACKPCNNDM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJACKPCNNDM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A45EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJACKPCNNDM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJACKPCNNDM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectRenderers_b_u_8_0 = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_u_u_CollectRenderers_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x12A45EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectRenderers>b__8_0"; using Fn = Fn_u_u_CollectRenderers_b_u_8_0; };
    ::System::Boolean u_u_CollectRenderers_b_u_8_0(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJACKPCNNDM_U_U_C_COLLECTRENDERERS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJACKPCNNDM_U_U_C_COLLECTRENDERERS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJACKPCNNDM__u_u_c) == 0x10, "AJACKPCNNDM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
