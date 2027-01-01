#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2D3F0)
#define NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_0_OFFSET UNITYSDK_OFFSET(0xCD2E190)
#define NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_1_OFFSET UNITYSDK_OFFSET(0xCD2E380)

namespace offsets {
struct NMMNJLDKJMD__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79043u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2D3F0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadAreaWithLoading_b_u_0 = 0xCD2E190u;
    static constexpr ::std::uintptr_t kRva_m_UnloadAreaWithLoading_b_u_1 = 0xCD2E380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMMNJLDKJMD__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 79043u;
#pragma pack(push, 1)
class NMMNJLDKJMD__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::System::Action* onFinish; // 0x18
    ::NMMNJLDKJMD* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadAreaWithLoading_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadAreaWithLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCD2E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnloadAreaWithLoading>b__0"; using Fn = Fn_m_UnloadAreaWithLoading_b_u_0; };
    ::System::Void m_UnloadAreaWithLoading_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadAreaWithLoading_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadAreaWithLoading_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCD2E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnloadAreaWithLoading>b__1"; using Fn = Fn_m_UnloadAreaWithLoading_b_u_1; };
    ::System::Void m_UnloadAreaWithLoading_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_U_U_C_U_DISPLAYCLASS7_0_UNLOADAREAWITHLOADING_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMMNJLDKJMD__u_u_c_u_DisplayClass7_0) == 0x28, "NMMNJLDKJMD__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass7_0, u_u_9_u_1) == 0x10, "NMMNJLDKJMD__u_u_c_u_DisplayClass7_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass7_0, onFinish) == 0x18, "NMMNJLDKJMD__u_u_c_u_DisplayClass7_0.onFinish offset mismatch");
static_assert(offsetof(NMMNJLDKJMD__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x20, "NMMNJLDKJMD__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
