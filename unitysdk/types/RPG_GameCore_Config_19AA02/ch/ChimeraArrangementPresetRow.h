#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F657B00)
#define RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F657920)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraArrangementPresetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13484u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonChimeras = 0x10u;
    static constexpr ::std::size_t kField_PresetID = 0x18u;
    static constexpr ::std::size_t kField_Description = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F657B00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F657920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementPresetRow_TypeDefinitionIndex = 13484u;
#pragma pack(push, 1)
class ChimeraArrangementPresetRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CommonChimeras; // 0x10
    ::System::UInt32 PresetID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Description; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F657B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraArrangementPresetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F657920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraArrangementPresetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraArrangementPresetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAARRANGEMENTPRESETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementPresetRow) == 0x30, "ChimeraArrangementPresetRow size mismatch");
static_assert(offsetof(ChimeraArrangementPresetRow, CommonChimeras) == 0x10, "ChimeraArrangementPresetRow.CommonChimeras offset mismatch");
static_assert(offsetof(ChimeraArrangementPresetRow, PresetID) == 0x18, "ChimeraArrangementPresetRow.PresetID offset mismatch");
static_assert(offsetof(ChimeraArrangementPresetRow, Description) == 0x20, "ChimeraArrangementPresetRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
