#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELSPATIALINTVEC3_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B9650)
#define RPG_GAMECORE_LEVELSPATIALINTVEC3_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B9470)

namespace RPG::GameCore {
namespace offsets {
struct LevelSpatialIntVec3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x12u;
    static constexpr ::std::size_t kField_z = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B9650u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B9470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSpatialIntVec3_TypeDefinitionIndex = 17987u;
#pragma pack(push, 1)
class LevelSpatialIntVec3 : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int16 x; // 0x10
    ::System::Int16 y; // 0x12
    ::System::Int16 z; // 0x14
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSPATIALINTVEC3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSPATIALINTVEC3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSpatialIntVec3**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelSpatialIntVec3** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSPATIALINTVEC3_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSpatialIntVec3**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSPATIALINTVEC3_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSpatialIntVec3) == 0x18, "LevelSpatialIntVec3 size mismatch");
static_assert(offsetof(LevelSpatialIntVec3, x) == 0x10, "LevelSpatialIntVec3.x offset mismatch");
static_assert(offsetof(LevelSpatialIntVec3, y) == 0x12, "LevelSpatialIntVec3.y offset mismatch");
static_assert(offsetof(LevelSpatialIntVec3, z) == 0x14, "LevelSpatialIntVec3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
