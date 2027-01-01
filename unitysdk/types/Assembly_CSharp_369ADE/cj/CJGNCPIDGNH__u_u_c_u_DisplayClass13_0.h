#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE582690)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_0_OFFSET UNITYSDK_OFFSET(0xE5841E0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_3_OFFSET UNITYSDK_OFFSET(0xE584360)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_5_OFFSET UNITYSDK_OFFSET(0xE584380)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_7_OFFSET UNITYSDK_OFFSET(0xE5843A0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_1_OFFSET UNITYSDK_OFFSET(0xE5843C0)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84952u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_session = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_7 = 0x30u;
    static constexpr ::std::size_t kField_gameMode = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE582690u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_0 = 0xE5841E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_3 = 0xE584360u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_5 = 0xE584380u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_7 = 0xE5843A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_1 = 0xE5843C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 84952u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_5; // 0x10
    ::Il2CppObject* u_u_9_u_3; // 0x18
    ::CJGNCPIDGNH* u_u_4_u_this; // 0x20
    ::MBJOEPEGLII* session; // 0x28
    ::Il2CppObject* u_u_9_u_7; // 0x30
    ::FJPMJPEKLJL gameMode; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE582690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5841E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__0"; using Fn = Fn_m_CheckReconnectToFight_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_3 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE584360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__3"; using Fn = Fn_m_CheckReconnectToFight_b_u_3; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_5 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE584380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__5"; using Fn = Fn_m_CheckReconnectToFight_b_u_5; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_7 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_7 { static constexpr ::std::uintptr_t rva = 0xE5843A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__7"; using Fn = Fn_m_CheckReconnectToFight_b_u_7; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE5843C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__1"; using Fn = Fn_m_CheckReconnectToFight_b_u_1; };
    ::System::Void m_CheckReconnectToFight_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS13_0_CHECKRECONNECTTOFIGHT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0) == 0x40, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, u_u_9_u_5) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.u_u_9_u_5 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, u_u_9_u_3) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, session) == 0x28, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.session offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, u_u_9_u_7) == 0x30, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.u_u_9_u_7 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass13_0, gameMode) == 0x38, "CJGNCPIDGNH__u_u_c_u_DisplayClass13_0.gameMode offset mismatch");
UNITYSDK_DIAG_POP
