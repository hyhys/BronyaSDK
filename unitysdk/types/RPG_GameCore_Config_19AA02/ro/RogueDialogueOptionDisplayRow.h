#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB9D60)
#define RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB9700)

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueOptionDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15344u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionDisplayID = 0x10u;
    static constexpr ::std::size_t kField_OptionTitle = 0x18u;
    static constexpr ::std::size_t kField_OptionDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB9D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB9700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDialogueOptionDisplayRow_TypeDefinitionIndex = 15344u;
#pragma pack(push, 1)
class RogueDialogueOptionDisplayRow : public ::Il2CppObject {
public:
    ::System::UInt32 OptionDisplayID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID OptionTitle; // 0x18
    ::RPG::Client::TextID OptionDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueOptionDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueOptionDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueOptionDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEOPTIONDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDialogueOptionDisplayRow) == 0x38, "RogueDialogueOptionDisplayRow size mismatch");
static_assert(offsetof(RogueDialogueOptionDisplayRow, OptionDisplayID) == 0x10, "RogueDialogueOptionDisplayRow.OptionDisplayID offset mismatch");
static_assert(offsetof(RogueDialogueOptionDisplayRow, OptionTitle) == 0x18, "RogueDialogueOptionDisplayRow.OptionTitle offset mismatch");
static_assert(offsetof(RogueDialogueOptionDisplayRow, OptionDesc) == 0x28, "RogueDialogueOptionDisplayRow.OptionDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
