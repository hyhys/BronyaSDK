#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87510)
#define RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC87380)
#define RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_GETHP_OFFSET UNITYSDK_OFFSET(0xEC873D0)
#define RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_LOSSHP_OFFSET UNITYSDK_OFFSET(0xEC87410)
#define RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONBEINVALIDHIT_OFFSET UNITYSDK_OFFSET(0xEC87490)

namespace RPG::Client {
namespace offsets {
struct MonoWolfBroBossCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71780u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hp = 0x18u;
    static constexpr ::std::size_t kField_onLossHPCustomString = 0x20u;
    static constexpr ::std::size_t kField_onInvalidHitCustomString = 0x28u;
    static constexpr ::std::size_t kField_LCLBGGNACNM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87510u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC87380u;
    static constexpr ::std::uintptr_t kRva_GetHp = 0xEC873D0u;
    static constexpr ::std::uintptr_t kRva_LossHp = 0xEC87410u;
    static constexpr ::std::uintptr_t kRva_OnBeInvalidHit = 0xEC87490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoWolfBroBossCustomData_TypeDefinitionIndex = 71780u;
#pragma pack(push, 1)
class MonoWolfBroBossCustomData : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 hp; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* onLossHPCustomString; // 0x20
    ::System::String* onInvalidHitCustomString; // 0x28
    ::System::Int32 LCLBGGNACNM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC87380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHp { static constexpr ::std::uintptr_t rva = 0xEC873D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHp"; using Fn = Fn_GetHp; };
    ::System::Int32 GetHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_GETHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_GETHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LossHp = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LossHp { static constexpr ::std::uintptr_t rva = 0xEC87410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LossHp"; using Fn = Fn_LossHp; };
    ::System::Void LossHp(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_LOSSHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_LOSSHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeInvalidHit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeInvalidHit { static constexpr ::std::uintptr_t rva = 0xEC87490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeInvalidHit"; using Fn = Fn_OnBeInvalidHit; };
    ::System::Void OnBeInvalidHit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONBEINVALIDHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOSSCUSTOMDATA_ONBEINVALIDHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoWolfBroBossCustomData) == 0x38, "MonoWolfBroBossCustomData size mismatch");
static_assert(offsetof(MonoWolfBroBossCustomData, hp) == 0x18, "MonoWolfBroBossCustomData.hp offset mismatch");
static_assert(offsetof(MonoWolfBroBossCustomData, onLossHPCustomString) == 0x20, "MonoWolfBroBossCustomData.onLossHPCustomString offset mismatch");
static_assert(offsetof(MonoWolfBroBossCustomData, onInvalidHitCustomString) == 0x28, "MonoWolfBroBossCustomData.onInvalidHitCustomString offset mismatch");
static_assert(offsetof(MonoWolfBroBossCustomData, LCLBGGNACNM) == 0x30, "MonoWolfBroBossCustomData.LCLBGGNACNM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
