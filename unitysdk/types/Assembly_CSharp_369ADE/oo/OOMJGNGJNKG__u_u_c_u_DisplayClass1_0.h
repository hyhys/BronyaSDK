#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloatMessageType.h"

#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD094180)
#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_0_OFFSET UNITYSDK_OFFSET(0xD095A60)
#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_1_OFFSET UNITYSDK_OFFSET(0xD095B60)
#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_2_OFFSET UNITYSDK_OFFSET(0xD095B80)

namespace offsets {
struct OOMJGNGJNKG__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74751u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD094180u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllToast_b_u_0 = 0xD095A60u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllToast_b_u_1 = 0xD095B60u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllToast_b_u_2 = 0xD095B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMJGNGJNKG__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 74751u;
#pragma pack(push, 1)
class OOMJGNGJNKG__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloatMessageType messageType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD094180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllToast_b_u_0 = ::System::Boolean (*)(void*, ::BDOHIOEMGCI*, const ::MethodInfo*);
    struct Hook_m_ClearAllToast_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD095A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearAllToast>b__0"; using Fn = Fn_m_ClearAllToast_b_u_0; };
    ::System::Boolean m_ClearAllToast_b_u_0(::BDOHIOEMGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BDOHIOEMGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAllToast_b_u_1 = ::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*);
    struct Hook_m_ClearAllToast_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD095B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearAllToast>b__1"; using Fn = Fn_m_ClearAllToast_b_u_1; };
    ::System::Boolean m_ClearAllToast_b_u_1(::GOJNGCCBOGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAllToast_b_u_2 = ::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*);
    struct Hook_m_ClearAllToast_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD095B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearAllToast>b__2"; using Fn = Fn_m_ClearAllToast_b_u_2; };
    ::System::Boolean m_ClearAllToast_b_u_2(::GOJNGCCBOGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS1_0_CLEARALLTOAST_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMJGNGJNKG__u_u_c_u_DisplayClass1_0) == 0x18, "OOMJGNGJNKG__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(OOMJGNGJNKG__u_u_c_u_DisplayClass1_0, messageType) == 0x10, "OOMJGNGJNKG__u_u_c_u_DisplayClass1_0.messageType offset mismatch");
UNITYSDK_DIAG_POP
