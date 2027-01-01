#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FINDANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F748D70)
#define RPG_GAMECORE_FINDANCHORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F748C90)

namespace RPG::GameCore {
namespace offsets {
struct FindAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F748D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F748C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindAnchorConfig_TypeDefinitionIndex = 22664u;
#pragma pack(push, 1)
class FindAnchorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicString* AreaName; // 0x10
    ::RPG::GameCore::DynamicString* AnchorName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F748D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINDANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINDANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FindAnchorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F748C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FindAnchorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINDANCHORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FindAnchorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINDANCHORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindAnchorConfig) == 0x20, "FindAnchorConfig size mismatch");
static_assert(offsetof(FindAnchorConfig, AreaName) == 0x10, "FindAnchorConfig.AreaName offset mismatch");
static_assert(offsetof(FindAnchorConfig, AnchorName) == 0x18, "FindAnchorConfig.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
