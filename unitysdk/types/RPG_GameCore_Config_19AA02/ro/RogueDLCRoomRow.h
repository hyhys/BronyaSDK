#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define RPG_GAMECORE_ROGUEDLCROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB6FC0)
#define RPG_GAMECORE_ROGUEDLCROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB6E30)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15301u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueRoomSections = 0x10u;
    static constexpr ::std::size_t kField_RogueRoomID = 0x18u;
    static constexpr ::std::size_t kField_RogueSubMode = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB6FC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB6E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCRoomRow_TypeDefinitionIndex = 15301u;
#pragma pack(push, 1)
class RogueDLCRoomRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RogueRoomSections; // 0x10
    ::System::UInt32 RogueRoomID; // 0x18
    ::RPG::GameCore::RogueSubMode RogueSubMode; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCRoomRow) == 0x20, "RogueDLCRoomRow size mismatch");
static_assert(offsetof(RogueDLCRoomRow, RogueRoomSections) == 0x10, "RogueDLCRoomRow.RogueRoomSections offset mismatch");
static_assert(offsetof(RogueDLCRoomRow, RogueRoomID) == 0x18, "RogueDLCRoomRow.RogueRoomID offset mismatch");
static_assert(offsetof(RogueDLCRoomRow, RogueSubMode) == 0x1C, "RogueDLCRoomRow.RogueSubMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
