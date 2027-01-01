#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE876FE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE877020)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_GUESTCOLLIDERENABLECLOSURE_B_16_0_OFFSET UNITYSDK_OFFSET(0xE877030)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimPropPhysicsProxyView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x416B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x416B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE876FE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE877020u;
    static constexpr ::std::uintptr_t kRva_u_u_GuestColliderEnableClosure_b_u_16_0 = 0xE877030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPropPhysicsProxyView__u_u_c_TypeDefinitionIndex = 80786u;
#pragma pack(push, 1)
class FiveDimPropPhysicsProxyView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimPropPhysicsProxyView__u_u_c_TypeDefinitionIndex, 0x416B0u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimPropPhysicsProxyView__u_u_c_TypeDefinitionIndex, 0x416B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE876FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE877020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GuestColliderEnableClosure_b_u_16_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_GuestColliderEnableClosure_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE877030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GuestColliderEnableClosure>b__16_0"; using Fn = Fn_u_u_GuestColliderEnableClosure_b_u_16_0; };
    ::System::Void u_u_GuestColliderEnableClosure_b_u_16_0(::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView* a1, ::UnityEngine::Collider* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_GUESTCOLLIDERENABLECLOSURE_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPROPPHYSICSPROXYVIEW_U_U_C_GUESTCOLLIDERENABLECLOSURE_B_16_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPropPhysicsProxyView__u_u_c) == 0x10, "FiveDimPropPhysicsProxyView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
