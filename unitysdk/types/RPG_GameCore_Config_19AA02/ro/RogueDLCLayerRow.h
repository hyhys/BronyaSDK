#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCLAYERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB36D0)
#define RPG_GAMECORE_ROGUEDLCLAYERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB2FB0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCLayerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15292u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerIcon = 0x10u;
    static constexpr ::std::size_t kField_LayerNumID = 0x18u;
    static constexpr ::std::size_t kField_LayerID = 0x28u;
    static constexpr ::std::size_t kField_LayerNameID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB36D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB2FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCLayerRow_TypeDefinitionIndex = 15292u;
#pragma pack(push, 1)
class RogueDLCLayerRow : public ::Il2CppObject {
public:
    ::System::String* LayerIcon; // 0x10
    ::RPG::Client::TextID LayerNumID; // 0x18
    ::System::UInt32 LayerID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID LayerNameID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCLAYERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCLAYERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCLayerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCLayerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCLAYERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCLayerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCLAYERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCLayerRow) == 0x40, "RogueDLCLayerRow size mismatch");
static_assert(offsetof(RogueDLCLayerRow, LayerIcon) == 0x10, "RogueDLCLayerRow.LayerIcon offset mismatch");
static_assert(offsetof(RogueDLCLayerRow, LayerNumID) == 0x18, "RogueDLCLayerRow.LayerNumID offset mismatch");
static_assert(offsetof(RogueDLCLayerRow, LayerID) == 0x28, "RogueDLCLayerRow.LayerID offset mismatch");
static_assert(offsetof(RogueDLCLayerRow, LayerNameID) == 0x30, "RogueDLCLayerRow.LayerNameID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
