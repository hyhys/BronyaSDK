#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178C7C90)
#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_ONPRELOADTIMELINEASSETFINISH_B_1_OFFSET UNITYSDK_OFFSET(0x178C8310)

namespace offsets {
struct HPPNAAGGAMP__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50388u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_timelinePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C7C90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPreloadTimelineAssetFinish_b_u_1 = 0x178C8310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPNAAGGAMP__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 50388u;
#pragma pack(push, 1)
class HPPNAAGGAMP__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::HPPNAAGGAMP* u_u_4_u_this; // 0x10
    ::System::String* timelinePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPreloadTimelineAssetFinish_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPreloadTimelineAssetFinish_b_u_1 { static constexpr ::std::uintptr_t rva = 0x178C8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPreloadTimelineAssetFinish>b__1"; using Fn = Fn_u_u_OnPreloadTimelineAssetFinish_b_u_1; };
    ::System::Void u_u_OnPreloadTimelineAssetFinish_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_ONPRELOADTIMELINEASSETFINISH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS33_0_ONPRELOADTIMELINEASSETFINISH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPNAAGGAMP__u_u_c_u_DisplayClass33_0) == 0x20, "HPPNAAGGAMP__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(HPPNAAGGAMP__u_u_c_u_DisplayClass33_0, u_u_4_u_this) == 0x10, "HPPNAAGGAMP__u_u_c_u_DisplayClass33_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HPPNAAGGAMP__u_u_c_u_DisplayClass33_0, timelinePath) == 0x18, "HPPNAAGGAMP__u_u_c_u_DisplayClass33_0.timelinePath offset mismatch");
UNITYSDK_DIAG_POP
