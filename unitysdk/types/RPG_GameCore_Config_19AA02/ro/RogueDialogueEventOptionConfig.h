#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB8D90)
#define RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAB8A50)

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueEventOptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18705u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionID = 0x10u;
    static constexpr ::std::size_t kField_DisplayID = 0x14u;
    static constexpr ::std::size_t kField_SpecialOptionID = 0x18u;
    static constexpr ::std::size_t kField_DynamicMap = 0x20u;
    static constexpr ::std::size_t kField_DescValue = 0x28u;
    static constexpr ::std::size_t kField_DescValue2 = 0x2Cu;
    static constexpr ::std::size_t kField_DescValue3 = 0x30u;
    static constexpr ::std::size_t kField_DescValue4 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB8D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAB8A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDialogueEventOptionConfig_TypeDefinitionIndex = 18705u;
#pragma pack(push, 1)
class RogueDialogueEventOptionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 OptionID; // 0x10
    ::System::UInt32 DisplayID; // 0x14
    ::System::UInt32 SpecialOptionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RogueDialogueEventOptionDynamicConfig*>* DynamicMap; // 0x20
    ::System::Int32 DescValue; // 0x28
    ::System::Int32 DescValue2; // 0x2C
    ::System::Int32 DescValue3; // 0x30
    ::System::Int32 DescValue4; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueEventOptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAB8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueEventOptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueEventOptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEEVENTOPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDialogueEventOptionConfig) == 0x38, "RogueDialogueEventOptionConfig size mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, OptionID) == 0x10, "RogueDialogueEventOptionConfig.OptionID offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DisplayID) == 0x14, "RogueDialogueEventOptionConfig.DisplayID offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, SpecialOptionID) == 0x18, "RogueDialogueEventOptionConfig.SpecialOptionID offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DynamicMap) == 0x20, "RogueDialogueEventOptionConfig.DynamicMap offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DescValue) == 0x28, "RogueDialogueEventOptionConfig.DescValue offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DescValue2) == 0x2C, "RogueDialogueEventOptionConfig.DescValue2 offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DescValue3) == 0x30, "RogueDialogueEventOptionConfig.DescValue3 offset mismatch");
static_assert(offsetof(RogueDialogueEventOptionConfig, DescValue4) == 0x34, "RogueDialogueEventOptionConfig.DescValue4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
