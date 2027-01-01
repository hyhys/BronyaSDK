#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90A600)
#define RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90A5B0)
#define RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90A610)

namespace RPG::GameCore {
namespace offsets {
struct MarbleRegisterGhostFire_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17637u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GhostFireCount = 0x10u;
    static constexpr ::std::size_t kField_GhostFireCountDynamic = 0x18u;
    static constexpr ::std::size_t kField_GhostFireRadius = 0x20u;
    static constexpr ::std::size_t kField_GhostFireRadiusDynamic = 0x28u;
    static constexpr ::std::size_t kField_GhostFireSkill = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90A600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90A5B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleRegisterGhostFire_TypeDefinitionIndex = 17637u;
#pragma pack(push, 1)
class MarbleRegisterGhostFire : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::Int32 GhostFireCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* GhostFireCountDynamic; // 0x18
    ::System::Single GhostFireRadius; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* GhostFireRadiusDynamic; // 0x28
    ::System::UInt32 GhostFireSkill; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRegisterGhostFire**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRegisterGhostFire** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRegisterGhostFire**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRegisterGhostFire*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRegisterGhostFire* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRegisterGhostFire*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEREGISTERGHOSTFIRE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleRegisterGhostFire) == 0x38, "MarbleRegisterGhostFire size mismatch");
static_assert(offsetof(MarbleRegisterGhostFire, GhostFireCount) == 0x10, "MarbleRegisterGhostFire.GhostFireCount offset mismatch");
static_assert(offsetof(MarbleRegisterGhostFire, GhostFireCountDynamic) == 0x18, "MarbleRegisterGhostFire.GhostFireCountDynamic offset mismatch");
static_assert(offsetof(MarbleRegisterGhostFire, GhostFireRadius) == 0x20, "MarbleRegisterGhostFire.GhostFireRadius offset mismatch");
static_assert(offsetof(MarbleRegisterGhostFire, GhostFireRadiusDynamic) == 0x28, "MarbleRegisterGhostFire.GhostFireRadiusDynamic offset mismatch");
static_assert(offsetof(MarbleRegisterGhostFire, GhostFireSkill) == 0x30, "MarbleRegisterGhostFire.GhostFireSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
