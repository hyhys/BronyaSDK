#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOKCGCNICDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9BD30)
#define NOKCGCNICDJ_GET_CAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xCD9BD20)

namespace offsets {
struct NOKCGCNICDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraController_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MMAEKKAKCLH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9BD30u;
    static constexpr ::std::uintptr_t kRva_get_CameraController = 0xCD9BD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKCGCNICDJ_TypeDefinitionIndex = 83118u;
#pragma pack(push, 1)
class NOKCGCNICDJ : public ::Il2CppObject {
public:
    ::MJAPFAECMBN* m_CameraController_k_u_BackingField; // 0x10
    ::System::Boolean MMAEKKAKCLH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKCGCNICDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKCGCNICDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraController = ::MJAPFAECMBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraController { static constexpr ::std::uintptr_t rva = 0xCD9BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraController"; using Fn = Fn_get_CameraController; };
    ::MJAPFAECMBN* get_CameraController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKCGCNICDJ_GET_CAMERACONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJAPFAECMBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKCGCNICDJ_GET_CAMERACONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKCGCNICDJ) == 0x20, "NOKCGCNICDJ size mismatch");
static_assert(offsetof(NOKCGCNICDJ, m_CameraController_k_u_BackingField) == 0x10, "NOKCGCNICDJ.m_CameraController_k_u_BackingField offset mismatch");
static_assert(offsetof(NOKCGCNICDJ, MMAEKKAKCLH) == 0x18, "NOKCGCNICDJ.MMAEKKAKCLH offset mismatch");
UNITYSDK_DIAG_POP
