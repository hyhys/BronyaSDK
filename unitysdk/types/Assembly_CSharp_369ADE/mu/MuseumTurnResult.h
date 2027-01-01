#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMTURNRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xED04C30)

namespace RPG::Client {
namespace offsets {
struct MuseumTurnResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69468u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreasRenewPoints = 0x10u;
    static constexpr ::std::size_t kField_AreasFunds = 0x18u;
    static constexpr ::std::size_t kField_ResultPropertyData = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x28u;
    static constexpr ::std::size_t kField_BuffFunds = 0x2Cu;
    static constexpr ::std::size_t kField_TotalFunds = 0x30u;
    static constexpr ::std::size_t kField_TotalAreaFunds = 0x34u;
    static constexpr ::std::size_t kField_ExhibitSkillFunds = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED04C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumTurnResult_TypeDefinitionIndex = 69468u;
#pragma pack(push, 1)
class MuseumTurnResult : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AreasRenewPoints; // 0x10
    ::Il2CppArray<::System::UInt32>* AreasFunds; // 0x18
    ::RPG::Client::MuseumPropertyData* ResultPropertyData; // 0x20
    ::System::UInt32 Level; // 0x28
    ::System::UInt32 BuffFunds; // 0x2C
    ::System::UInt32 TotalFunds; // 0x30
    ::System::UInt32 TotalAreaFunds; // 0x34
    ::System::UInt32 ExhibitSkillFunds; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED04C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTURNRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTURNRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumTurnResult) == 0x40, "MuseumTurnResult size mismatch");
static_assert(offsetof(MuseumTurnResult, AreasRenewPoints) == 0x10, "MuseumTurnResult.AreasRenewPoints offset mismatch");
static_assert(offsetof(MuseumTurnResult, AreasFunds) == 0x18, "MuseumTurnResult.AreasFunds offset mismatch");
static_assert(offsetof(MuseumTurnResult, ResultPropertyData) == 0x20, "MuseumTurnResult.ResultPropertyData offset mismatch");
static_assert(offsetof(MuseumTurnResult, Level) == 0x28, "MuseumTurnResult.Level offset mismatch");
static_assert(offsetof(MuseumTurnResult, BuffFunds) == 0x2C, "MuseumTurnResult.BuffFunds offset mismatch");
static_assert(offsetof(MuseumTurnResult, TotalFunds) == 0x30, "MuseumTurnResult.TotalFunds offset mismatch");
static_assert(offsetof(MuseumTurnResult, TotalAreaFunds) == 0x34, "MuseumTurnResult.TotalAreaFunds offset mismatch");
static_assert(offsetof(MuseumTurnResult, ExhibitSkillFunds) == 0x38, "MuseumTurnResult.ExhibitSkillFunds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
