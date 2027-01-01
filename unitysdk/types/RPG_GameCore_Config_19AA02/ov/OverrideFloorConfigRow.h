#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AA8D0)
#define RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9AA6E0)

namespace RPG::GameCore {
namespace offsets {
struct OverrideFloorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableCondition = 0x10u;
    static constexpr ::std::size_t kField_ContentID = 0x18u;
    static constexpr ::std::size_t kField_IsHideInNavMapSubTab = 0x1Cu;
    static constexpr ::std::size_t kField_DimensionID = 0x20u;
    static constexpr ::std::size_t kField_FloorID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AA8D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9AA6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideFloorConfigRow_TypeDefinitionIndex = 13529u;
#pragma pack(push, 1)
class OverrideFloorConfigRow : public ::Il2CppObject {
public:
    ::System::String* EnableCondition; // 0x10
    ::System::UInt32 ContentID; // 0x18
    ::System::Boolean IsHideInNavMapSubTab; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 DimensionID; // 0x20
    ::System::UInt32 FloorID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFloorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9AA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideFloorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideFloorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEFLOORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideFloorConfigRow) == 0x28, "OverrideFloorConfigRow size mismatch");
static_assert(offsetof(OverrideFloorConfigRow, EnableCondition) == 0x10, "OverrideFloorConfigRow.EnableCondition offset mismatch");
static_assert(offsetof(OverrideFloorConfigRow, ContentID) == 0x18, "OverrideFloorConfigRow.ContentID offset mismatch");
static_assert(offsetof(OverrideFloorConfigRow, IsHideInNavMapSubTab) == 0x1C, "OverrideFloorConfigRow.IsHideInNavMapSubTab offset mismatch");
static_assert(offsetof(OverrideFloorConfigRow, DimensionID) == 0x20, "OverrideFloorConfigRow.DimensionID offset mismatch");
static_assert(offsetof(OverrideFloorConfigRow, FloorID) == 0x24, "OverrideFloorConfigRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
