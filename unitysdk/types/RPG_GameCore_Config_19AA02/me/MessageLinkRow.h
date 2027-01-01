#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MessageLinkType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MESSAGELINKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9417D0)
#define RPG_GAMECORE_MESSAGELINKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F941090)

namespace RPG::GameCore {
namespace offsets {
struct MessageLinkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14992u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_OnceOnly = 0x1Cu;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9417D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F941090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageLinkRow_TypeDefinitionIndex = 14992u;
#pragma pack(push, 1)
class MessageLinkRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::RPG::GameCore::MessageLinkType Type; // 0x18
    ::System::Boolean OnceOnly; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::TextID Title; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGELINKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGELINKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageLinkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F941090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageLinkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGELINKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageLinkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGELINKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageLinkRow) == 0x38, "MessageLinkRow size mismatch");
static_assert(offsetof(MessageLinkRow, ImagePath) == 0x10, "MessageLinkRow.ImagePath offset mismatch");
static_assert(offsetof(MessageLinkRow, Type) == 0x18, "MessageLinkRow.Type offset mismatch");
static_assert(offsetof(MessageLinkRow, OnceOnly) == 0x1C, "MessageLinkRow.OnceOnly offset mismatch");
static_assert(offsetof(MessageLinkRow, Title) == 0x20, "MessageLinkRow.Title offset mismatch");
static_assert(offsetof(MessageLinkRow, ID) == 0x30, "MessageLinkRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
