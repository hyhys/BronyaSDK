#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamPlaceType.h"

#define RPG_GAMECORE_PAMANCHORROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AEA60)
#define RPG_GAMECORE_PAMANCHORROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AE860)

namespace RPG::GameCore {
namespace offsets {
struct PamAnchorRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14829u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorName = 0x10u;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_PamPlaceType = 0x24u;
    static constexpr ::std::size_t kField_FloorID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AEA60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AE860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamAnchorRow_TypeDefinitionIndex = 14829u;
#pragma pack(push, 1)
class PamAnchorRow : public ::Il2CppObject {
public:
    ::System::String* AnchorName; // 0x10
    ::System::String* AreaName; // 0x18
    ::System::UInt32 ID; // 0x20
    ::RPG::GameCore::PamPlaceType PamPlaceType; // 0x24
    ::System::UInt32 FloorID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMANCHORROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMANCHORROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamAnchorRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PamAnchorRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAMANCHORROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PamAnchorRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAMANCHORROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamAnchorRow) == 0x30, "PamAnchorRow size mismatch");
static_assert(offsetof(PamAnchorRow, AnchorName) == 0x10, "PamAnchorRow.AnchorName offset mismatch");
static_assert(offsetof(PamAnchorRow, AreaName) == 0x18, "PamAnchorRow.AreaName offset mismatch");
static_assert(offsetof(PamAnchorRow, ID) == 0x20, "PamAnchorRow.ID offset mismatch");
static_assert(offsetof(PamAnchorRow, PamPlaceType) == 0x24, "PamAnchorRow.PamPlaceType offset mismatch");
static_assert(offsetof(PamAnchorRow, FloorID) == 0x28, "PamAnchorRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
