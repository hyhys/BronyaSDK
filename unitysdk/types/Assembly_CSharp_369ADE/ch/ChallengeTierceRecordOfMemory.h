#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceRecordBase.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEAE40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_LEFTROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBEAE00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_LEFTROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBEAE10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_USEDROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBEAE20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_USEDROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBEAE30)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceRecordOfMemory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86923u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LeftRoundCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UsedRoundCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEAE40u;
    static constexpr ::std::uintptr_t kRva_get_LeftRoundCount = 0xDBEAE00u;
    static constexpr ::std::uintptr_t kRva_set_LeftRoundCount = 0xDBEAE10u;
    static constexpr ::std::uintptr_t kRva_get_UsedRoundCount = 0xDBEAE20u;
    static constexpr ::std::uintptr_t kRva_set_UsedRoundCount = 0xDBEAE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceRecordOfMemory_TypeDefinitionIndex = 86923u;
#pragma pack(push, 1)
class ChallengeTierceRecordOfMemory : public ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase {
public:
    ::System::Int32 m_LeftRoundCount_k_u_BackingField; // 0x10
    ::System::Int32 m_UsedRoundCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftRoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRoundCount { static constexpr ::std::uintptr_t rva = 0xDBEAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRoundCount"; using Fn = Fn_get_LeftRoundCount; };
    ::System::Int32 get_LeftRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_LEFTROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_LEFTROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftRoundCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LeftRoundCount { static constexpr ::std::uintptr_t rva = 0xDBEAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftRoundCount"; using Fn = Fn_set_LeftRoundCount; };
    ::System::Void set_LeftRoundCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_LEFTROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_LEFTROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedRoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedRoundCount { static constexpr ::std::uintptr_t rva = 0xDBEAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedRoundCount"; using Fn = Fn_get_UsedRoundCount; };
    ::System::Int32 get_UsedRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_USEDROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_GET_USEDROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedRoundCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UsedRoundCount { static constexpr ::std::uintptr_t rva = 0xDBEAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedRoundCount"; using Fn = Fn_set_UsedRoundCount; };
    ::System::Void set_UsedRoundCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_USEDROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFMEMORY_SET_USEDROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceRecordOfMemory) == 0x18, "ChallengeTierceRecordOfMemory size mismatch");
static_assert(offsetof(ChallengeTierceRecordOfMemory, m_LeftRoundCount_k_u_BackingField) == 0x10, "ChallengeTierceRecordOfMemory.m_LeftRoundCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceRecordOfMemory, m_UsedRoundCount_k_u_BackingField) == 0x14, "ChallengeTierceRecordOfMemory.m_UsedRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
