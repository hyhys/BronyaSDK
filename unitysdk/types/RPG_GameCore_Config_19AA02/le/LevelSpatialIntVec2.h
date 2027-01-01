#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELSPATIALINTVEC2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B9460)
#define RPG_GAMECORE_LEVELSPATIALINTVEC2_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B9310)

namespace RPG::GameCore {
namespace offsets {
struct LevelSpatialIntVec2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B9460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B9310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSpatialIntVec2_TypeDefinitionIndex = 17986u;
#pragma pack(push, 1)
class LevelSpatialIntVec2 : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int16 x; // 0x10
    ::System::Int16 y; // 0x12
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSPATIALINTVEC2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSPATIALINTVEC2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSpatialIntVec2**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelSpatialIntVec2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSPATIALINTVEC2_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSpatialIntVec2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSPATIALINTVEC2_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSpatialIntVec2) == 0x18, "LevelSpatialIntVec2 size mismatch");
static_assert(offsetof(LevelSpatialIntVec2, x) == 0x10, "LevelSpatialIntVec2.x offset mismatch");
static_assert(offsetof(LevelSpatialIntVec2, y) == 0x12, "LevelSpatialIntVec2.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
