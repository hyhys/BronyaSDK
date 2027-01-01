#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKDEGFDKKEL__MMOFKNJIIGN.h"

#define PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3FE670)
#define PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_5_OFFSET UNITYSDK_OFFSET(0xD402010)
#define PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_15_OFFSET UNITYSDK_OFFSET(0xD402050)
#define PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_6_OFFSET UNITYSDK_OFFSET(0xD4020C0)

namespace offsets {
struct PKDEGFDKKEL__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88085u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_runtime = 0x18u;
    static constexpr ::std::size_t kField_bangbooService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3FE670u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5 = 0xD402010u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_15 = 0xD402050u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_6 = 0xD4020C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKDEGFDKKEL__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 88085u;
#pragma pack(push, 1)
class PKDEGFDKKEL__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::PKDEGFDKKEL* u_u_4_u_this; // 0x10
    ::MCIIACPKFGB* runtime; // 0x18
    ::LCGCPCJANGK* bangbooService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3FE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5 = ::PKDEGFDKKEL__MMOFKNJIIGN (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5 { static constexpr ::std::uintptr_t rva = 0xD402010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5"; using Fn = Fn_u_u_ctor_b_u_5; };
    ::PKDEGFDKKEL__MMOFKNJIIGN u_u_ctor_b_u_5(::KBOGIAMLFLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PKDEGFDKKEL__MMOFKNJIIGN (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_15 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_15 { static constexpr ::std::uintptr_t rva = 0xD402050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__15"; using Fn = Fn_u_u_ctor_b_u_15; };
    ::Il2CppObject* u_u_ctor_b_u_15(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_15_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_6 = ::JENEKNHEBGH* (*)(void*, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_6 { static constexpr ::std::uintptr_t rva = 0xD4020C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__6"; using Fn = Fn_u_u_ctor_b_u_6; };
    ::JENEKNHEBGH* u_u_ctor_b_u_6(::PKDEGFDKKEL__MMOFKNJIIGN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JENEKNHEBGH* (*)(void*, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_U_U_C_U_DISPLAYCLASS46_0_CTOR_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKDEGFDKKEL__u_u_c_u_DisplayClass46_0) == 0x28, "PKDEGFDKKEL__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(PKDEGFDKKEL__u_u_c_u_DisplayClass46_0, u_u_4_u_this) == 0x10, "PKDEGFDKKEL__u_u_c_u_DisplayClass46_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__u_u_c_u_DisplayClass46_0, runtime) == 0x18, "PKDEGFDKKEL__u_u_c_u_DisplayClass46_0.runtime offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__u_u_c_u_DisplayClass46_0, bangbooService) == 0x20, "PKDEGFDKKEL__u_u_c_u_DisplayClass46_0.bangbooService offset mismatch");
UNITYSDK_DIAG_POP
