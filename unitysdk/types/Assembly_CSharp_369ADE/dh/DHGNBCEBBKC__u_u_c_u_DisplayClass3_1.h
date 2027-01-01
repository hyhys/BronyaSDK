#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x10399720)
#define DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_SYNCMOTIONINFO_B_2_OFFSET UNITYSDK_OFFSET(0x1039B620)

namespace offsets {
struct DHGNBCEBBKC__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69518u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_motionInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10399720u;
    static constexpr ::std::uintptr_t kRva_m_SyncMotionInfo_b_u_2 = 0x1039B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGNBCEBBKC__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 69518u;
#pragma pack(push, 1)
class DHGNBCEBBKC__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::JOLAHHGIFHA* motionInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10399720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMotionInfo_b_u_2 = ::System::Boolean (*)(void*, ::JOLAHHGIFHA*, const ::MethodInfo*);
    struct Hook_m_SyncMotionInfo_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1039B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncMotionInfo>b__2"; using Fn = Fn_m_SyncMotionInfo_b_u_2; };
    ::System::Boolean m_SyncMotionInfo_b_u_2(::JOLAHHGIFHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_SYNCMOTIONINFO_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOLAHHGIFHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_1_SYNCMOTIONINFO_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGNBCEBBKC__u_u_c_u_DisplayClass3_1) == 0x18, "DHGNBCEBBKC__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(DHGNBCEBBKC__u_u_c_u_DisplayClass3_1, motionInfo) == 0x10, "DHGNBCEBBKC__u_u_c_u_DisplayClass3_1.motionInfo offset mismatch");
UNITYSDK_DIAG_POP
