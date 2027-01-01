#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE57FFD0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xE585430)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xE585570)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84958u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_session = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_lobbyID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE57FFD0u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_0 = 0xE585430u;
    static constexpr ::std::uintptr_t kRva_m_JoinLobby_b_u_1 = 0xE585570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 84958u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::FMHEHLIFNGJ* extInfo; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::MBJOEPEGLII* session; // 0x20
    ::CJGNCPIDGNH* u_u_4_u_this; // 0x28
    ::System::UInt64 lobbyID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE57FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE585430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__0"; using Fn = Fn_m_JoinLobby_b_u_0; };
    ::Il2CppObject* m_JoinLobby_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_JoinLobby_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_JoinLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE585570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<JoinLobby>b__1"; using Fn = Fn_m_JoinLobby_b_u_1; };
    ::Il2CppObject* m_JoinLobby_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS4_0_JOINLOBBY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0) == 0x38, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0, extInfo) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0.extInfo offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0, u_u_9_u_1) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0, session) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0.session offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x28, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass4_0, lobbyID) == 0x30, "CJGNCPIDGNH__u_u_c_u_DisplayClass4_0.lobbyID offset mismatch");
UNITYSDK_DIAG_POP
