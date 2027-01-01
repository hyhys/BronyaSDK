#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyDisplayCellType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9623C0)
#define RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9620E0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyDisplayCellRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12472u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_DisplayID = 0x1Cu;
    static constexpr ::std::size_t kField_CellDesc = 0x20u;
    static constexpr ::std::size_t kField_CellName = 0x30u;
    static constexpr ::std::size_t kField_DisplaySort = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9623C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9620E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDisplayCellRow_TypeDefinitionIndex = 12472u;
#pragma pack(push, 1)
class MonopolyDisplayCellRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::MonopolyDisplayCellType Type; // 0x18
    ::System::UInt32 DisplayID; // 0x1C
    ::RPG::Client::TextID CellDesc; // 0x20
    ::RPG::Client::TextID CellName; // 0x30
    ::System::UInt32 DisplaySort; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9623C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyDisplayCellRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9620E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyDisplayCellRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyDisplayCellRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYDISPLAYCELLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDisplayCellRow) == 0x48, "MonopolyDisplayCellRow size mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, IconPath) == 0x10, "MonopolyDisplayCellRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, Type) == 0x18, "MonopolyDisplayCellRow.Type offset mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, DisplayID) == 0x1C, "MonopolyDisplayCellRow.DisplayID offset mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, CellDesc) == 0x20, "MonopolyDisplayCellRow.CellDesc offset mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, CellName) == 0x30, "MonopolyDisplayCellRow.CellName offset mismatch");
static_assert(offsetof(MonopolyDisplayCellRow, DisplaySort) == 0x40, "MonopolyDisplayCellRow.DisplaySort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
