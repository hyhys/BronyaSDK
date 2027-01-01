#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3EB910)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EB950)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_0_OFFSET UNITYSDK_OFFSET(0xF3EB960)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_1_OFFSET UNITYSDK_OFFSET(0xF3EBA00)

namespace RPG::Client {
namespace offsets {
struct RogueTournAvatarStrengthenInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76590u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x76598u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x765A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3EB910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EB950u;
    static constexpr ::std::uintptr_t kRva_m_CreateStrengthenedAvatarComparer_b_u_3_0 = 0xF3EB960u;
    static constexpr ::std::uintptr_t kRva_m_CreateStrengthenedAvatarComparer_b_u_3_1 = 0xF3EBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAvatarStrengthenInfo__u_u_c_TypeDefinitionIndex = 70646u;
#pragma pack(push, 1)
class RogueTournAvatarStrengthenInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournAvatarStrengthenInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournAvatarStrengthenInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAvatarStrengthenInfo__u_u_c_TypeDefinitionIndex, 0x76590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAvatarStrengthenInfo__u_u_c_TypeDefinitionIndex, 0x76598u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAvatarStrengthenInfo__u_u_c_TypeDefinitionIndex, 0x765A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3EB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStrengthenedAvatarComparer_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CreateStrengthenedAvatarComparer_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF3EB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStrengthenedAvatarComparer>b__3_0"; using Fn = Fn_m_CreateStrengthenedAvatarComparer_b_u_3_0; };
    ::System::Int32 m_CreateStrengthenedAvatarComparer_b_u_3_0(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateStrengthenedAvatarComparer_b_u_3_1 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CreateStrengthenedAvatarComparer_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xF3EBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStrengthenedAvatarComparer>b__3_1"; using Fn = Fn_m_CreateStrengthenedAvatarComparer_b_u_3_1; };
    ::System::Int32 m_CreateStrengthenedAvatarComparer_b_u_3_1(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_U_U_C_CREATESTRENGTHENEDAVATARCOMPARER_B_3_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAvatarStrengthenInfo__u_u_c) == 0x10, "RogueTournAvatarStrengthenInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
