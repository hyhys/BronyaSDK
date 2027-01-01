#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LEVELMINIMAPPASSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89FD50)
#define RPG_GAMECORE_LEVELMINIMAPPASSAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89FB90)

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapPassage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18003u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SectionID = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x14u;
    static constexpr ::std::size_t kField_PerpendicularEdge = 0x1Cu;
    static constexpr ::std::size_t kField_Edge1to2 = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89FD50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89FB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMinimapPassage_TypeDefinitionIndex = 18003u;
#pragma pack(push, 1)
class LevelMinimapPassage : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SectionID; // 0x10
    ::RPG::MVector2 Position; // 0x14
    ::RPG::MVector2 PerpendicularEdge; // 0x1C
    ::RPG::MVector2 Edge1to2; // 0x24
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPPASSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPPASSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapPassage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMinimapPassage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPPASSAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapPassage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPPASSAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMinimapPassage) == 0x30, "LevelMinimapPassage size mismatch");
static_assert(offsetof(LevelMinimapPassage, SectionID) == 0x10, "LevelMinimapPassage.SectionID offset mismatch");
static_assert(offsetof(LevelMinimapPassage, Position) == 0x14, "LevelMinimapPassage.Position offset mismatch");
static_assert(offsetof(LevelMinimapPassage, PerpendicularEdge) == 0x1C, "LevelMinimapPassage.PerpendicularEdge offset mismatch");
static_assert(offsetof(LevelMinimapPassage, Edge1to2) == 0x24, "LevelMinimapPassage.Edge1to2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
