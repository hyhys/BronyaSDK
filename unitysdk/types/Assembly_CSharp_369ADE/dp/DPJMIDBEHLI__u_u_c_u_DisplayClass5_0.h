#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144D1860)
#define DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_0_OFFSET UNITYSDK_OFFSET(0x144E1F20)
#define DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_1_OFFSET UNITYSDK_OFFSET(0x144E1F50)

namespace offsets {
struct DPJMIDBEHLI__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80142u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_match3SoloData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144D1860u;
    static constexpr ::std::uintptr_t kRva_m_RestoreGameReplay_b_u_0 = 0x144E1F20u;
    static constexpr ::std::uintptr_t kRva_m_RestoreGameReplay_b_u_1 = 0x144E1F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJMIDBEHLI__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 80142u;
#pragma pack(push, 1)
class DPJMIDBEHLI__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::BHMEPBAGOFF* match3SoloData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144D1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestoreGameReplay_b_u_0 = ::System::Boolean (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*);
    struct Hook_m_RestoreGameReplay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x144E1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RestoreGameReplay>b__0"; using Fn = Fn_m_RestoreGameReplay_b_u_0; };
    ::System::Boolean m_RestoreGameReplay_b_u_0(::KLGJDILNNDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestoreGameReplay_b_u_1 = ::System::Boolean (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*);
    struct Hook_m_RestoreGameReplay_b_u_1 { static constexpr ::std::uintptr_t rva = 0x144E1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RestoreGameReplay>b__1"; using Fn = Fn_m_RestoreGameReplay_b_u_1; };
    ::System::Boolean m_RestoreGameReplay_b_u_1(::KLGJDILNNDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLGJDILNNDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_U_DISPLAYCLASS5_0_RESTOREGAMEREPLAY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJMIDBEHLI__u_u_c_u_DisplayClass5_0) == 0x18, "DPJMIDBEHLI__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(DPJMIDBEHLI__u_u_c_u_DisplayClass5_0, match3SoloData) == 0x10, "DPJMIDBEHLI__u_u_c_u_DisplayClass5_0.match3SoloData offset mismatch");
UNITYSDK_DIAG_POP
