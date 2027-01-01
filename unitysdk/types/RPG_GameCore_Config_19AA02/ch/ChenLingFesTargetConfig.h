#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"

#define RPG_GAMECORE_CHENLINGFESTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64FEF0)
#define RPG_GAMECORE_CHENLINGFESTARGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64FCB0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_LittleGameEntityType = 0x14u;
    static constexpr ::std::size_t kField_TagID = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::size_t kField_NoTagID = 0x20u;
    static constexpr ::std::size_t kField_RandomCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64FEF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64FCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesTargetConfig_TypeDefinitionIndex = 22494u;
#pragma pack(push, 1)
class ChenLingFesTargetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingFesTargetType TargetType; // 0x10
    ::RPG::GameCore::LittleGameEntityType LittleGameEntityType; // 0x14
    ::System::UInt32 TagID; // 0x18
    ::System::UInt32 ItemID; // 0x1C
    ::System::UInt32 NoTagID; // 0x20
    ::System::UInt32 RandomCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesTargetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTARGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTARGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesTargetConfig) == 0x28, "ChenLingFesTargetConfig size mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, TargetType) == 0x10, "ChenLingFesTargetConfig.TargetType offset mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, LittleGameEntityType) == 0x14, "ChenLingFesTargetConfig.LittleGameEntityType offset mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, TagID) == 0x18, "ChenLingFesTargetConfig.TagID offset mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, ItemID) == 0x1C, "ChenLingFesTargetConfig.ItemID offset mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, NoTagID) == 0x20, "ChenLingFesTargetConfig.NoTagID offset mismatch");
static_assert(offsetof(ChenLingFesTargetConfig, RandomCount) == 0x24, "ChenLingFesTargetConfig.RandomCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
