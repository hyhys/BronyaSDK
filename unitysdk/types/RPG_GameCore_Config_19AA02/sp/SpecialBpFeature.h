#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialBPDisplayStyle.h"

#define RPG_GAMECORE_SPECIALBPFEATURE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC57470)
#define RPG_GAMECORE_SPECIALBPFEATURE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC572F0)

namespace RPG::GameCore {
namespace offsets {
struct SpecialBpFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24302u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierName = 0x10u;
    static constexpr ::std::size_t kField_SpecialBpPriority = 0x18u;
    static constexpr ::std::size_t kField_DisplayStyle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC57470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC572F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialBpFeature_TypeDefinitionIndex = 24302u;
#pragma pack(push, 1)
class SpecialBpFeature : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ModifierName; // 0x10
    ::System::String* SpecialBpPriority; // 0x18
    ::RPG::GameCore::SpecialBPDisplayStyle DisplayStyle; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC57470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALBPFEATURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALBPFEATURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialBpFeature**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC572F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialBpFeature** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALBPFEATURE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialBpFeature**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALBPFEATURE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialBpFeature) == 0x28, "SpecialBpFeature size mismatch");
static_assert(offsetof(SpecialBpFeature, ModifierName) == 0x10, "SpecialBpFeature.ModifierName offset mismatch");
static_assert(offsetof(SpecialBpFeature, SpecialBpPriority) == 0x18, "SpecialBpFeature.SpecialBpPriority offset mismatch");
static_assert(offsetof(SpecialBpFeature, DisplayStyle) == 0x20, "SpecialBpFeature.DisplayStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
