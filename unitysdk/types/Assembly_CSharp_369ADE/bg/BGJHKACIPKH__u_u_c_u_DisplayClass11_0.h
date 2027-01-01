#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC227460)
#define BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_GETGLOBALNEXTLEVELVALUE_B_0_OFFSET UNITYSDK_OFFSET(0xC2274B0)

namespace offsets {
struct BGJHKACIPKH__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68231u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC227460u;
    static constexpr ::std::uintptr_t kRva_u_u_GetGlobalNextLevelValue_b_u_0 = 0xC2274B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJHKACIPKH__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 68231u;
#pragma pack(push, 1)
class BGJHKACIPKH__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::RPG::GameCore::FixPoint value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC227460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetGlobalNextLevelValue_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetGlobalNextLevelValue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC2274B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetGlobalNextLevelValue>b__0"; using Fn = Fn_u_u_GetGlobalNextLevelValue_b_u_0; };
    ::System::Boolean u_u_GetGlobalNextLevelValue_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_GETGLOBALNEXTLEVELVALUE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_U_U_C_U_DISPLAYCLASS11_0_GETGLOBALNEXTLEVELVALUE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJHKACIPKH__u_u_c_u_DisplayClass11_0) == 0x20, "BGJHKACIPKH__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(BGJHKACIPKH__u_u_c_u_DisplayClass11_0, u_u_9_u_0) == 0x10, "BGJHKACIPKH__u_u_c_u_DisplayClass11_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(BGJHKACIPKH__u_u_c_u_DisplayClass11_0, value) == 0x18, "BGJHKACIPKH__u_u_c_u_DisplayClass11_0.value offset mismatch");
UNITYSDK_DIAG_POP
