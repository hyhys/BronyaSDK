#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C8780)
#define LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CREATENOTE_B_0_OFFSET UNITYSDK_OFFSET(0xC5CA300)

namespace offsets {
struct LBFEGDIBAPK__u_u_c_u_DisplayClass101_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87952u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C8780u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateNote_b_u_0 = 0xC5CA300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBFEGDIBAPK__u_u_c_u_DisplayClass101_0_TypeDefinitionIndex = 87952u;
#pragma pack(push, 1)
class LBFEGDIBAPK__u_u_c_u_DisplayClass101_0 : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateNote_b_u_0 = ::FLAMBPKHGEA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateNote_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5CA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateNote>b__0"; using Fn = Fn_u_u_CreateNote_b_u_0; };
    ::FLAMBPKHGEA* u_u_CreateNote_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CREATENOTE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLAMBPKHGEA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS101_0_CREATENOTE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBFEGDIBAPK__u_u_c_u_DisplayClass101_0) == 0x18, "LBFEGDIBAPK__u_u_c_u_DisplayClass101_0 size mismatch");
static_assert(offsetof(LBFEGDIBAPK__u_u_c_u_DisplayClass101_0, index) == 0x10, "LBFEGDIBAPK__u_u_c_u_DisplayClass101_0.index offset mismatch");
UNITYSDK_DIAG_POP
