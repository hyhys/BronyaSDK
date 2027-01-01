#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveFuncUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F868A40)
#define RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8687F0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveFuncUnlockHintRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12160u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_UnlockId = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_FuncUnlockType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F868A40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8687F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFuncUnlockHintRow_TypeDefinitionIndex = 12160u;
#pragma pack(push, 1)
class IdleLiveFuncUnlockHintRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::UInt32 UnlockId; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 ID; // 0x30
    ::RPG::GameCore::IdleLiveFuncUnlockType FuncUnlockType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F868A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveFuncUnlockHintRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8687F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveFuncUnlockHintRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveFuncUnlockHintRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEFUNCUNLOCKHINTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFuncUnlockHintRow) == 0x38, "IdleLiveFuncUnlockHintRow size mismatch");
static_assert(offsetof(IdleLiveFuncUnlockHintRow, Icon) == 0x10, "IdleLiveFuncUnlockHintRow.Icon offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockHintRow, UnlockId) == 0x18, "IdleLiveFuncUnlockHintRow.UnlockId offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockHintRow, Desc) == 0x20, "IdleLiveFuncUnlockHintRow.Desc offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockHintRow, ID) == 0x30, "IdleLiveFuncUnlockHintRow.ID offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockHintRow, FuncUnlockType) == 0x34, "IdleLiveFuncUnlockHintRow.FuncUnlockType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
