#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F857A50)
#define RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F857830)

namespace RPG::GameCore {
namespace offsets {
struct HighlightOutlineSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17931u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HightlightWidth = 0x10u;
    static constexpr ::std::size_t kField_HightlightWidth2 = 0x14u;
    static constexpr ::std::size_t kField_HightlightColor = 0x18u;
    static constexpr ::std::size_t kField_HightlightColor2 = 0x20u;
    static constexpr ::std::size_t kField_Pow = 0x28u;
    static constexpr ::std::size_t kField_OutlineFadeout = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F857A50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F857830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HighlightOutlineSetting_TypeDefinitionIndex = 17931u;
#pragma pack(push, 1)
class HighlightOutlineSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single HightlightWidth; // 0x10
    ::System::Single HightlightWidth2; // 0x14
    ::System::String* HightlightColor; // 0x18
    ::System::String* HightlightColor2; // 0x20
    ::System::Single Pow; // 0x28
    ::System::Single OutlineFadeout; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F857A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HighlightOutlineSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F857830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HighlightOutlineSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HighlightOutlineSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIGHLIGHTOUTLINESETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HighlightOutlineSetting) == 0x30, "HighlightOutlineSetting size mismatch");
static_assert(offsetof(HighlightOutlineSetting, HightlightWidth) == 0x10, "HighlightOutlineSetting.HightlightWidth offset mismatch");
static_assert(offsetof(HighlightOutlineSetting, HightlightWidth2) == 0x14, "HighlightOutlineSetting.HightlightWidth2 offset mismatch");
static_assert(offsetof(HighlightOutlineSetting, HightlightColor) == 0x18, "HighlightOutlineSetting.HightlightColor offset mismatch");
static_assert(offsetof(HighlightOutlineSetting, HightlightColor2) == 0x20, "HighlightOutlineSetting.HightlightColor2 offset mismatch");
static_assert(offsetof(HighlightOutlineSetting, Pow) == 0x28, "HighlightOutlineSetting.Pow offset mismatch");
static_assert(offsetof(HighlightOutlineSetting, OutlineFadeout) == 0x2C, "HighlightOutlineSetting.OutlineFadeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
