#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4290)
#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4120)
#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4F42A0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooTutorialCellCoord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20854u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaneIndex = 0x10u;
    static constexpr ::std::size_t kField_CellIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F4290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F4120u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4F42A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooTutorialCellCoord_TypeDefinitionIndex = 20854u;
#pragma pack(push, 1)
class BangbooTutorialCellCoord : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 LaneIndex; // 0x10
    ::System::Int32 CellIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooTutorialCellCoord**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooTutorialCellCoord** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooTutorialCellCoord**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::BangbooTutorialCellCoord**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4F42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::BangbooTutorialCellCoord** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::BangbooTutorialCellCoord**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooTutorialCellCoord) == 0x18, "BangbooTutorialCellCoord size mismatch");
static_assert(offsetof(BangbooTutorialCellCoord, LaneIndex) == 0x10, "BangbooTutorialCellCoord.LaneIndex offset mismatch");
static_assert(offsetof(BangbooTutorialCellCoord, CellIndex) == 0x14, "BangbooTutorialCellCoord.CellIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
