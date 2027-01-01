#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD8380)
#define RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD81C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDiceBranchTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15427u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagIcon = 0x10u;
    static constexpr ::std::size_t kField_TagID = 0x18u;
    static constexpr ::std::size_t kField_BranchTagName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD8380u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD81C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceBranchTagRow_TypeDefinitionIndex = 15427u;
#pragma pack(push, 1)
class RogueNousDiceBranchTagRow : public ::Il2CppObject {
public:
    ::System::String* TagIcon; // 0x10
    ::System::UInt32 TagID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID BranchTagName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceBranchTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousDiceBranchTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceBranchTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICEBRANCHTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceBranchTagRow) == 0x30, "RogueNousDiceBranchTagRow size mismatch");
static_assert(offsetof(RogueNousDiceBranchTagRow, TagIcon) == 0x10, "RogueNousDiceBranchTagRow.TagIcon offset mismatch");
static_assert(offsetof(RogueNousDiceBranchTagRow, TagID) == 0x18, "RogueNousDiceBranchTagRow.TagID offset mismatch");
static_assert(offsetof(RogueNousDiceBranchTagRow, BranchTagName) == 0x20, "RogueNousDiceBranchTagRow.BranchTagName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
