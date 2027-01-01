#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_B51RACINGCHALLENGECARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EE8A0)
#define RPG_GAMECORE_B51RACINGCHALLENGECARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EE760)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingChallengeCarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EE8A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EE760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingChallengeCarRow_TypeDefinitionIndex = 11284u;
#pragma pack(push, 1)
class B51RacingChallengeCarRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PartIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGCHALLENGECARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGCHALLENGECARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingChallengeCarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingChallengeCarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGCHALLENGECARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingChallengeCarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGCHALLENGECARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingChallengeCarRow) == 0x20, "B51RacingChallengeCarRow size mismatch");
static_assert(offsetof(B51RacingChallengeCarRow, PartIDList) == 0x10, "B51RacingChallengeCarRow.PartIDList offset mismatch");
static_assert(offsetof(B51RacingChallengeCarRow, ID) == 0x18, "B51RacingChallengeCarRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
