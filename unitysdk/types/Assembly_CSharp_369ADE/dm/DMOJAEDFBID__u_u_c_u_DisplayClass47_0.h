#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHMMEEMJOB.h"

#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCD0C0)
#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_TRYHIGHTLIGHTBUFFPANEL_B_0_OFFSET UNITYSDK_OFFSET(0x11CD1450)

namespace offsets {
struct DMOJAEDFBID__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74506u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCD0C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryHightLightBuffPanel_b_u_0 = 0x11CD1450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOJAEDFBID__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 74506u;
#pragma pack(push, 1)
class DMOJAEDFBID__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::DMOJAEDFBID* u_u_4_u_this; // 0x10
    ::BAHMMEEMJOB data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryHightLightBuffPanel_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryHightLightBuffPanel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11CD1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryHightLightBuffPanel>b__0"; using Fn = Fn_u_u_TryHightLightBuffPanel_b_u_0; };
    ::System::Void u_u_TryHightLightBuffPanel_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_TRYHIGHTLIGHTBUFFPANEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS47_0_TRYHIGHTLIGHTBUFFPANEL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOJAEDFBID__u_u_c_u_DisplayClass47_0) == 0x30, "DMOJAEDFBID__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(DMOJAEDFBID__u_u_c_u_DisplayClass47_0, u_u_4_u_this) == 0x10, "DMOJAEDFBID__u_u_c_u_DisplayClass47_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMOJAEDFBID__u_u_c_u_DisplayClass47_0, data) == 0x18, "DMOJAEDFBID__u_u_c_u_DisplayClass47_0.data offset mismatch");
UNITYSDK_DIAG_POP
