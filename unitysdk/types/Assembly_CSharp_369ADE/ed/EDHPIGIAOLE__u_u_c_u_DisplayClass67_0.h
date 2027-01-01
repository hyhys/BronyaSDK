#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06880)
#define EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_STARTMOVEIMPV2_B_0_OFFSET UNITYSDK_OFFSET(0x15D06E90)

namespace offsets {
struct EDHPIGIAOLE__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59771u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapRotationManager = 0x10u;
    static constexpr ::std::size_t kField_endAnchorName = 0x18u;
    static constexpr ::std::size_t kField_startAnchorName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D06880u;
    static constexpr ::std::uintptr_t kRva_u_u_StartMoveImpV2_b_u_0 = 0x15D06E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHPIGIAOLE__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 59771u;
#pragma pack(push, 1)
class EDHPIGIAOLE__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::KDFFHMDFALG* mapRotationManager; // 0x10
    ::System::String* endAnchorName; // 0x18
    ::System::String* startAnchorName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D06880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartMoveImpV2_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartMoveImpV2_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15D06E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartMoveImpV2>b__0"; using Fn = Fn_u_u_StartMoveImpV2_b_u_0; };
    ::System::Void u_u_StartMoveImpV2_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_STARTMOVEIMPV2_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_U_U_C_U_DISPLAYCLASS67_0_STARTMOVEIMPV2_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHPIGIAOLE__u_u_c_u_DisplayClass67_0) == 0x28, "EDHPIGIAOLE__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(EDHPIGIAOLE__u_u_c_u_DisplayClass67_0, mapRotationManager) == 0x10, "EDHPIGIAOLE__u_u_c_u_DisplayClass67_0.mapRotationManager offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__u_u_c_u_DisplayClass67_0, endAnchorName) == 0x18, "EDHPIGIAOLE__u_u_c_u_DisplayClass67_0.endAnchorName offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__u_u_c_u_DisplayClass67_0, startAnchorName) == 0x20, "EDHPIGIAOLE__u_u_c_u_DisplayClass67_0.startAnchorName offset mismatch");
UNITYSDK_DIAG_POP
