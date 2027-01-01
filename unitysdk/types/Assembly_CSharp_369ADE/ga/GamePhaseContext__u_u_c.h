#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3B94F0)
#define RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B9530)
#define RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_ONPSNLOGOUTHANDLER_B_10_0_OFFSET UNITYSDK_OFFSET(0xE3B9540)

namespace RPG::Client {
namespace offsets {
struct GamePhaseContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6D360u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D368u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3B94F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B9530u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPSNLogOutHandler_b_u_10_0 = 0xE3B9540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePhaseContext__u_u_c_TypeDefinitionIndex = 63651u;
#pragma pack(push, 1)
class GamePhaseContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseContext__u_u_c_TypeDefinitionIndex, 0x6D360u));
    }
    [[nodiscard]] static ::RPG::Client::GamePhaseContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GamePhaseContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseContext__u_u_c_TypeDefinitionIndex, 0x6D368u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3B94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPSNLogOutHandler_b_u_10_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnPSNLogOutHandler_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE3B9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPSNLogOutHandler>b__10_0"; using Fn = Fn_u_u_OnPSNLogOutHandler_b_u_10_0; };
    ::System::Void u_u_OnPSNLogOutHandler_b_u_10_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_ONPSNLOGOUTHANDLER_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASECONTEXT_U_U_C_ONPSNLOGOUTHANDLER_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePhaseContext__u_u_c) == 0x10, "GamePhaseContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
