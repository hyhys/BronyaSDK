#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA7600)
#define RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA73D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonDimensionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15271u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DimensionIcon = 0x10u;
    static constexpr ::std::size_t kField_AeonIcon = 0x18u;
    static constexpr ::std::size_t kField_AeonDimensionID = 0x20u;
    static constexpr ::std::size_t kField_AeonDimensionMaxPoint = 0x24u;
    static constexpr ::std::size_t kField_PlayShortDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA7600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA73D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonDimensionRow_TypeDefinitionIndex = 15271u;
#pragma pack(push, 1)
class RogueDLCAeonDimensionRow : public ::Il2CppObject {
public:
    ::System::String* DimensionIcon; // 0x10
    ::System::String* AeonIcon; // 0x18
    ::System::UInt32 AeonDimensionID; // 0x20
    ::System::UInt32 AeonDimensionMaxPoint; // 0x24
    ::RPG::Client::TextID PlayShortDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDimensionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonDimensionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDimensionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDIMENSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonDimensionRow) == 0x38, "RogueDLCAeonDimensionRow size mismatch");
static_assert(offsetof(RogueDLCAeonDimensionRow, DimensionIcon) == 0x10, "RogueDLCAeonDimensionRow.DimensionIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonDimensionRow, AeonIcon) == 0x18, "RogueDLCAeonDimensionRow.AeonIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonDimensionRow, AeonDimensionID) == 0x20, "RogueDLCAeonDimensionRow.AeonDimensionID offset mismatch");
static_assert(offsetof(RogueDLCAeonDimensionRow, AeonDimensionMaxPoint) == 0x24, "RogueDLCAeonDimensionRow.AeonDimensionMaxPoint offset mismatch");
static_assert(offsetof(RogueDLCAeonDimensionRow, PlayShortDesc) == 0x28, "RogueDLCAeonDimensionRow.PlayShortDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
