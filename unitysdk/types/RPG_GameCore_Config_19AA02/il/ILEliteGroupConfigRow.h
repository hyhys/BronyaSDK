#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ILELITEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F864310)
#define RPG_GAMECORE_ILELITEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8640A0)

namespace RPG::GameCore {
namespace offsets {
struct ILEliteGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EliteGroup = 0x10u;
    static constexpr ::std::size_t kField_DefenceRatio = 0x18u;
    static constexpr ::std::size_t kField_AttackRatio = 0x20u;
    static constexpr ::std::size_t kField_HPRatio = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F864310u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8640A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEliteGroupConfigRow_TypeDefinitionIndex = 14324u;
#pragma pack(push, 1)
class ILEliteGroupConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 EliteGroup; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x18
    ::RPG::GameCore::FixPoint AttackRatio; // 0x20
    ::RPG::GameCore::FixPoint HPRatio; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F864310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILELITEGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILELITEGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILEliteGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8640A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILEliteGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILELITEGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILEliteGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILELITEGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEliteGroupConfigRow) == 0x30, "ILEliteGroupConfigRow size mismatch");
static_assert(offsetof(ILEliteGroupConfigRow, EliteGroup) == 0x10, "ILEliteGroupConfigRow.EliteGroup offset mismatch");
static_assert(offsetof(ILEliteGroupConfigRow, DefenceRatio) == 0x18, "ILEliteGroupConfigRow.DefenceRatio offset mismatch");
static_assert(offsetof(ILEliteGroupConfigRow, AttackRatio) == 0x20, "ILEliteGroupConfigRow.AttackRatio offset mismatch");
static_assert(offsetof(ILEliteGroupConfigRow, HPRatio) == 0x28, "ILEliteGroupConfigRow.HPRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
