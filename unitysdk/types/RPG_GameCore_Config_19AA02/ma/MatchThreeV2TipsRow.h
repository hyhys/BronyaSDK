#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2TIPSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9228D0)
#define RPG_GAMECORE_MATCHTHREEV2TIPSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9226C0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2TipsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_TipsID = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x1Cu;
    static constexpr ::std::size_t kField_TipsDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9228D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9226C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2TipsRow_TypeDefinitionIndex = 12358u;
#pragma pack(push, 1)
class MatchThreeV2TipsRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::BLFLMBHILEO*>* Condition; // 0x10
    ::System::UInt32 TipsID; // 0x18
    ::System::UInt32 Weight; // 0x1C
    ::RPG::Client::TextID TipsDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2TIPSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2TIPSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2TipsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9226C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2TipsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2TIPSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2TipsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2TIPSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2TipsRow) == 0x30, "MatchThreeV2TipsRow size mismatch");
static_assert(offsetof(MatchThreeV2TipsRow, Condition) == 0x10, "MatchThreeV2TipsRow.Condition offset mismatch");
static_assert(offsetof(MatchThreeV2TipsRow, TipsID) == 0x18, "MatchThreeV2TipsRow.TipsID offset mismatch");
static_assert(offsetof(MatchThreeV2TipsRow, Weight) == 0x1C, "MatchThreeV2TipsRow.Weight offset mismatch");
static_assert(offsetof(MatchThreeV2TipsRow, TipsDesc) == 0x20, "MatchThreeV2TipsRow.TipsDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
