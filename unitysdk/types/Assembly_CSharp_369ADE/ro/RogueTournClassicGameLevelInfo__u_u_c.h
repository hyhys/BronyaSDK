#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF402170)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF4021B0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET UNITYSDK_OFFSET(0xF4021C0)

namespace RPG::Client {
namespace offsets {
struct RogueTournClassicGameLevelInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x76980u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76988u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF402170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4021B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncLayersFull_b_u_8_0 = 0xF4021C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournClassicGameLevelInfo__u_u_c_TypeDefinitionIndex = 70774u;
#pragma pack(push, 1)
class RogueTournClassicGameLevelInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournClassicGameLevelInfo__u_u_c_TypeDefinitionIndex, 0x76980u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournClassicGameLevelInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournClassicGameLevelInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournClassicGameLevelInfo__u_u_c_TypeDefinitionIndex, 0x76988u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF402170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4021B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncLayersFull_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournClassicGameLevelLayer*, ::RPG::Client::IRogueTournClassicGameLevelLayer*, const ::MethodInfo*);
    struct Hook_u_u_SyncLayersFull_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF4021C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncLayersFull>b__8_0"; using Fn = Fn_u_u_SyncLayersFull_b_u_8_0; };
    ::System::Int32 u_u_SyncLayersFull_b_u_8_0(::RPG::Client::IRogueTournClassicGameLevelLayer* a1, ::RPG::Client::IRogueTournClassicGameLevelLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournClassicGameLevelLayer*, ::RPG::Client::IRogueTournClassicGameLevelLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELINFO_U_U_C_SYNCLAYERSFULL_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournClassicGameLevelInfo__u_u_c) == 0x10, "RogueTournClassicGameLevelInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
