#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920F80)
#define RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920E10)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2DmgLimitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxDamage = 0x10u;
    static constexpr ::std::size_t kField_BasicDamage = 0x14u;
    static constexpr ::std::size_t kField_Round = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920F80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2DmgLimitRow_TypeDefinitionIndex = 12376u;
#pragma pack(push, 1)
class MatchThreeV2DmgLimitRow : public ::Il2CppObject {
public:
    ::System::UInt32 MaxDamage; // 0x10
    ::System::UInt32 BasicDamage; // 0x14
    ::System::UInt32 Round; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2DmgLimitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2DmgLimitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2DmgLimitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2DMGLIMITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2DmgLimitRow) == 0x20, "MatchThreeV2DmgLimitRow size mismatch");
static_assert(offsetof(MatchThreeV2DmgLimitRow, MaxDamage) == 0x10, "MatchThreeV2DmgLimitRow.MaxDamage offset mismatch");
static_assert(offsetof(MatchThreeV2DmgLimitRow, BasicDamage) == 0x14, "MatchThreeV2DmgLimitRow.BasicDamage offset mismatch");
static_assert(offsetof(MatchThreeV2DmgLimitRow, Round) == 0x18, "MatchThreeV2DmgLimitRow.Round offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
