#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDF65C0)
#define IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_ASYNCLOADMATERIAL_B_0_OFFSET UNITYSDK_OFFSET(0xBDF8BA0)

namespace offsets {
struct IJEKJNBKPJN__u_u_c_u_DisplayClass72_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDF65C0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadMaterial_b_u_0 = 0xBDF8BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJEKJNBKPJN__u_u_c_u_DisplayClass72_0_TypeDefinitionIndex = 59509u;
#pragma pack(push, 1)
class IJEKJNBKPJN__u_u_c_u_DisplayClass72_0 : public ::Il2CppObject {
public:
    ::IJEKJNBKPJN* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDF65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadMaterial_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadMaterial_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDF8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadMaterial>b__0"; using Fn = Fn_m_AsyncLoadMaterial_b_u_0; };
    ::System::Void m_AsyncLoadMaterial_b_u_0(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_ASYNCLOADMATERIAL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEKJNBKPJN_U_U_C_U_DISPLAYCLASS72_0_ASYNCLOADMATERIAL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJEKJNBKPJN__u_u_c_u_DisplayClass72_0) == 0x20, "IJEKJNBKPJN__u_u_c_u_DisplayClass72_0 size mismatch");
static_assert(offsetof(IJEKJNBKPJN__u_u_c_u_DisplayClass72_0, u_u_4_u_this) == 0x10, "IJEKJNBKPJN__u_u_c_u_DisplayClass72_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IJEKJNBKPJN__u_u_c_u_DisplayClass72_0, index) == 0x18, "IJEKJNBKPJN__u_u_c_u_DisplayClass72_0.index offset mismatch");
UNITYSDK_DIAG_POP
