#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD966A0)
#define IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_0_OFFSET UNITYSDK_OFFSET(0xBD99740)
#define IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_1_OFFSET UNITYSDK_OFFSET(0xBD99820)

namespace offsets {
struct IHMEBHDMFHP__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_slot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD966A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SlotBangboo_b_u_0 = 0xBD99740u;
    static constexpr ::std::uintptr_t kRva_u_u_SlotBangboo_b_u_1 = 0xBD99820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHMEBHDMFHP__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 88056u;
#pragma pack(push, 1)
class IHMEBHDMFHP__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::IHMEBHDMFHP* u_u_4_u_this; // 0x10
    ::System::Int32 slot; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD966A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SlotBangboo_b_u_0 = ::System::UInt32 (*)(void*, ::LBMMLEBACJL*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_u_u_SlotBangboo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD99740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SlotBangboo>b__0"; using Fn = Fn_u_u_SlotBangboo_b_u_0; };
    ::System::UInt32 u_u_SlotBangboo_b_u_0(::LBMMLEBACJL* a1, ::MIAELNEJDNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::LBMMLEBACJL*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SlotBangboo_b_u_1 = ::MIAELNEJDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SlotBangboo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBD99820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SlotBangboo>b__1"; using Fn = Fn_u_u_SlotBangboo_b_u_1; };
    ::MIAELNEJDNJ* u_u_SlotBangboo_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHMEBHDMFHP_U_U_C_U_DISPLAYCLASS34_0_SLOTBANGBOO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHMEBHDMFHP__u_u_c_u_DisplayClass34_0) == 0x20, "IHMEBHDMFHP__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(IHMEBHDMFHP__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x10, "IHMEBHDMFHP__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IHMEBHDMFHP__u_u_c_u_DisplayClass34_0, slot) == 0x18, "IHMEBHDMFHP__u_u_c_u_DisplayClass34_0.slot offset mismatch");
UNITYSDK_DIAG_POP
