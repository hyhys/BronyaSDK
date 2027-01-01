#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelServerEffectType.h"

#define RPG_GAMECORE_CHIMERADUELEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65E6E0)
#define RPG_GAMECORE_CHIMERADUELEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F65E400)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11472u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectType = 0x10u;
    static constexpr ::std::size_t kField_Hp = 0x14u;
    static constexpr ::std::size_t kField_Exp = 0x18u;
    static constexpr ::std::size_t kField_ParamBool = 0x1Cu;
    static constexpr ::std::size_t kField_ParamInt = 0x20u;
    static constexpr ::std::size_t kField_Attack = 0x24u;
    static constexpr ::std::size_t kField_EffectID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65E6E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F65E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEffectRow_TypeDefinitionIndex = 11472u;
#pragma pack(push, 1)
class ChimeraDuelEffectRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelServerEffectType EffectType; // 0x10
    ::System::Int32 Hp; // 0x14
    ::System::UInt32 Exp; // 0x18
    ::System::Boolean ParamBool; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 ParamInt; // 0x20
    ::System::Int32 Attack; // 0x24
    ::System::UInt32 EffectID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F65E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEffectRow) == 0x30, "ChimeraDuelEffectRow size mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, EffectType) == 0x10, "ChimeraDuelEffectRow.EffectType offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, Hp) == 0x14, "ChimeraDuelEffectRow.Hp offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, Exp) == 0x18, "ChimeraDuelEffectRow.Exp offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, ParamBool) == 0x1C, "ChimeraDuelEffectRow.ParamBool offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, ParamInt) == 0x20, "ChimeraDuelEffectRow.ParamInt offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, Attack) == 0x24, "ChimeraDuelEffectRow.Attack offset mismatch");
static_assert(offsetof(ChimeraDuelEffectRow, EffectID) == 0x28, "ChimeraDuelEffectRow.EffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
