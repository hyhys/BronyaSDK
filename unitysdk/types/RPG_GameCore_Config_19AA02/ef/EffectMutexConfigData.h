#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectMutexType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7037C0)
#define RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F703670)

namespace RPG::GameCore {
namespace offsets {
struct EffectMutexConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinMutexTime = 0x10u;
    static constexpr ::std::size_t kField_MinMutexType = 0x14u;
    static constexpr ::std::size_t kField_MaxMutexCount = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7037C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F703670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectMutexConfigData_TypeDefinitionIndex = 17087u;
#pragma pack(push, 1)
class EffectMutexConfigData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MinMutexTime; // 0x10
    ::RPG::GameCore::EffectMutexType MinMutexType; // 0x14
    ::System::UInt32 MaxMutexCount; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7037C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectMutexConfigData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F703670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectMutexConfigData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectMutexConfigData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTMUTEXCONFIGDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectMutexConfigData) == 0x20, "EffectMutexConfigData size mismatch");
static_assert(offsetof(EffectMutexConfigData, MinMutexTime) == 0x10, "EffectMutexConfigData.MinMutexTime offset mismatch");
static_assert(offsetof(EffectMutexConfigData, MinMutexType) == 0x14, "EffectMutexConfigData.MinMutexType offset mismatch");
static_assert(offsetof(EffectMutexConfigData, MaxMutexCount) == 0x18, "EffectMutexConfigData.MaxMutexCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
