#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F3510)
#define RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F2EF0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerGuestSequenceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuestID = 0x10u;
    static constexpr ::std::size_t kField_StartChatID = 0x14u;
    static constexpr ::std::size_t kField_SequenceID = 0x18u;
    static constexpr ::std::size_t kField_NeedOpenWorkBook = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F3510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F2EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerGuestSequenceRow_TypeDefinitionIndex = 13620u;
#pragma pack(push, 1)
class DrinkMakerGuestSequenceRow : public ::Il2CppObject {
public:
    ::System::UInt32 GuestID; // 0x10
    ::System::UInt32 StartChatID; // 0x14
    ::System::UInt32 SequenceID; // 0x18
    ::System::Boolean NeedOpenWorkBook; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestSequenceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerGuestSequenceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestSequenceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTSEQUENCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerGuestSequenceRow) == 0x20, "DrinkMakerGuestSequenceRow size mismatch");
static_assert(offsetof(DrinkMakerGuestSequenceRow, GuestID) == 0x10, "DrinkMakerGuestSequenceRow.GuestID offset mismatch");
static_assert(offsetof(DrinkMakerGuestSequenceRow, StartChatID) == 0x14, "DrinkMakerGuestSequenceRow.StartChatID offset mismatch");
static_assert(offsetof(DrinkMakerGuestSequenceRow, SequenceID) == 0x18, "DrinkMakerGuestSequenceRow.SequenceID offset mismatch");
static_assert(offsetof(DrinkMakerGuestSequenceRow, NeedOpenWorkBook) == 0x1C, "DrinkMakerGuestSequenceRow.NeedOpenWorkBook offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
