#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4825D0)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F482380)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterIdleShowFlatGroundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18225u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x10u;
    static constexpr ::std::size_t kField_Size = 0x1Cu;
    static constexpr ::std::size_t kField_SampleCountX = 0x24u;
    static constexpr ::std::size_t kField_SampleCountZ = 0x28u;
    static constexpr ::std::size_t kField_MaxHeightDiff = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4825D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F482380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterIdleShowFlatGroundConfig_TypeDefinitionIndex = 18225u;
#pragma pack(push, 1)
class AdventureCharacterIdleShowFlatGroundConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Offset; // 0x10
    ::RPG::MVector2 Size; // 0x1C
    ::System::UInt32 SampleCountX; // 0x24
    ::System::UInt32 SampleCountZ; // 0x28
    ::System::Single MaxHeightDiff; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4825D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F482380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterIdleShowFlatGroundConfig) == 0x30, "AdventureCharacterIdleShowFlatGroundConfig size mismatch");
static_assert(offsetof(AdventureCharacterIdleShowFlatGroundConfig, Offset) == 0x10, "AdventureCharacterIdleShowFlatGroundConfig.Offset offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowFlatGroundConfig, Size) == 0x1C, "AdventureCharacterIdleShowFlatGroundConfig.Size offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowFlatGroundConfig, SampleCountX) == 0x24, "AdventureCharacterIdleShowFlatGroundConfig.SampleCountX offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowFlatGroundConfig, SampleCountZ) == 0x28, "AdventureCharacterIdleShowFlatGroundConfig.SampleCountZ offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowFlatGroundConfig, MaxHeightDiff) == 0x2C, "AdventureCharacterIdleShowFlatGroundConfig.MaxHeightDiff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
