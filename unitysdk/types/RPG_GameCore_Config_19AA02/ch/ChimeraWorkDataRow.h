#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraWorkType.h"

#define RPG_GAMECORE_CHIMERAWORKDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66F9D0)
#define RPG_GAMECORE_CHIMERAWORKDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66F6F0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13474u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorkIcon = 0x10u;
    static constexpr ::std::size_t kField_WorkPrefab = 0x18u;
    static constexpr ::std::size_t kField_JsonConfig = 0x20u;
    static constexpr ::std::size_t kField_Atk = 0x28u;
    static constexpr ::std::size_t kField_WorkID = 0x2Cu;
    static constexpr ::std::size_t kField_Tag = 0x30u;
    static constexpr ::std::size_t kField_WorkValue = 0x34u;
    static constexpr ::std::size_t kField_DisplayID = 0x38u;
    static constexpr ::std::size_t kField_Hp = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66F9D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66F6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkDataRow_TypeDefinitionIndex = 13474u;
#pragma pack(push, 1)
class ChimeraWorkDataRow : public ::Il2CppObject {
public:
    ::System::String* WorkIcon; // 0x10
    ::System::String* WorkPrefab; // 0x18
    ::System::String* JsonConfig; // 0x20
    ::System::Single Atk; // 0x28
    ::System::UInt32 WorkID; // 0x2C
    ::RPG::GameCore::ChimeraWorkType Tag; // 0x30
    ::System::UInt32 WorkValue; // 0x34
    ::System::UInt32 DisplayID; // 0x38
    ::System::Single Hp; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkDataRow) == 0x40, "ChimeraWorkDataRow size mismatch");
static_assert(offsetof(ChimeraWorkDataRow, WorkIcon) == 0x10, "ChimeraWorkDataRow.WorkIcon offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, WorkPrefab) == 0x18, "ChimeraWorkDataRow.WorkPrefab offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, JsonConfig) == 0x20, "ChimeraWorkDataRow.JsonConfig offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, Atk) == 0x28, "ChimeraWorkDataRow.Atk offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, WorkID) == 0x2C, "ChimeraWorkDataRow.WorkID offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, Tag) == 0x30, "ChimeraWorkDataRow.Tag offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, WorkValue) == 0x34, "ChimeraWorkDataRow.WorkValue offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, DisplayID) == 0x38, "ChimeraWorkDataRow.DisplayID offset mismatch");
static_assert(offsetof(ChimeraWorkDataRow, Hp) == 0x3C, "ChimeraWorkDataRow.Hp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
