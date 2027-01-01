#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x10399710)
#define DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_SYNCMOTIONINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1039B600)

namespace offsets {
struct DHGNBCEBBKC__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_expireTime = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10399710u;
    static constexpr ::std::uintptr_t kRva_m_SyncMotionInfo_b_u_0 = 0x1039B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGNBCEBBKC__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 69517u;
#pragma pack(push, 1)
class DHGNBCEBBKC__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::UInt64 expireTime; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10399710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMotionInfo_b_u_0 = ::System::Boolean (*)(void*, ::JOLAHHGIFHA*, const ::MethodInfo*);
    struct Hook_m_SyncMotionInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1039B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncMotionInfo>b__0"; using Fn = Fn_m_SyncMotionInfo_b_u_0; };
    ::System::Boolean m_SyncMotionInfo_b_u_0(::JOLAHHGIFHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_SYNCMOTIONINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOLAHHGIFHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_U_DISPLAYCLASS3_0_SYNCMOTIONINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGNBCEBBKC__u_u_c_u_DisplayClass3_0) == 0x18, "DHGNBCEBBKC__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(DHGNBCEBBKC__u_u_c_u_DisplayClass3_0, expireTime) == 0x10, "DHGNBCEBBKC__u_u_c_u_DisplayClass3_0.expireTime offset mismatch");
UNITYSDK_DIAG_POP
