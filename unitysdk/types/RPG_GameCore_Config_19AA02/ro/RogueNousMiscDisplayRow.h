#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADD860)
#define RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADD6E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousMiscDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15458u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayContent = 0x10u;
    static constexpr ::std::size_t kField_DisplayID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADD860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADD6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousMiscDisplayRow_TypeDefinitionIndex = 15458u;
#pragma pack(push, 1)
class RogueNousMiscDisplayRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DisplayContent; // 0x10
    ::System::UInt32 DisplayID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMiscDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousMiscDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMiscDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMISCDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousMiscDisplayRow) == 0x28, "RogueNousMiscDisplayRow size mismatch");
static_assert(offsetof(RogueNousMiscDisplayRow, DisplayContent) == 0x10, "RogueNousMiscDisplayRow.DisplayContent offset mismatch");
static_assert(offsetof(RogueNousMiscDisplayRow, DisplayID) == 0x20, "RogueNousMiscDisplayRow.DisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
