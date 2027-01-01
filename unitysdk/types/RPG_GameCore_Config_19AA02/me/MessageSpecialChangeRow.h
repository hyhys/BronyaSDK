#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MessageSpecialChangeType.h"

#define RPG_GAMECORE_MESSAGESPECIALCHANGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F941AF0)
#define RPG_GAMECORE_MESSAGESPECIALCHANGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9419B0)

namespace RPG::GameCore {
namespace offsets {
struct MessageSpecialChangeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_ActionType = 0x14u;
    static constexpr ::std::size_t kField_DialogShowID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F941AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9419B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageSpecialChangeRow_TypeDefinitionIndex = 15000u;
#pragma pack(push, 1)
class MessageSpecialChangeRow : public ::Il2CppObject {
public:
    ::System::UInt32 ItemID; // 0x10
    ::RPG::GameCore::MessageSpecialChangeType ActionType; // 0x14
    ::System::UInt32 DialogShowID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F941AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGESPECIALCHANGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGESPECIALCHANGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageSpecialChangeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9419B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageSpecialChangeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGESPECIALCHANGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageSpecialChangeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGESPECIALCHANGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageSpecialChangeRow) == 0x20, "MessageSpecialChangeRow size mismatch");
static_assert(offsetof(MessageSpecialChangeRow, ItemID) == 0x10, "MessageSpecialChangeRow.ItemID offset mismatch");
static_assert(offsetof(MessageSpecialChangeRow, ActionType) == 0x14, "MessageSpecialChangeRow.ActionType offset mismatch");
static_assert(offsetof(MessageSpecialChangeRow, DialogShowID) == 0x18, "MessageSpecialChangeRow.DialogShowID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
