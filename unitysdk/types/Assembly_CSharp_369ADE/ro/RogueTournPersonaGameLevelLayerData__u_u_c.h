#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF441E30)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF441E60)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_SYNCROOMSFULL_B_9_0_OFFSET UNITYSDK_OFFSET(0xF441E70)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameLevelLayerData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x770F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x770F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF441E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF441E60u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncRoomsFull_b_u_9_0 = 0xF441E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameLevelLayerData__u_u_c_TypeDefinitionIndex = 70859u;
#pragma pack(push, 1)
class RogueTournPersonaGameLevelLayerData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaGameLevelLayerData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaGameLevelLayerData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameLevelLayerData__u_u_c_TypeDefinitionIndex, 0x770F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameLevelLayerData__u_u_c_TypeDefinitionIndex, 0x770F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF441E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF441E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncRoomsFull_b_u_9_0 = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_u_u_SyncRoomsFull_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF441E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncRoomsFull>b__9_0"; using Fn = Fn_u_u_SyncRoomsFull_b_u_9_0; };
    ::System::Int32 u_u_SyncRoomsFull_b_u_9_0(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, ::RPG::Client::IRogueTournPersonaGameLevelRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_SYNCROOMSFULL_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_U_U_C_SYNCROOMSFULL_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameLevelLayerData__u_u_c) == 0x10, "RogueTournPersonaGameLevelLayerData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
