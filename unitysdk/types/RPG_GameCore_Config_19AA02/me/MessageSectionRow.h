#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MESSAGESECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9419A0)
#define RPG_GAMECORE_MESSAGESECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9417E0)

namespace RPG::GameCore {
namespace offsets {
struct MessageSectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14982u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartMessageItemIDList = 0x10u;
    static constexpr ::std::size_t kField_MainMissionLink = 0x18u;
    static constexpr ::std::size_t kField_IsPerformMessage = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9419A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9417E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageSectionRow_TypeDefinitionIndex = 14982u;
#pragma pack(push, 1)
class MessageSectionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StartMessageItemIDList; // 0x10
    ::System::UInt32 MainMissionLink; // 0x18
    ::System::Boolean IsPerformMessage; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9419A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGESECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGESECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageSectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9417E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageSectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGESECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageSectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGESECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageSectionRow) == 0x28, "MessageSectionRow size mismatch");
static_assert(offsetof(MessageSectionRow, StartMessageItemIDList) == 0x10, "MessageSectionRow.StartMessageItemIDList offset mismatch");
static_assert(offsetof(MessageSectionRow, MainMissionLink) == 0x18, "MessageSectionRow.MainMissionLink offset mismatch");
static_assert(offsetof(MessageSectionRow, IsPerformMessage) == 0x1C, "MessageSectionRow.IsPerformMessage offset mismatch");
static_assert(offsetof(MessageSectionRow, ID) == 0x20, "MessageSectionRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
