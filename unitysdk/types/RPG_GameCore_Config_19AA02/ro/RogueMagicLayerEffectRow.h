#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC5490)
#define RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC5220)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicLayerEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15382u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParamList = 0x10u;
    static constexpr ::std::size_t kField_LayerEffectDesc = 0x18u;
    static constexpr ::std::size_t kField_LayerEffectID = 0x28u;
    static constexpr ::std::size_t kField_LayerEffectName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC5490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC5220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicLayerEffectRow_TypeDefinitionIndex = 15382u;
#pragma pack(push, 1)
class RogueMagicLayerEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParamList; // 0x10
    ::RPG::Client::TextID LayerEffectDesc; // 0x18
    ::System::UInt32 LayerEffectID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID LayerEffectName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicLayerEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicLayerEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicLayerEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICLAYEREFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicLayerEffectRow) == 0x40, "RogueMagicLayerEffectRow size mismatch");
static_assert(offsetof(RogueMagicLayerEffectRow, DescParamList) == 0x10, "RogueMagicLayerEffectRow.DescParamList offset mismatch");
static_assert(offsetof(RogueMagicLayerEffectRow, LayerEffectDesc) == 0x18, "RogueMagicLayerEffectRow.LayerEffectDesc offset mismatch");
static_assert(offsetof(RogueMagicLayerEffectRow, LayerEffectID) == 0x28, "RogueMagicLayerEffectRow.LayerEffectID offset mismatch");
static_assert(offsetof(RogueMagicLayerEffectRow, LayerEffectName) == 0x30, "RogueMagicLayerEffectRow.LayerEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
