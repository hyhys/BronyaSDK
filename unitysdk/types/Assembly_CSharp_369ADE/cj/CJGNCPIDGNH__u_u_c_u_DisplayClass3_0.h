#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE57FBC0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xE5851F0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_1_OFFSET UNITYSDK_OFFSET(0xE585390)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84957u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_session = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE57FBC0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoCreateLobby_b_u_0 = 0xE5851F0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoCreateLobby_b_u_1 = 0xE585390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 84957u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::CJGNCPIDGNH* u_u_4_u_this; // 0x10
    ::MBJOEPEGLII* session; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE57FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoCreateLobby_b_u_0 = ::RPG::Client::BaseLobby* (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoCreateLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5851F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoCreateLobby>b__0"; using Fn = Fn_u_u_DoCreateLobby_b_u_0; };
    ::RPG::Client::BaseLobby* u_u_DoCreateLobby_b_u_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseLobby* (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoCreateLobby_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoCreateLobby_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE585390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoCreateLobby>b__1"; using Fn = Fn_u_u_DoCreateLobby_b_u_1; };
    ::System::Void u_u_DoCreateLobby_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS3_0_DOCREATELOBBY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass3_0) == 0x28, "CJGNCPIDGNH__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass3_0, session) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass3_0.session offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass3_0, u_u_9_u_1) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass3_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
