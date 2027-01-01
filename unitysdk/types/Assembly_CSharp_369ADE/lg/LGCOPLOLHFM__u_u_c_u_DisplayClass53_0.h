#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC67C020)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_0_OFFSET UNITYSDK_OFFSET(0xC681F90)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0xC682020)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_2_OFFSET UNITYSDK_OFFSET(0xC682050)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_4_OFFSET UNITYSDK_OFFSET(0xC682080)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_5_OFFSET UNITYSDK_OFFSET(0xC6820B0)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_6_OFFSET UNITYSDK_OFFSET(0xC6820E0)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_7_OFFSET UNITYSDK_OFFSET(0xC682110)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_13_OFFSET UNITYSDK_OFFSET(0xC6821B0)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_18_OFFSET UNITYSDK_OFFSET(0xC682250)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_21_OFFSET UNITYSDK_OFFSET(0xC682300)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_23_OFFSET UNITYSDK_OFFSET(0xC682330)

namespace offsets {
struct LGCOPLOLHFM__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88003u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_setFocusedLevelPose = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_poseOffset = 0x20u;
    static constexpr ::std::size_t kField_isFemale = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC67C020u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_0 = 0xC681F90u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1 = 0xC682020u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_2 = 0xC682050u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_4 = 0xC682080u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_5 = 0xC6820B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_6 = 0xC6820E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_7 = 0xC682110u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_13 = 0xC6821B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_18 = 0xC682250u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_21 = 0xC682300u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_23 = 0xC682330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCOPLOLHFM__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 88003u;
#pragma pack(push, 1)
class LGCOPLOLHFM__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* setFocusedLevelPose; // 0x10
    ::LGCOPLOLHFM* u_u_4_u_this; // 0x18
    ::System::Int32 poseOffset; // 0x20
    ::System::Boolean isFemale; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC67C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_0 = ::EAEAHAEBJCH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC681F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__0"; using Fn = Fn_u_u_Init_b_u_0; };
    ::EAEAHAEBJCH* u_u_Init_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAEAHAEBJCH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC682020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1"; using Fn = Fn_u_u_Init_b_u_1; };
    ::Il2CppObject* u_u_Init_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_2 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC682050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__2"; using Fn = Fn_u_u_Init_b_u_2; };
    ::Il2CppObject* u_u_Init_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_4 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC682080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__4"; using Fn = Fn_u_u_Init_b_u_4; };
    ::Il2CppObject* u_u_Init_b_u_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_5 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC6820B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__5"; using Fn = Fn_u_u_Init_b_u_5; };
    ::Il2CppObject* u_u_Init_b_u_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_6 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_6 { static constexpr ::std::uintptr_t rva = 0xC6820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__6"; using Fn = Fn_u_u_Init_b_u_6; };
    ::Il2CppObject* u_u_Init_b_u_6(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_7 = ::KPLKBOJIIGP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_7 { static constexpr ::std::uintptr_t rva = 0xC682110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__7"; using Fn = Fn_u_u_Init_b_u_7; };
    ::KPLKBOJIIGP* u_u_Init_b_u_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPLKBOJIIGP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_13 = ::System::String* (*)(void*, ::KPLKBOJIIGP*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_13 { static constexpr ::std::uintptr_t rva = 0xC6821B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__13"; using Fn = Fn_u_u_Init_b_u_13; };
    ::System::String* u_u_Init_b_u_13(::KPLKBOJIIGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_13_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KPLKBOJIIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_18 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_18 { static constexpr ::std::uintptr_t rva = 0xC682250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__18"; using Fn = Fn_u_u_Init_b_u_18; };
    ::System::Void u_u_Init_b_u_18(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_18_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_18_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_21 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_21 { static constexpr ::std::uintptr_t rva = 0xC682300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__21"; using Fn = Fn_u_u_Init_b_u_21; };
    ::System::Void u_u_Init_b_u_21(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_21_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_21_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_23 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_23 { static constexpr ::std::uintptr_t rva = 0xC682330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__23"; using Fn = Fn_u_u_Init_b_u_23; };
    ::System::Void u_u_Init_b_u_23(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_23_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS53_0_INIT_B_23_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCOPLOLHFM__u_u_c_u_DisplayClass53_0) == 0x28, "LGCOPLOLHFM__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass53_0, setFocusedLevelPose) == 0x10, "LGCOPLOLHFM__u_u_c_u_DisplayClass53_0.setFocusedLevelPose offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass53_0, u_u_4_u_this) == 0x18, "LGCOPLOLHFM__u_u_c_u_DisplayClass53_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass53_0, poseOffset) == 0x20, "LGCOPLOLHFM__u_u_c_u_DisplayClass53_0.poseOffset offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass53_0, isFemale) == 0x24, "LGCOPLOLHFM__u_u_c_u_DisplayClass53_0.isFemale offset mismatch");
UNITYSDK_DIAG_POP
