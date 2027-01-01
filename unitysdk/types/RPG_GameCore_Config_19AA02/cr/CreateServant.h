#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"

#define RPG_GAMECORE_CREATESERVANT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B77F0)
#define RPG_GAMECORE_CREATESERVANT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B77C0)
#define RPG_GAMECORE_CREATESERVANT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B7800)

namespace RPG::GameCore {
namespace offsets {
struct CreateServant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24057u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ServantID = 0x18u;
    static constexpr ::std::size_t kField_SpecifyCaster = 0x20u;
    static constexpr ::std::size_t kField_LocationType = 0x28u;
    static constexpr ::std::size_t kField_DynamicValues = 0x30u;
    static constexpr ::std::size_t kField_OnServantCreate = 0x38u;
    static constexpr ::std::size_t kField_IsDynamicPreload = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B77F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B77C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B7800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateServant_TypeDefinitionIndex = 24057u;
#pragma pack(push, 1)
class CreateServant : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ServantID; // 0x18
    ::RPG::GameCore::TargetEvaluator* SpecifyCaster; // 0x20
    ::RPG::GameCore::TeamLocationType LocationType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnServantCreate; // 0x38
    ::System::Boolean IsDynamicPreload; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESERVANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESERVANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateServant**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateServant** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESERVANT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateServant**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESERVANT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateServant*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateServant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATESERVANT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATESERVANT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateServant) == 0x48, "CreateServant size mismatch");
static_assert(offsetof(CreateServant, ServantID) == 0x18, "CreateServant.ServantID offset mismatch");
static_assert(offsetof(CreateServant, SpecifyCaster) == 0x20, "CreateServant.SpecifyCaster offset mismatch");
static_assert(offsetof(CreateServant, LocationType) == 0x28, "CreateServant.LocationType offset mismatch");
static_assert(offsetof(CreateServant, DynamicValues) == 0x30, "CreateServant.DynamicValues offset mismatch");
static_assert(offsetof(CreateServant, OnServantCreate) == 0x38, "CreateServant.OnServantCreate offset mismatch");
static_assert(offsetof(CreateServant, IsDynamicPreload) == 0x40, "CreateServant.IsDynamicPreload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
