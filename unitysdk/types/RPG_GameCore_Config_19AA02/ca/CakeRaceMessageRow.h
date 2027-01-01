#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMessageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEMESSAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F611E60)
#define RPG_GAMECORE_CAKERACEMESSAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F611C20)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceMessageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11351u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageID = 0x10u;
    static constexpr ::std::size_t kField_CatID = 0x14u;
    static constexpr ::std::size_t kField_MessageText = 0x18u;
    static constexpr ::std::size_t kField_MessageType = 0x28u;
    static constexpr ::std::size_t kField_CanPlayerUse = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F611E60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F611C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceMessageRow_TypeDefinitionIndex = 11351u;
#pragma pack(push, 1)
class CakeRaceMessageRow : public ::Il2CppObject {
public:
    ::System::UInt32 MessageID; // 0x10
    ::System::UInt32 CatID; // 0x14
    ::RPG::Client::TextID MessageText; // 0x18
    ::RPG::GameCore::CakeRaceMessageType MessageType; // 0x28
    ::System::Boolean CanPlayerUse; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F611E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMESSAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMESSAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMessageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F611C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceMessageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMESSAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMessageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMESSAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceMessageRow) == 0x30, "CakeRaceMessageRow size mismatch");
static_assert(offsetof(CakeRaceMessageRow, MessageID) == 0x10, "CakeRaceMessageRow.MessageID offset mismatch");
static_assert(offsetof(CakeRaceMessageRow, CatID) == 0x14, "CakeRaceMessageRow.CatID offset mismatch");
static_assert(offsetof(CakeRaceMessageRow, MessageText) == 0x18, "CakeRaceMessageRow.MessageText offset mismatch");
static_assert(offsetof(CakeRaceMessageRow, MessageType) == 0x28, "CakeRaceMessageRow.MessageType offset mismatch");
static_assert(offsetof(CakeRaceMessageRow, CanPlayerUse) == 0x2C, "CakeRaceMessageRow.CanPlayerUse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
