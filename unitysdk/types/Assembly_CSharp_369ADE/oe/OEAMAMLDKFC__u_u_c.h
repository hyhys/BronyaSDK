#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define OEAMAMLDKFC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCEFA820)
#define OEAMAMLDKFC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCEFA850)
#define OEAMAMLDKFC_U_U_C_QUERYGROUND_B_39_0_OFFSET UNITYSDK_OFFSET(0xCEFA860)

namespace offsets {
struct OEAMAMLDKFC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5B840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_0 = 0x5B848u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCEFA820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEFA850u;
    static constexpr ::std::uintptr_t kRva_u_u_QueryGround_b_u_39_0 = 0xCEFA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAMAMLDKFC__u_u_c_TypeDefinitionIndex = 80541u;
#pragma pack(push, 1)
class OEAMAMLDKFC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OEAMAMLDKFC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OEAMAMLDKFC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OEAMAMLDKFC__u_u_c_TypeDefinitionIndex, 0x5B840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_39_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OEAMAMLDKFC__u_u_c_TypeDefinitionIndex, 0x5B848u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCEFA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAMAMLDKFC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAMAMLDKFC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEFA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAMAMLDKFC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAMAMLDKFC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_QueryGround_b_u_39_0 = ::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_u_u_QueryGround_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xCEFA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_QueryGround>b__39_0"; using Fn = Fn_u_u_QueryGround_b_u_39_0; };
    ::System::Int32 u_u_QueryGround_b_u_39_0(::UnityEngine::RaycastHit a1, ::UnityEngine::RaycastHit a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAMAMLDKFC_U_U_C_QUERYGROUND_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAMAMLDKFC_U_U_C_QUERYGROUND_B_39_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAMAMLDKFC__u_u_c) == 0x10, "OEAMAMLDKFC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
