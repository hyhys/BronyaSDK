#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveMessageContentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869F60)
#define RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F869D00)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveMessageContentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12212u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextContentID = 0x10u;
    static constexpr ::std::size_t kField_MainText = 0x18u;
    static constexpr ::std::size_t kField_ContentID = 0x28u;
    static constexpr ::std::size_t kField_SenderID = 0x2Cu;
    static constexpr ::std::size_t kField_ContentType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F869F60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F869D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveMessageContentRow_TypeDefinitionIndex = 12212u;
#pragma pack(push, 1)
class IdleLiveMessageContentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextContentID; // 0x10
    ::RPG::Client::TextID MainText; // 0x18
    ::System::UInt32 ContentID; // 0x28
    ::System::UInt32 SenderID; // 0x2C
    ::RPG::GameCore::IdleLiveMessageContentType ContentType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F869F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveMessageContentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F869D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveMessageContentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveMessageContentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveMessageContentRow) == 0x38, "IdleLiveMessageContentRow size mismatch");
static_assert(offsetof(IdleLiveMessageContentRow, NextContentID) == 0x10, "IdleLiveMessageContentRow.NextContentID offset mismatch");
static_assert(offsetof(IdleLiveMessageContentRow, MainText) == 0x18, "IdleLiveMessageContentRow.MainText offset mismatch");
static_assert(offsetof(IdleLiveMessageContentRow, ContentID) == 0x28, "IdleLiveMessageContentRow.ContentID offset mismatch");
static_assert(offsetof(IdleLiveMessageContentRow, SenderID) == 0x2C, "IdleLiveMessageContentRow.SenderID offset mismatch");
static_assert(offsetof(IdleLiveMessageContentRow, ContentType) == 0x30, "IdleLiveMessageContentRow.ContentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
