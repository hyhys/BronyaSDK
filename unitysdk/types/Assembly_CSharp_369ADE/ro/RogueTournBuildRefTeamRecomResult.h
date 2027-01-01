#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF3FE070)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3FE0C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3FCDC0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_INIT_OFFSET UNITYSDK_OFFSET(0xF3FE330)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_ISVALIDMEMBER_OFFSET UNITYSDK_OFFSET(0xF3FE390)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_GET_RECOMMEMBERS_OFFSET UNITYSDK_OFFSET(0xF3FE3F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefTeamRecomResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70687u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecomMembers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Context = 0x18u;
    static constexpr ::std::size_t kField_m_Strategy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3FE070u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3FE0C0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3FCDC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3FE330u;
    static constexpr ::std::uintptr_t kRva_IsValidMember = 0xF3FE390u;
    static constexpr ::std::uintptr_t kRva_get_RecomMembers = 0xF3FE3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefTeamRecomResult_TypeDefinitionIndex = 70687u;
#pragma pack(push, 1)
class RogueTournBuildRefTeamRecomResult : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RecomMembers_k_u_BackingField; // 0x10
    ::MDBIICBGNGF* m_Context; // 0x18
    ::FJLMHMNAILH* m_Strategy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3FE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3FE0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3FCDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FJLMHMNAILH*, ::MDBIICBGNGF*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3FE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FJLMHMNAILH* a1, ::MDBIICBGNGF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJLMHMNAILH*, ::MDBIICBGNGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValidMember = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_IsValidMember { static constexpr ::std::uintptr_t rva = 0xF3FE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidMember"; using Fn = Fn_IsValidMember; };
    ::System::Boolean IsValidMember(::RPG::Client::IRogueTournBuildRefTeamMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_ISVALIDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_ISVALIDMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecomMembers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecomMembers { static constexpr ::std::uintptr_t rva = 0xF3FE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecomMembers"; using Fn = Fn_get_RecomMembers; };
    ::Il2CppObject* get_RecomMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_GET_RECOMMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMRECOMRESULT_GET_RECOMMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefTeamRecomResult) == 0x28, "RogueTournBuildRefTeamRecomResult size mismatch");
static_assert(offsetof(RogueTournBuildRefTeamRecomResult, m_RecomMembers_k_u_BackingField) == 0x10, "RogueTournBuildRefTeamRecomResult.m_RecomMembers_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefTeamRecomResult, m_Context) == 0x18, "RogueTournBuildRefTeamRecomResult.m_Context offset mismatch");
static_assert(offsetof(RogueTournBuildRefTeamRecomResult, m_Strategy) == 0x20, "RogueTournBuildRefTeamRecomResult.m_Strategy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
