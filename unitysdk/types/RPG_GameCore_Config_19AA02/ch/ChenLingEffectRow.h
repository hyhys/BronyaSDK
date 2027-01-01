#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingEffectType.h"

#define RPG_GAMECORE_CHENLINGEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64AEB0)
#define RPG_GAMECORE_CHENLINGEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64AC20)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11383u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Param1 = 0x1Cu;
    static constexpr ::std::size_t kField_EffectType = 0x20u;
    static constexpr ::std::size_t kField_Param3 = 0x24u;
    static constexpr ::std::size_t kField_Param2 = 0x28u;
    static constexpr ::std::size_t kField_Param4 = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64AEB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEffectRow_TypeDefinitionIndex = 11383u;
#pragma pack(push, 1)
class ChenLingEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 Param1; // 0x1C
    ::RPG::GameCore::ChenLingEffectType EffectType; // 0x20
    ::System::UInt32 Param3; // 0x24
    ::System::UInt32 Param2; // 0x28
    ::System::UInt32 Param4; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEffectRow) == 0x30, "ChenLingEffectRow size mismatch");
static_assert(offsetof(ChenLingEffectRow, ParamList) == 0x10, "ChenLingEffectRow.ParamList offset mismatch");
static_assert(offsetof(ChenLingEffectRow, ID) == 0x18, "ChenLingEffectRow.ID offset mismatch");
static_assert(offsetof(ChenLingEffectRow, Param1) == 0x1C, "ChenLingEffectRow.Param1 offset mismatch");
static_assert(offsetof(ChenLingEffectRow, EffectType) == 0x20, "ChenLingEffectRow.EffectType offset mismatch");
static_assert(offsetof(ChenLingEffectRow, Param3) == 0x24, "ChenLingEffectRow.Param3 offset mismatch");
static_assert(offsetof(ChenLingEffectRow, Param2) == 0x28, "ChenLingEffectRow.Param2 offset mismatch");
static_assert(offsetof(ChenLingEffectRow, Param4) == 0x2C, "ChenLingEffectRow.Param4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
