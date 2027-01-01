#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA1460)
#define RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA1330)

namespace RPG::GameCore {
namespace offsets {
struct RogueCommonDialogueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15219u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialoguePath = 0x10u;
    static constexpr ::std::size_t kField_DialogueID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA1460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA1330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCommonDialogueRow_TypeDefinitionIndex = 15219u;
#pragma pack(push, 1)
class RogueCommonDialogueRow : public ::Il2CppObject {
public:
    ::System::String* DialoguePath; // 0x10
    ::System::UInt32 DialogueID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCommonDialogueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCommonDialogueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCommonDialogueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECOMMONDIALOGUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCommonDialogueRow) == 0x20, "RogueCommonDialogueRow size mismatch");
static_assert(offsetof(RogueCommonDialogueRow, DialoguePath) == 0x10, "RogueCommonDialogueRow.DialoguePath offset mismatch");
static_assert(offsetof(RogueCommonDialogueRow, DialogueID) == 0x18, "RogueCommonDialogueRow.DialogueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
