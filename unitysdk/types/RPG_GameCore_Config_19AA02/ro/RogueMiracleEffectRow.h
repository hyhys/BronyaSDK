#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FACCA70)
#define RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FACC820)

namespace RPG::GameCore {
namespace offsets {
struct RogueMiracleEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15223u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_MiracleDesc = 0x18u;
    static constexpr ::std::size_t kField_MiracleEffectID = 0x28u;
    static constexpr ::std::size_t kField_MiracleDynamicHint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FACCA70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FACC820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleEffectRow_TypeDefinitionIndex = 15223u;
#pragma pack(push, 1)
class RogueMiracleEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::RPG::Client::TextID MiracleDesc; // 0x18
    ::System::UInt32 MiracleEffectID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID MiracleDynamicHint; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FACCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FACC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMiracleEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleEffectRow) == 0x40, "RogueMiracleEffectRow size mismatch");
static_assert(offsetof(RogueMiracleEffectRow, ParamList) == 0x10, "RogueMiracleEffectRow.ParamList offset mismatch");
static_assert(offsetof(RogueMiracleEffectRow, MiracleDesc) == 0x18, "RogueMiracleEffectRow.MiracleDesc offset mismatch");
static_assert(offsetof(RogueMiracleEffectRow, MiracleEffectID) == 0x28, "RogueMiracleEffectRow.MiracleEffectID offset mismatch");
static_assert(offsetof(RogueMiracleEffectRow, MiracleDynamicHint) == 0x30, "RogueMiracleEffectRow.MiracleDynamicHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
