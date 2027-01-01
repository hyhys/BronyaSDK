#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraWorkRoundOptionType.h"

#define RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6703B0)
#define RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F670250)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkRoundOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_OptionID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6703B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F670250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundOptionRow_TypeDefinitionIndex = 13459u;
#pragma pack(push, 1)
class ChimeraWorkRoundOptionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 OptionID; // 0x18
    ::RPG::GameCore::ChimeraWorkRoundOptionType Type; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkRoundOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F670250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkRoundOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkRoundOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKROUNDOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundOptionRow) == 0x20, "ChimeraWorkRoundOptionRow size mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionRow, ParamList) == 0x10, "ChimeraWorkRoundOptionRow.ParamList offset mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionRow, OptionID) == 0x18, "ChimeraWorkRoundOptionRow.OptionID offset mismatch");
static_assert(offsetof(ChimeraWorkRoundOptionRow, Type) == 0x1C, "ChimeraWorkRoundOptionRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
