#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB29A0)
#define IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_0_OFFSET UNITYSDK_OFFSET(0xBDB8670)
#define IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_2_OFFSET UNITYSDK_OFFSET(0xBDB8690)

namespace offsets {
struct IIDIKGHIBCN__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isCandidate = 0x18u;
    static constexpr ::std::size_t kField_id = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB29A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCard_b_u_0 = 0xBDB8670u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCard_b_u_2 = 0xBDB8690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDIKGHIBCN__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 88103u;
#pragma pack(push, 1)
class IIDIKGHIBCN__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::IIDIKGHIBCN* u_u_4_u_this; // 0x10
    ::System::Boolean isCandidate; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 id; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCard_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDB8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCard>b__0"; using Fn = Fn_u_u_CreateCard_b_u_0; };
    ::System::Boolean u_u_CreateCard_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateCard_b_u_2 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_CreateCard_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBDB8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCard>b__2"; using Fn = Fn_u_u_CreateCard_b_u_2; };
    ::System::Boolean u_u_CreateCard_b_u_2(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS62_0_CREATECARD_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDIKGHIBCN__u_u_c_u_DisplayClass62_0) == 0x20, "IIDIKGHIBCN__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(IIDIKGHIBCN__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x10, "IIDIKGHIBCN__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IIDIKGHIBCN__u_u_c_u_DisplayClass62_0, isCandidate) == 0x18, "IIDIKGHIBCN__u_u_c_u_DisplayClass62_0.isCandidate offset mismatch");
static_assert(offsetof(IIDIKGHIBCN__u_u_c_u_DisplayClass62_0, id) == 0x1C, "IIDIKGHIBCN__u_u_c_u_DisplayClass62_0.id offset mismatch");
UNITYSDK_DIAG_POP
