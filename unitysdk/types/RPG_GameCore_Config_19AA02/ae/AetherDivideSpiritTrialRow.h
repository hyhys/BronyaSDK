#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F497410)
#define RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4972A0)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideSpiritTrialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_SpiritID = 0x14u;
    static constexpr ::std::size_t kField_Promotion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F497410u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4972A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideSpiritTrialRow_TypeDefinitionIndex = 11242u;
#pragma pack(push, 1)
class AetherDivideSpiritTrialRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 SpiritID; // 0x14
    ::System::UInt32 Promotion; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F497410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritTrialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4972A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritTrialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritTrialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITTRIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideSpiritTrialRow) == 0x20, "AetherDivideSpiritTrialRow size mismatch");
static_assert(offsetof(AetherDivideSpiritTrialRow, ID) == 0x10, "AetherDivideSpiritTrialRow.ID offset mismatch");
static_assert(offsetof(AetherDivideSpiritTrialRow, SpiritID) == 0x14, "AetherDivideSpiritTrialRow.SpiritID offset mismatch");
static_assert(offsetof(AetherDivideSpiritTrialRow, Promotion) == 0x18, "AetherDivideSpiritTrialRow.Promotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
