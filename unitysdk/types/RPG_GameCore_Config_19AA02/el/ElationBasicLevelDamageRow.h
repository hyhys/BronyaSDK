#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F704600)
#define RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7044C0)

namespace RPG::GameCore {
namespace offsets {
struct ElationBasicLevelDamageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13655u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElationBasicLevelDamage = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F704600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7044C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBasicLevelDamageRow_TypeDefinitionIndex = 13655u;
#pragma pack(push, 1)
class ElationBasicLevelDamageRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint ElationBasicLevelDamage; // 0x10
    ::System::UInt32 Level; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F704600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationBasicLevelDamageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationBasicLevelDamageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationBasicLevelDamageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONBASICLEVELDAMAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBasicLevelDamageRow) == 0x20, "ElationBasicLevelDamageRow size mismatch");
static_assert(offsetof(ElationBasicLevelDamageRow, ElationBasicLevelDamage) == 0x10, "ElationBasicLevelDamageRow.ElationBasicLevelDamage offset mismatch");
static_assert(offsetof(ElationBasicLevelDamageRow, Level) == 0x18, "ElationBasicLevelDamageRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
