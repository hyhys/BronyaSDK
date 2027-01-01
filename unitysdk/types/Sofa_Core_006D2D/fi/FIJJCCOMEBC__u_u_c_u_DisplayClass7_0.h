#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E01A40)
#define FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0x20E01B00)
#define FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_1_OFFSET UNITYSDK_OFFSET(0x20E01C60)

namespace offsets {
struct FIJJCCOMEBC__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45938u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E01A40u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0x20E01B00u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_1 = 0x20E01C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIJJCCOMEBC__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 45938u;
#pragma pack(push, 1)
class FIJJCCOMEBC__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::FIJJCCOMEBC* u_u_4_u_this; // 0x10
    ::APKEHKECEMJ* context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E01A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E01B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::DEIPGFGBEMG* m_CreateStep_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_1 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20E01C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__1"; using Fn = Fn_m_CreateStep_b_u_1; };
    ::Cysharp::Threading::Tasks::UniTask m_CreateStep_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJJCCOMEBC_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIJJCCOMEBC__u_u_c_u_DisplayClass7_0) == 0x20, "FIJJCCOMEBC__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FIJJCCOMEBC__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "FIJJCCOMEBC__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FIJJCCOMEBC__u_u_c_u_DisplayClass7_0, context) == 0x18, "FIJJCCOMEBC__u_u_c_u_DisplayClass7_0.context offset mismatch");
UNITYSDK_DIAG_POP
