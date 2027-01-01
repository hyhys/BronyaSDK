#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1523E9F0)
#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_0_OFFSET UNITYSDK_OFFSET(0x15240190)
#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_1_OFFSET UNITYSDK_OFFSET(0x15240200)

namespace offsets {
struct ECPGBDINBAB__u_u_c_u_DisplayClass76_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectDataItem = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_effectIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1523E9F0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupFightEffectShowTarget_b_u_0 = 0x15240190u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupFightEffectShowTarget_b_u_1 = 0x15240200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPGBDINBAB__u_u_c_u_DisplayClass76_0_TypeDefinitionIndex = 82334u;
#pragma pack(push, 1)
class ECPGBDINBAB__u_u_c_u_DisplayClass76_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceEffectDataItem* effectDataItem; // 0x10
    ::ECPGBDINBAB* u_u_4_u_this; // 0x18
    ::System::Int32 effectIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1523E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupFightEffectShowTarget_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupFightEffectShowTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15240190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupFightEffectShowTarget>b__0"; using Fn = Fn_u_u_SetupFightEffectShowTarget_b_u_0; };
    ::System::Void u_u_SetupFightEffectShowTarget_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupFightEffectShowTarget_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupFightEffectShowTarget_b_u_1 { static constexpr ::std::uintptr_t rva = 0x15240200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupFightEffectShowTarget>b__1"; using Fn = Fn_u_u_SetupFightEffectShowTarget_b_u_1; };
    ::System::Void u_u_SetupFightEffectShowTarget_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS76_0_SETUPFIGHTEFFECTSHOWTARGET_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPGBDINBAB__u_u_c_u_DisplayClass76_0) == 0x28, "ECPGBDINBAB__u_u_c_u_DisplayClass76_0 size mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass76_0, effectDataItem) == 0x10, "ECPGBDINBAB__u_u_c_u_DisplayClass76_0.effectDataItem offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass76_0, u_u_4_u_this) == 0x18, "ECPGBDINBAB__u_u_c_u_DisplayClass76_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass76_0, effectIndex) == 0x20, "ECPGBDINBAB__u_u_c_u_DisplayClass76_0.effectIndex offset mismatch");
UNITYSDK_DIAG_POP
