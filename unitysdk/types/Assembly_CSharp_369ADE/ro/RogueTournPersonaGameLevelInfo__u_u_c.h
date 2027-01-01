#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF440220)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF440250)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET UNITYSDK_OFFSET(0xF440260)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameLevelInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x770E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x770E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF440220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF440250u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncLayersFull_b_u_8_0 = 0xF440260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameLevelInfo__u_u_c_TypeDefinitionIndex = 70856u;
#pragma pack(push, 1)
class RogueTournPersonaGameLevelInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaGameLevelInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaGameLevelInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameLevelInfo__u_u_c_TypeDefinitionIndex, 0x770E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameLevelInfo__u_u_c_TypeDefinitionIndex, 0x770E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF440220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF440250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncLayersFull_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelLayer*, ::RPG::Client::IRogueTournPersonaGameLevelLayer*, const ::MethodInfo*);
    struct Hook_u_u_SyncLayersFull_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF440260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncLayersFull>b__8_0"; using Fn = Fn_u_u_SyncLayersFull_b_u_8_0; };
    ::System::Int32 u_u_SyncLayersFull_b_u_8_0(::RPG::Client::IRogueTournPersonaGameLevelLayer* a1, ::RPG::Client::IRogueTournPersonaGameLevelLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelLayer*, ::RPG::Client::IRogueTournPersonaGameLevelLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameLevelInfo__u_u_c) == 0x10, "RogueTournPersonaGameLevelInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
