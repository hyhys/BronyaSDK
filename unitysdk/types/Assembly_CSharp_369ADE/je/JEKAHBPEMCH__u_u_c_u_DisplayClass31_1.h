#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC05CE50)
#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_1_OFFSET UNITYSDK_OFFSET(0xC064660)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass31_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80285u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_ground2D = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC05CE50u;
    static constexpr ::std::uintptr_t kRva_m_TryFindOccludedLandingTowardCamera_b_u_1 = 0xC064660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass31_1_TypeDefinitionIndex = 80285u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass31_1 : public ::Il2CppObject {
public:
    ::JEKAHBPEMCH__u_u_c_u_DisplayClass31_0* CS_u_8_u_locals1; // 0x10
    ::DNFFEFPKDPC* ground2D; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC05CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFindOccludedLandingTowardCamera_b_u_1 = ::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*);
    struct Hook_m_TryFindOccludedLandingTowardCamera_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC064660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryFindOccludedLandingTowardCamera>b__1"; using Fn = Fn_m_TryFindOccludedLandingTowardCamera_b_u_1; };
    ::System::Boolean m_TryFindOccludedLandingTowardCamera_b_u_1(::DNFFEFPKDPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFFEFPKDPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS31_1_TRYFINDOCCLUDEDLANDINGTOWARDCAMERA_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_1) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_1 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_1, CS_u_8_u_locals1) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass31_1, ground2D) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass31_1.ground2D offset mismatch");
UNITYSDK_DIAG_POP
