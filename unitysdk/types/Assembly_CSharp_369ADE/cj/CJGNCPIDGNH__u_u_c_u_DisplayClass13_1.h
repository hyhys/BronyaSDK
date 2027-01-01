#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE584350)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CHECKRECONNECTTOFIGHT_B_2_OFFSET UNITYSDK_OFFSET(0xE584410)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_reconnectGameMode = 0x18u;
    static constexpr ::std::size_t kField_isInFighting = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE584350u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_2 = 0xE584410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 84953u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::CJGNCPIDGNH__u_u_c_u_DisplayClass13_0* CS_u_8_u_locals1; // 0x10
    ::FJPMJPEKLJL reconnectGameMode; // 0x18
    ::System::Boolean isInFighting; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE584350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE584410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__2"; using Fn = Fn_m_CheckReconnectToFight_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CHECKRECONNECTTOFIGHT_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_1_CHECKRECONNECTTOFIGHT_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_1) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_1, CS_u_8_u_locals1) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_1, reconnectGameMode) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_1.reconnectGameMode offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_1, isInFighting) == 0x1C, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_1.isInFighting offset mismatch");
UNITYSDK_DIAG_POP
