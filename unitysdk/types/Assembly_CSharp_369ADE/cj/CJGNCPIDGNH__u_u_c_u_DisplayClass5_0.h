#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5801E0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xE5855A0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xE585650)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xE585910)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84959u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_session = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5801E0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoJoinLobby_b_u_0 = 0xE5855A0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoJoinLobby_b_u_1 = 0xE585650u;
    static constexpr ::std::uintptr_t kRva_u_u_DoJoinLobby_b_u_2 = 0xE585910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 84959u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::CJGNCPIDGNH* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::MBJOEPEGLII* session; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5801E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoJoinLobby_b_u_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_u_u_DoJoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5855A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoJoinLobby>b__0"; using Fn = Fn_u_u_DoJoinLobby_b_u_0; };
    ::Il2CppObject* u_u_DoJoinLobby_b_u_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoJoinLobby_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoJoinLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE585650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoJoinLobby>b__1"; using Fn = Fn_u_u_DoJoinLobby_b_u_1; };
    ::System::Void u_u_DoJoinLobby_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoJoinLobby_b_u_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoJoinLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE585910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoJoinLobby>b__2"; using Fn = Fn_u_u_DoJoinLobby_b_u_2; };
    ::System::Void u_u_DoJoinLobby_b_u_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS5_0_DOJOINLOBBY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass5_0) == 0x28, "CJGNCPIDGNH__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass5_0, u_u_9_u_2) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass5_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass5_0, session) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass5_0.session offset mismatch");
UNITYSDK_DIAG_POP
