#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8588B0)
#define RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F858540)

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameAtmosphereConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_NpcIDs = 0x18u;
    static constexpr ::std::size_t kField_PropIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8588B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F858540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenGameAtmosphereConfig_TypeDefinitionIndex = 17565u;
#pragma pack(push, 1)
class HipplenGameAtmosphereConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* NpcIDs; // 0x18
    ::Il2CppArray<::System::UInt32>* PropIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAtmosphereConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F858540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameAtmosphereConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAtmosphereConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEATMOSPHERECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenGameAtmosphereConfig) == 0x28, "HipplenGameAtmosphereConfig size mismatch");
static_assert(offsetof(HipplenGameAtmosphereConfig, GroupID) == 0x10, "HipplenGameAtmosphereConfig.GroupID offset mismatch");
static_assert(offsetof(HipplenGameAtmosphereConfig, NpcIDs) == 0x18, "HipplenGameAtmosphereConfig.NpcIDs offset mismatch");
static_assert(offsetof(HipplenGameAtmosphereConfig, PropIDs) == 0x20, "HipplenGameAtmosphereConfig.PropIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
