#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpritePresetRecord.h"

#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5BA40)
#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5BC20)
#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5BA50)

namespace RPG::GameCore {
namespace offsets {
struct SpriteRectOffsetScaleRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25532u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchoredPosX = 0x10u;
    static constexpr ::std::size_t kField_AnchoredPosY = 0x14u;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_RotationZ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5BA40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5BC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteRectOffsetScaleRecord_TypeDefinitionIndex = 25532u;
#pragma pack(push, 1)
class SpriteRectOffsetScaleRecord : public ::RPG::GameCore::SpritePresetRecord {
public:
    ::System::Single AnchoredPosX; // 0x10
    ::System::Single AnchoredPosY; // 0x14
    ::System::Single Scale; // 0x18
    ::System::Single RotationZ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetScaleRecord** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetScaleRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteRectOffsetScaleRecord) == 0x20, "SpriteRectOffsetScaleRecord size mismatch");
static_assert(offsetof(SpriteRectOffsetScaleRecord, AnchoredPosX) == 0x10, "SpriteRectOffsetScaleRecord.AnchoredPosX offset mismatch");
static_assert(offsetof(SpriteRectOffsetScaleRecord, AnchoredPosY) == 0x14, "SpriteRectOffsetScaleRecord.AnchoredPosY offset mismatch");
static_assert(offsetof(SpriteRectOffsetScaleRecord, Scale) == 0x18, "SpriteRectOffsetScaleRecord.Scale offset mismatch");
static_assert(offsetof(SpriteRectOffsetScaleRecord, RotationZ) == 0x1C, "SpriteRectOffsetScaleRecord.RotationZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
