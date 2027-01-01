#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F93A3D0)
#define RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F93A290)

namespace RPG::GameCore {
namespace offsets {
struct MessageContactsConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14998u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TruthMissionCondition = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_FakeContactID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F93A3D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F93A290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContactsConditionRow_TypeDefinitionIndex = 14998u;
#pragma pack(push, 1)
class MessageContactsConditionRow : public ::Il2CppObject {
public:
    ::System::UInt32 TruthMissionCondition; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 FakeContactID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F93A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactsConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F93A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageContactsConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactsConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTSCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContactsConditionRow) == 0x20, "MessageContactsConditionRow size mismatch");
static_assert(offsetof(MessageContactsConditionRow, TruthMissionCondition) == 0x10, "MessageContactsConditionRow.TruthMissionCondition offset mismatch");
static_assert(offsetof(MessageContactsConditionRow, ID) == 0x14, "MessageContactsConditionRow.ID offset mismatch");
static_assert(offsetof(MessageContactsConditionRow, FakeContactID) == 0x18, "MessageContactsConditionRow.FakeContactID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
