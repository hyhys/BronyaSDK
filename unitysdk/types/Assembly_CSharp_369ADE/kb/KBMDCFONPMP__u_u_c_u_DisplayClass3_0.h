#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC28D6B0)
#define KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_SHOWDATAINFODIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xC28F440)

namespace offsets {
struct KBMDCFONPMP__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isAutoShownByChapterClear = 0x18u;
    static constexpr ::std::size_t kField_starNumOnBattleBegin = 0x1Cu;
    static constexpr ::std::size_t kField_starNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28D6B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowDataInfoDialog_b_u_0 = 0xC28F440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMDCFONPMP__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 78892u;
#pragma pack(push, 1)
class KBMDCFONPMP__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::KBMDCFONPMP* u_u_4_u_this; // 0x10
    ::System::Boolean isAutoShownByChapterClear; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 starNumOnBattleBegin; // 0x1C
    ::System::UInt32 starNum; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowDataInfoDialog_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ShowDataInfoDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC28F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDataInfoDialog>b__0"; using Fn = Fn_m_ShowDataInfoDialog_b_u_0; };
    ::System::Void m_ShowDataInfoDialog_b_u_0(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_SHOWDATAINFODIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_U_U_C_U_DISPLAYCLASS3_0_SHOWDATAINFODIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMDCFONPMP__u_u_c_u_DisplayClass3_0) == 0x28, "KBMDCFONPMP__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(KBMDCFONPMP__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "KBMDCFONPMP__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KBMDCFONPMP__u_u_c_u_DisplayClass3_0, isAutoShownByChapterClear) == 0x18, "KBMDCFONPMP__u_u_c_u_DisplayClass3_0.isAutoShownByChapterClear offset mismatch");
static_assert(offsetof(KBMDCFONPMP__u_u_c_u_DisplayClass3_0, starNumOnBattleBegin) == 0x1C, "KBMDCFONPMP__u_u_c_u_DisplayClass3_0.starNumOnBattleBegin offset mismatch");
static_assert(offsetof(KBMDCFONPMP__u_u_c_u_DisplayClass3_0, starNum) == 0x20, "KBMDCFONPMP__u_u_c_u_DisplayClass3_0.starNum offset mismatch");
UNITYSDK_DIAG_POP
