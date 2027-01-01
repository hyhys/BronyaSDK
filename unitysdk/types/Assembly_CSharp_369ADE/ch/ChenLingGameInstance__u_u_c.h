#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7FE000)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FE040)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_ONCLEAR_B_7_0_OFFSET UNITYSDK_OFFSET(0xE7FE050)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingGameInstance__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B0F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3B0F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7FE000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FE040u;
    static constexpr ::std::uintptr_t kRva_u_u_OnClear_b_u_7_0 = 0xE7FE050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameInstance__u_u_c_TypeDefinitionIndex = 82115u;
#pragma pack(push, 1)
class ChenLingGameInstance__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::ChenLing::ChenLingGameInstance__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingGameInstance__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingGameInstance__u_u_c_TypeDefinitionIndex, 0x3B0F0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingGameInstance__u_u_c_TypeDefinitionIndex, 0x3B0F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7FE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnClear_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnClear_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE7FE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnClear>b__7_0"; using Fn = Fn_u_u_OnClear_b_u_7_0; };
    ::System::Void u_u_OnClear_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_ONCLEAR_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEINSTANCE_U_U_C_ONCLEAR_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameInstance__u_u_c) == 0x10, "ChenLingGameInstance__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
