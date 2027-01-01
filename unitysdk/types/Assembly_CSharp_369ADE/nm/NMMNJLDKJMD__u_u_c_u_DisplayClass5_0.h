#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2D1B0)
#define NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_SWITCHAREA_B_0_OFFSET UNITYSDK_OFFSET(0xCD2E0C0)

namespace offsets {
struct NMMNJLDKJMD__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79042u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_areaPath = 0x20u;
    static constexpr ::std::size_t kField_rotation = 0x28u;
    static constexpr ::std::size_t kField_position = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2D1B0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchArea_b_u_0 = 0xCD2E0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMMNJLDKJMD__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 79042u;
#pragma pack(push, 1)
class NMMNJLDKJMD__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::NMMNJLDKJMD* u_u_4_u_this; // 0x18
    ::System::String* areaPath; // 0x20
    ::UnityEngine::Quaternion rotation; // 0x28
    ::UnityEngine::Vector3 position; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchArea_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCD2E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchArea>b__0"; using Fn = Fn_m_SwitchArea_b_u_0; };
    ::System::Void m_SwitchArea_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_SWITCHAREA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS5_0_SWITCHAREA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0) == 0x48, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0, onFinish) == 0x10, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0.onFinish offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0, areaPath) == 0x20, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0.areaPath offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0, rotation) == 0x28, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0.rotation offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass5_0, position) == 0x38, "NMMNJLDKJMD__u_u_c_u_DisplayClass5_0.position offset mismatch");
UNITYSDK_DIAG_POP
