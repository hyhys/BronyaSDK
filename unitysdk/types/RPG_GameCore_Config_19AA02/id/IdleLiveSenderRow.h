#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/of/OfflineMessageSenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESENDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86C040)
#define RPG_GAMECORE_IDLELIVESENDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86BE20)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSenderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12210u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SenderType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86C040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86BE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSenderRow_TypeDefinitionIndex = 12210u;
#pragma pack(push, 1)
class IdleLiveSenderRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::GameCore::OfflineMessageSenderType SenderType; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESENDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESENDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSenderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSenderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESENDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSenderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESENDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSenderRow) == 0x30, "IdleLiveSenderRow size mismatch");
static_assert(offsetof(IdleLiveSenderRow, Icon) == 0x10, "IdleLiveSenderRow.Icon offset mismatch");
static_assert(offsetof(IdleLiveSenderRow, Name) == 0x18, "IdleLiveSenderRow.Name offset mismatch");
static_assert(offsetof(IdleLiveSenderRow, SenderType) == 0x28, "IdleLiveSenderRow.SenderType offset mismatch");
static_assert(offsetof(IdleLiveSenderRow, ID) == 0x2C, "IdleLiveSenderRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
