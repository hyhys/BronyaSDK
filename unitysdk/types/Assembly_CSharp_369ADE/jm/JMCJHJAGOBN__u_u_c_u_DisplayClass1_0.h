#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC179D20)
#define JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_RESOLVE_B_0_OFFSET UNITYSDK_OFFSET(0xC179D30)

namespace offsets {
struct JMCJHJAGOBN__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86164u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerConfigID = 0x10u;
    static constexpr ::std::size_t kField_enemyConfigID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC179D20u;
    static constexpr ::std::uintptr_t kRva_m_Resolve_b_u_0 = 0xC179D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMCJHJAGOBN__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86164u;
#pragma pack(push, 1)
class JMCJHJAGOBN__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::UInt32 playerConfigID; // 0x10
    ::System::UInt32 enemyConfigID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC179D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Resolve_b_u_0 = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_m_Resolve_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC179D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Resolve>b__0"; using Fn = Fn_m_Resolve_b_u_0; };
    ::System::Void m_Resolve_b_u_0(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_RESOLVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCJHJAGOBN_U_U_C_U_DISPLAYCLASS1_0_RESOLVE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMCJHJAGOBN__u_u_c_u_DisplayClass1_0) == 0x18, "JMCJHJAGOBN__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JMCJHJAGOBN__u_u_c_u_DisplayClass1_0, playerConfigID) == 0x10, "JMCJHJAGOBN__u_u_c_u_DisplayClass1_0.playerConfigID offset mismatch");
static_assert(offsetof(JMCJHJAGOBN__u_u_c_u_DisplayClass1_0, enemyConfigID) == 0x14, "JMCJHJAGOBN__u_u_c_u_DisplayClass1_0.enemyConfigID offset mismatch");
UNITYSDK_DIAG_POP
