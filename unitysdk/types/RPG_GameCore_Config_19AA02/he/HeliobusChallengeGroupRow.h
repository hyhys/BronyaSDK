#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8486F0)
#define RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8480D0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusChallengeGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeStageList = 0x10u;
    static constexpr ::std::size_t kField_ChallengeGroupID = 0x18u;
    static constexpr ::std::size_t kField_ChallengeGroupName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8486F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8480D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeGroupRow_TypeDefinitionIndex = 14286u;
#pragma pack(push, 1)
class HeliobusChallengeGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChallengeStageList; // 0x10
    ::System::UInt32 ChallengeGroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID ChallengeGroupName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8486F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8480D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusChallengeGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeGroupRow) == 0x30, "HeliobusChallengeGroupRow size mismatch");
static_assert(offsetof(HeliobusChallengeGroupRow, ChallengeStageList) == 0x10, "HeliobusChallengeGroupRow.ChallengeStageList offset mismatch");
static_assert(offsetof(HeliobusChallengeGroupRow, ChallengeGroupID) == 0x18, "HeliobusChallengeGroupRow.ChallengeGroupID offset mismatch");
static_assert(offsetof(HeliobusChallengeGroupRow, ChallengeGroupName) == 0x20, "HeliobusChallengeGroupRow.ChallengeGroupName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
