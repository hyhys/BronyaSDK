#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF07590)
#define BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_SENDUPDATERELICPRESETPLANRELICS_B_0_OFFSET UNITYSDK_OFFSET(0xBF07F10)

namespace offsets {
struct BFAFDCJCAEC__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_avatarID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF07590u;
    static constexpr ::std::uintptr_t kRva_m_SendUpdateRelicPresetPlanRelics_b_u_0 = 0xBF07F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFAFDCJCAEC__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70017u;
#pragma pack(push, 1)
class BFAFDCJCAEC__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::BFAFDCJCAEC* u_u_4_u_this; // 0x10
    ::System::UInt32 avatarID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF07590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendUpdateRelicPresetPlanRelics_b_u_0 = ::OIKGKBHIILL* (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*);
    struct Hook_m_SendUpdateRelicPresetPlanRelics_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF07F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendUpdateRelicPresetPlanRelics>b__0"; using Fn = Fn_m_SendUpdateRelicPresetPlanRelics_b_u_0; };
    ::OIKGKBHIILL* m_SendUpdateRelicPresetPlanRelics_b_u_0(::OIKGKBHIILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_SENDUPDATERELICPRESETPLANRELICS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIKGKBHIILL* (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_U_U_C_U_DISPLAYCLASS4_0_SENDUPDATERELICPRESETPLANRELICS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFAFDCJCAEC__u_u_c_u_DisplayClass4_0) == 0x20, "BFAFDCJCAEC__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BFAFDCJCAEC__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "BFAFDCJCAEC__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BFAFDCJCAEC__u_u_c_u_DisplayClass4_0, avatarID) == 0x18, "BFAFDCJCAEC__u_u_c_u_DisplayClass4_0.avatarID offset mismatch");
UNITYSDK_DIAG_POP
