#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC05CE40)
#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_0_OFFSET UNITYSDK_OFFSET(0xC0644B0)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80284u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_validate = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x20u;
    static constexpr ::std::size_t kField_ignoreY = 0x28u;
    static constexpr ::std::size_t kField_playerPos = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC05CE40u;
    static constexpr ::std::uintptr_t kRva_m_TryFindOccludedLandingTowardCamera_b_u_0 = 0xC0644B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 80284u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::JEKAHBPEMCH* u_u_4_u_this; // 0x10
    ::Il2CppObject* validate; // 0x18
    ::Il2CppObject* u_u_9_u_0; // 0x20
    ::System::Int32 ignoreY; // 0x28
    ::UnityEngine::Vector3 playerPos; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC05CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFindOccludedLandingTowardCamera_b_u_0 = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*);
    struct Hook_m_TryFindOccludedLandingTowardCamera_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0644B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryFindOccludedLandingTowardCamera>b__0"; using Fn = Fn_m_TryFindOccludedLandingTowardCamera_b_u_0; };
    ::System::Boolean m_TryFindOccludedLandingTowardCamera_b_u_0(::DNFFEFPKDPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_0_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0) == 0x38, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0, u_u_4_u_this) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0, validate) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0.validate offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0, u_u_9_u_0) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0, ignoreY) == 0x28, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0.ignoreY offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_0, playerPos) == 0x2C, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_0.playerPos offset mismatch");
UNITYSDK_DIAG_POP
