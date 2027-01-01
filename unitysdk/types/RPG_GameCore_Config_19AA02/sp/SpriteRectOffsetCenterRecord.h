#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpritePresetRecord.h"

#define RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5B870)
#define RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5BBD0)
#define RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5B880)

namespace RPG::GameCore {
namespace offsets {
struct SpriteRectOffsetCenterRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25531u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchoredPosX = 0x10u;
    static constexpr ::std::size_t kField_AnchoredPosY = 0x14u;
    static constexpr ::std::size_t kField_SizeDeltaX = 0x18u;
    static constexpr ::std::size_t kField_SizeDeltaY = 0x1Cu;
    static constexpr ::std::size_t kField_RotationZ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5B870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5BBD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5B880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteRectOffsetCenterRecord_TypeDefinitionIndex = 25531u;
#pragma pack(push, 1)
class SpriteRectOffsetCenterRecord : public ::RPG::GameCore::SpritePresetRecord {
public:
    ::System::Single AnchoredPosX; // 0x10
    ::System::Single AnchoredPosY; // 0x14
    ::System::Single SizeDeltaX; // 0x18
    ::System::Single SizeDeltaY; // 0x1C
    ::System::Single RotationZ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetCenterRecord**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetCenterRecord** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetCenterRecord**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetCenterRecord*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetCenterRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetCenterRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPRITERECTOFFSETCENTERRECORD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteRectOffsetCenterRecord) == 0x28, "SpriteRectOffsetCenterRecord size mismatch");
static_assert(offsetof(SpriteRectOffsetCenterRecord, AnchoredPosX) == 0x10, "SpriteRectOffsetCenterRecord.AnchoredPosX offset mismatch");
static_assert(offsetof(SpriteRectOffsetCenterRecord, AnchoredPosY) == 0x14, "SpriteRectOffsetCenterRecord.AnchoredPosY offset mismatch");
static_assert(offsetof(SpriteRectOffsetCenterRecord, SizeDeltaX) == 0x18, "SpriteRectOffsetCenterRecord.SizeDeltaX offset mismatch");
static_assert(offsetof(SpriteRectOffsetCenterRecord, SizeDeltaY) == 0x1C, "SpriteRectOffsetCenterRecord.SizeDeltaY offset mismatch");
static_assert(offsetof(SpriteRectOffsetCenterRecord, RotationZ) == 0x20, "SpriteRectOffsetCenterRecord.RotationZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
