#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AUTOBUBBLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C4570)
#define RPG_GAMECORE_AUTOBUBBLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C4380)

namespace RPG::GameCore {
namespace offsets {
struct AutoBubbleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntityUniqueName = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x1Cu;
    static constexpr ::std::size_t kField_HitTextId = 0x20u;
    static constexpr ::std::size_t kField_MissTextId = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C4570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C4380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoBubbleConfig_TypeDefinitionIndex = 17731u;
#pragma pack(push, 1)
class AutoBubbleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EntityUniqueName; // 0x10
    ::System::Single Duration; // 0x18
    ::System::Single Offset; // 0x1C
    ::System::UInt32 HitTextId; // 0x20
    ::System::UInt32 MissTextId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOBUBBLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOBUBBLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoBubbleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AutoBubbleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUTOBUBBLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AutoBubbleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUTOBUBBLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoBubbleConfig) == 0x28, "AutoBubbleConfig size mismatch");
static_assert(offsetof(AutoBubbleConfig, EntityUniqueName) == 0x10, "AutoBubbleConfig.EntityUniqueName offset mismatch");
static_assert(offsetof(AutoBubbleConfig, Duration) == 0x18, "AutoBubbleConfig.Duration offset mismatch");
static_assert(offsetof(AutoBubbleConfig, Offset) == 0x1C, "AutoBubbleConfig.Offset offset mismatch");
static_assert(offsetof(AutoBubbleConfig, HitTextId) == 0x20, "AutoBubbleConfig.HitTextId offset mismatch");
static_assert(offsetof(AutoBubbleConfig, MissTextId) == 0x24, "AutoBubbleConfig.MissTextId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
