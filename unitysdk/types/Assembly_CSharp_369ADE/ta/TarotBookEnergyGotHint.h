#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF654850)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ENERGYCOUNT_OFFSET UNITYSDK_OFFSET(0xF654650)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_SET_ENERGYCOUNT_OFFSET UNITYSDK_OFFSET(0xF654660)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSILENCE_OFFSET UNITYSDK_OFFSET(0xF654670)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSHOWMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xF6546C0)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_HINT_OFFSET UNITYSDK_OFFSET(0xF654720)
#define RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CREATE_OFFSET UNITYSDK_OFFSET(0xF654790)

namespace RPG::Client {
namespace offsets {
struct TarotBookEnergyGotHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71207u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_EnergyCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF654850u;
    static constexpr ::std::uintptr_t kRva_get_EnergyCount = 0xF654650u;
    static constexpr ::std::uintptr_t kRva_set_EnergyCount = 0xF654660u;
    static constexpr ::std::uintptr_t kRva_get_IsSilence = 0xF654670u;
    static constexpr ::std::uintptr_t kRva_get_IsShowMoveEffect = 0xF6546C0u;
    static constexpr ::std::uintptr_t kRva_get_Hint = 0xF654720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF654790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookEnergyGotHint_TypeDefinitionIndex = 71207u;
#pragma pack(push, 1)
class TarotBookEnergyGotHint : public ::Il2CppObject {
public:
    ::RPG::GameCore::TarotBookEnergyRow* m_Meta; // 0x10
    ::System::UInt32 m_EnergyCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookEnergyRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF654850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookEnergyRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookEnergyRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EnergyCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyCount { static constexpr ::std::uintptr_t rva = 0xF654650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyCount"; using Fn = Fn_get_EnergyCount; };
    ::System::UInt32 get_EnergyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ENERGYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ENERGYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnergyCount { static constexpr ::std::uintptr_t rva = 0xF654660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyCount"; using Fn = Fn_set_EnergyCount; };
    ::System::Void set_EnergyCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_SET_ENERGYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_SET_ENERGYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSilence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSilence { static constexpr ::std::uintptr_t rva = 0xF654670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSilence"; using Fn = Fn_get_IsSilence; };
    ::System::Boolean get_IsSilence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSILENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSILENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowMoveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowMoveEffect { static constexpr ::std::uintptr_t rva = 0xF6546C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowMoveEffect"; using Fn = Fn_get_IsShowMoveEffect; };
    ::System::Boolean get_IsShowMoveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSHOWMOVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_ISSHOWMOVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hint { static constexpr ::std::uintptr_t rva = 0xF654720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hint"; using Fn = Fn_get_Hint; };
    ::RPG::Client::TextID get_Hint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_HINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_GET_HINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TarotBookEnergyGotHint* (*)(::GPJONCPIEEI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF654790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TarotBookEnergyGotHint* Create(::GPJONCPIEEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookEnergyGotHint* (*)(::GPJONCPIEEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKENERGYGOTHINT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookEnergyGotHint) == 0x20, "TarotBookEnergyGotHint size mismatch");
static_assert(offsetof(TarotBookEnergyGotHint, m_Meta) == 0x10, "TarotBookEnergyGotHint.m_Meta offset mismatch");
static_assert(offsetof(TarotBookEnergyGotHint, m_EnergyCount_k_u_BackingField) == 0x18, "TarotBookEnergyGotHint.m_EnergyCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
