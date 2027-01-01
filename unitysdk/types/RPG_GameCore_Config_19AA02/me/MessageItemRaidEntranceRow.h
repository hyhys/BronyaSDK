#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F940240)
#define RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F93F5E0)

namespace RPG::GameCore {
namespace offsets {
struct MessageItemRaidEntranceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15002u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InvalidMissionList = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_RaidID = 0x20u;
    static constexpr ::std::size_t kField_IsSkipUI = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F940240u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F93F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageItemRaidEntranceRow_TypeDefinitionIndex = 15002u;
#pragma pack(push, 1)
class MessageItemRaidEntranceRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* InvalidMissionList; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::UInt32 RaidID; // 0x20
    ::System::Boolean IsSkipUI; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F940240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRaidEntranceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F93F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageItemRaidEntranceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageItemRaidEntranceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEITEMRAIDENTRANCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageItemRaidEntranceRow) == 0x30, "MessageItemRaidEntranceRow size mismatch");
static_assert(offsetof(MessageItemRaidEntranceRow, InvalidMissionList) == 0x10, "MessageItemRaidEntranceRow.InvalidMissionList offset mismatch");
static_assert(offsetof(MessageItemRaidEntranceRow, ImagePath) == 0x18, "MessageItemRaidEntranceRow.ImagePath offset mismatch");
static_assert(offsetof(MessageItemRaidEntranceRow, RaidID) == 0x20, "MessageItemRaidEntranceRow.RaidID offset mismatch");
static_assert(offsetof(MessageItemRaidEntranceRow, IsSkipUI) == 0x24, "MessageItemRaidEntranceRow.IsSkipUI offset mismatch");
static_assert(offsetof(MessageItemRaidEntranceRow, ID) == 0x28, "MessageItemRaidEntranceRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
