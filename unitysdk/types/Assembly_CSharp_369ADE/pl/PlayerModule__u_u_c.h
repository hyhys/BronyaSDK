#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF04BD50)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF04BD90)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_1_OFFSET UNITYSDK_OFFSET(0xF04BDA0)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_2_OFFSET UNITYSDK_OFFSET(0xF04BDE0)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_3_OFFSET UNITYSDK_OFFSET(0xF04BE20)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_1_OFFSET UNITYSDK_OFFSET(0xF04BE60)
#define RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_2_OFFSET UNITYSDK_OFFSET(0xF04BEB0)

namespace RPG::Client {
namespace offsets {
struct PlayerModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_3 = 0x44820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_1 = 0x44828u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_2 = 0x44830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_2 = 0x44838u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_1 = 0x44840u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44848u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF04BD50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04BD90u;
    static constexpr ::std::uintptr_t kRva_u_u_CmdPlayerGetTokenScRsp_b_u_57_1 = 0xF04BDA0u;
    static constexpr ::std::uintptr_t kRva_u_u_CmdPlayerGetTokenScRsp_b_u_57_2 = 0xF04BDE0u;
    static constexpr ::std::uintptr_t kRva_u_u_CmdPlayerGetTokenScRsp_b_u_57_3 = 0xF04BE20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdPlayerLoginScRsp_b_u_58_1 = 0xF04BE60u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdPlayerLoginScRsp_b_u_58_2 = 0xF04BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerModule__u_u_c_TypeDefinitionIndex = 69816u;
#pragma pack(push, 1)
class PlayerModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44838u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44840u));
    }
    [[nodiscard]] static ::RPG::Client::PlayerModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlayerModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule__u_u_c_TypeDefinitionIndex, 0x44848u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF04BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CmdPlayerGetTokenScRsp_b_u_57_1 { static constexpr ::std::uintptr_t rva = 0xF04BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CmdPlayerGetTokenScRsp>b__57_1"; using Fn = Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_1; };
    ::System::Void u_u_CmdPlayerGetTokenScRsp_b_u_57_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CmdPlayerGetTokenScRsp_b_u_57_2 { static constexpr ::std::uintptr_t rva = 0xF04BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CmdPlayerGetTokenScRsp>b__57_2"; using Fn = Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_2; };
    ::System::Void u_u_CmdPlayerGetTokenScRsp_b_u_57_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CmdPlayerGetTokenScRsp_b_u_57_3 { static constexpr ::std::uintptr_t rva = 0xF04BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CmdPlayerGetTokenScRsp>b__57_3"; using Fn = Fn_u_u_CmdPlayerGetTokenScRsp_b_u_57_3; };
    ::System::Void u_u_CmdPlayerGetTokenScRsp_b_u_57_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_CMDPLAYERGETTOKENSCRSP_B_57_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCmdPlayerLoginScRsp_b_u_58_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnCmdPlayerLoginScRsp_b_u_58_1 { static constexpr ::std::uintptr_t rva = 0xF04BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdPlayerLoginScRsp>b__58_1"; using Fn = Fn_u_u_OnCmdPlayerLoginScRsp_b_u_58_1; };
    ::System::Void u_u_OnCmdPlayerLoginScRsp_b_u_58_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCmdPlayerLoginScRsp_b_u_58_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnCmdPlayerLoginScRsp_b_u_58_2 { static constexpr ::std::uintptr_t rva = 0xF04BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdPlayerLoginScRsp>b__58_2"; using Fn = Fn_u_u_OnCmdPlayerLoginScRsp_b_u_58_2; };
    ::System::Void u_u_OnCmdPlayerLoginScRsp_b_u_58_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_U_U_C_ONCMDPLAYERLOGINSCRSP_B_58_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerModule__u_u_c) == 0x10, "PlayerModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
