#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1523EDF0)
#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_HANDLESYNCDYNAMICBORNCATMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0x15240250)

namespace offsets {
struct ECPGBDINBAB__u_u_c_u_DisplayClass77_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_originStop = 0x18u;
    static constexpr ::std::size_t kField_moveTimeSec = 0x1Cu;
    static constexpr ::std::size_t kField_originalLookAtPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1523EDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleSyncDynamicBornCatMessage_b_u_0 = 0x15240250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPGBDINBAB__u_u_c_u_DisplayClass77_0_TypeDefinitionIndex = 82335u;
#pragma pack(push, 1)
class ECPGBDINBAB__u_u_c_u_DisplayClass77_0 : public ::Il2CppObject {
public:
    ::ECPGBDINBAB* u_u_4_u_this; // 0x10
    ::System::Boolean originStop; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single moveTimeSec; // 0x1C
    ::UnityEngine::Vector3 originalLookAtPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1523EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleSyncDynamicBornCatMessage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleSyncDynamicBornCatMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15240250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleSyncDynamicBornCatMessage>b__0"; using Fn = Fn_u_u_HandleSyncDynamicBornCatMessage_b_u_0; };
    ::System::Void u_u_HandleSyncDynamicBornCatMessage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_HANDLESYNCDYNAMICBORNCATMESSAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS77_0_HANDLESYNCDYNAMICBORNCATMESSAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPGBDINBAB__u_u_c_u_DisplayClass77_0) == 0x30, "ECPGBDINBAB__u_u_c_u_DisplayClass77_0 size mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass77_0, u_u_4_u_this) == 0x10, "ECPGBDINBAB__u_u_c_u_DisplayClass77_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass77_0, originStop) == 0x18, "ECPGBDINBAB__u_u_c_u_DisplayClass77_0.originStop offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass77_0, moveTimeSec) == 0x1C, "ECPGBDINBAB__u_u_c_u_DisplayClass77_0.moveTimeSec offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass77_0, originalLookAtPosition) == 0x20, "ECPGBDINBAB__u_u_c_u_DisplayClass77_0.originalLookAtPosition offset mismatch");
UNITYSDK_DIAG_POP
