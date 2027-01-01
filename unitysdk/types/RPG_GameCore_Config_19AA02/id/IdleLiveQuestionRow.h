#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEQUESTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86BA00)
#define RPG_GAMECORE_IDLELIVEQUESTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86B780)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveQuestionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12244u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option1 = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_SenderID = 0x18u;
    static constexpr ::std::size_t kField_Option2 = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_Content = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86BA00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86B780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestionRow_TypeDefinitionIndex = 12244u;
#pragma pack(push, 1)
class IdleLiveQuestionRow : public ::Il2CppObject {
public:
    ::System::UInt32 Option1; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 SenderID; // 0x18
    ::System::UInt32 Option2; // 0x1C
    ::System::Single Duration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Content; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveQuestionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestionRow) == 0x38, "IdleLiveQuestionRow size mismatch");
static_assert(offsetof(IdleLiveQuestionRow, Option1) == 0x10, "IdleLiveQuestionRow.Option1 offset mismatch");
static_assert(offsetof(IdleLiveQuestionRow, ID) == 0x14, "IdleLiveQuestionRow.ID offset mismatch");
static_assert(offsetof(IdleLiveQuestionRow, SenderID) == 0x18, "IdleLiveQuestionRow.SenderID offset mismatch");
static_assert(offsetof(IdleLiveQuestionRow, Option2) == 0x1C, "IdleLiveQuestionRow.Option2 offset mismatch");
static_assert(offsetof(IdleLiveQuestionRow, Duration) == 0x20, "IdleLiveQuestionRow.Duration offset mismatch");
static_assert(offsetof(IdleLiveQuestionRow, Content) == 0x28, "IdleLiveQuestionRow.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
