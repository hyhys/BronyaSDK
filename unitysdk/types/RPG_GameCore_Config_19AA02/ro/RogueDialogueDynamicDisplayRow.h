#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB8820)
#define RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB86A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueDynamicDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_ContentText = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB8820u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB86A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDialogueDynamicDisplayRow_TypeDefinitionIndex = 15346u;
#pragma pack(push, 1)
class RogueDialogueDynamicDisplayRow : public ::Il2CppObject {
public:
    ::System::UInt32 DisplayID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID ContentText; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueDynamicDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueDynamicDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueDynamicDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEDYNAMICDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDialogueDynamicDisplayRow) == 0x28, "RogueDialogueDynamicDisplayRow size mismatch");
static_assert(offsetof(RogueDialogueDynamicDisplayRow, DisplayID) == 0x10, "RogueDialogueDynamicDisplayRow.DisplayID offset mismatch");
static_assert(offsetof(RogueDialogueDynamicDisplayRow, ContentText) == 0x18, "RogueDialogueDynamicDisplayRow.ContentText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
