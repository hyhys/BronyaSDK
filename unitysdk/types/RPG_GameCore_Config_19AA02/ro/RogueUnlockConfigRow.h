#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFEBE0)
#define RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFE5A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueUnlockID = 0x10u;
    static constexpr ::std::size_t kField_UnlockFinishWay = 0x14u;
    static constexpr ::std::size_t kField_RogueUnlockDetail = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFEBE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFE5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueUnlockConfigRow_TypeDefinitionIndex = 15241u;
#pragma pack(push, 1)
class RogueUnlockConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 RogueUnlockID; // 0x10
    ::System::UInt32 UnlockFinishWay; // 0x14
    ::RPG::Client::TextID RogueUnlockDetail; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueUnlockConfigRow) == 0x28, "RogueUnlockConfigRow size mismatch");
static_assert(offsetof(RogueUnlockConfigRow, RogueUnlockID) == 0x10, "RogueUnlockConfigRow.RogueUnlockID offset mismatch");
static_assert(offsetof(RogueUnlockConfigRow, UnlockFinishWay) == 0x14, "RogueUnlockConfigRow.UnlockFinishWay offset mismatch");
static_assert(offsetof(RogueUnlockConfigRow, RogueUnlockDetail) == 0x18, "RogueUnlockConfigRow.RogueUnlockDetail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
