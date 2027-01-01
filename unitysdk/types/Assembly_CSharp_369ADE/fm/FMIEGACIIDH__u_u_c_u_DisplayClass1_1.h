#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0x172C2240)
#define FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_ONTASKBEGIN_B_1_OFFSET UNITYSDK_OFFSET(0x172C2270)

namespace offsets {
struct FMIEGACIIDH__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stageBattleTargetID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C2240u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1 = 0x172C2270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMIEGACIIDH__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 57987u;
#pragma pack(push, 1)
class FMIEGACIIDH__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::System::UInt32 stageBattleTargetID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1 = ::System::Boolean (*)(void*, ::PBNONKAIAMK*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x172C2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1"; using Fn = Fn_m_OnTaskBegin_b_u_1; };
    ::System::Boolean m_OnTaskBegin_b_u_1(::PBNONKAIAMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_ONTASKBEGIN_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBNONKAIAMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIEGACIIDH_U_U_C_U_DISPLAYCLASS1_1_ONTASKBEGIN_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMIEGACIIDH__u_u_c_u_DisplayClass1_1) == 0x18, "FMIEGACIIDH__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(FMIEGACIIDH__u_u_c_u_DisplayClass1_1, stageBattleTargetID) == 0x10, "FMIEGACIIDH__u_u_c_u_DisplayClass1_1.stageBattleTargetID offset mismatch");
UNITYSDK_DIAG_POP
