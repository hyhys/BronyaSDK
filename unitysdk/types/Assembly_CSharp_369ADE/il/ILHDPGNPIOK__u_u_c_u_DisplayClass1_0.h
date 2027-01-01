#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5E150)
#define ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_ADDBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xBE5E890)

namespace offsets {
struct ILHDPGNPIOK__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75639u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buff = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5E150u;
    static constexpr ::std::uintptr_t kRva_m_AddBuff_b_u_0 = 0xBE5E890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHDPGNPIOK__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 75639u;
#pragma pack(push, 1)
class ILHDPGNPIOK__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* buff; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBuff_b_u_0 = ::System::Boolean (*)(void*, ::MEFBMDDEBNB*, const ::MethodInfo*);
    struct Hook_m_AddBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE5E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBuff>b__0"; using Fn = Fn_m_AddBuff_b_u_0; };
    ::System::Boolean m_AddBuff_b_u_0(::MEFBMDDEBNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_ADDBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEFBMDDEBNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_U_U_C_U_DISPLAYCLASS1_0_ADDBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHDPGNPIOK__u_u_c_u_DisplayClass1_0) == 0x18, "ILHDPGNPIOK__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ILHDPGNPIOK__u_u_c_u_DisplayClass1_0, buff) == 0x10, "ILHDPGNPIOK__u_u_c_u_DisplayClass1_0.buff offset mismatch");
UNITYSDK_DIAG_POP
