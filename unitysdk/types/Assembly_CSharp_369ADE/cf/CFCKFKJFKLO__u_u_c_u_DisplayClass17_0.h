#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD75E70)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xDD75F70)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xDD75FE0)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_4_OFFSET UNITYSDK_OFFSET(0xDD76050)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_5_OFFSET UNITYSDK_OFFSET(0xDD760C0)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_6_OFFSET UNITYSDK_OFFSET(0xDD76130)

namespace offsets {
struct CFCKFKJFKLO__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_model = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD75E70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xDD75F70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xDD75FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4 = 0xDD76050u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5 = 0xDD760C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_6 = 0xDD76130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCKFKJFKLO__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 84255u;
#pragma pack(push, 1)
class CFCKFKJFKLO__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::CFCKFKJFKLO* u_u_4_u_this; // 0x10
    ::JEBPFBNCALB* model; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD75E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD75F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDD75FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4 { static constexpr ::std::uintptr_t rva = 0xDD76050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4"; using Fn = Fn_u_u_ctor_b_u_4; };
    ::System::Void u_u_ctor_b_u_4(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5 { static constexpr ::std::uintptr_t rva = 0xDD760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5"; using Fn = Fn_u_u_ctor_b_u_5; };
    ::System::Void u_u_ctor_b_u_5(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_6 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_6 { static constexpr ::std::uintptr_t rva = 0xDD76130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__6"; using Fn = Fn_u_u_ctor_b_u_6; };
    ::System::Boolean u_u_ctor_b_u_6(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_0_CTOR_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_0) == 0x20, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_0, model) == 0x18, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_0.model offset mismatch");
UNITYSDK_DIAG_POP
