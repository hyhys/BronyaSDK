#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC1160)
#define IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_7_OFFSET UNITYSDK_OFFSET(0xBEC3B60)
#define IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_14_OFFSET UNITYSDK_OFFSET(0xBEC3B70)
#define IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_15_OFFSET UNITYSDK_OFFSET(0xBEC3D30)

namespace offsets {
struct IOFLJIKHLIP__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87976u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_infinityHole = 0x10u;
    static constexpr ::std::size_t kField_dots = 0x18u;
    static constexpr ::std::size_t kField_storyHole = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_slot = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC1160u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_7 = 0xBEC3B60u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_14 = 0xBEC3B70u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_15 = 0xBEC3D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOFLJIKHLIP__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 87976u;
#pragma pack(push, 1)
class IOFLJIKHLIP__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::MPDCILLJHAG* infinityHole; // 0x10
    ::Il2CppObject* dots; // 0x18
    ::MPDCILLJHAG* storyHole; // 0x20
    ::IOFLJIKHLIP* u_u_4_u_this; // 0x28
    ::System::Int32 slot; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_7 = ::MPDCILLJHAG* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_7 { static constexpr ::std::uintptr_t rva = 0xBEC3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__7"; using Fn = Fn_u_u_Init_b_u_7; };
    ::MPDCILLJHAG* u_u_Init_b_u_7(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPDCILLJHAG* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_14 = ::System::Void (*)(void*, ::MPDCILLJHAG*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_14 { static constexpr ::std::uintptr_t rva = 0xBEC3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__14"; using Fn = Fn_u_u_Init_b_u_14; };
    ::System::Void u_u_Init_b_u_14(::MPDCILLJHAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPDCILLJHAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_14_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_15 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_15 { static constexpr ::std::uintptr_t rva = 0xBEC3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__15"; using Fn = Fn_u_u_Init_b_u_15; };
    ::System::Boolean u_u_Init_b_u_15(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_15_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_C_U_DISPLAYCLASS34_0_INIT_B_15_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0) == 0x38, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0, infinityHole) == 0x10, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0.infinityHole offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0, dots) == 0x18, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0.dots offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0, storyHole) == 0x20, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0.storyHole offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x28, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_c_u_DisplayClass34_0, slot) == 0x30, "IOFLJIKHLIP__u_u_c_u_DisplayClass34_0.slot offset mismatch");
UNITYSDK_DIAG_POP
