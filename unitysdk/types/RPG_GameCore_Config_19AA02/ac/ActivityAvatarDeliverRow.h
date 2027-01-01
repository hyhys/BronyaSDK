#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F6980)
#define RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F6690)

namespace RPG::GameCore {
namespace offsets {
struct ActivityAvatarDeliverRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11250u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Sign = 0x20u;
    static constexpr ::std::size_t kField_Sort = 0x30u;
    static constexpr ::std::size_t kField_AvatarID = 0x34u;
    static constexpr ::std::size_t kField_MailDesc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F6980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F6690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAvatarDeliverRow_TypeDefinitionIndex = 11250u;
#pragma pack(push, 1)
class ActivityAvatarDeliverRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::RPG::Client::TextID Sign; // 0x20
    ::System::Single Sort; // 0x30
    ::System::UInt32 AvatarID; // 0x34
    ::RPG::Client::TextID MailDesc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityAvatarDeliverRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityAvatarDeliverRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityAvatarDeliverRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYAVATARDELIVERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAvatarDeliverRow) == 0x48, "ActivityAvatarDeliverRow size mismatch");
static_assert(offsetof(ActivityAvatarDeliverRow, Name) == 0x10, "ActivityAvatarDeliverRow.Name offset mismatch");
static_assert(offsetof(ActivityAvatarDeliverRow, Sign) == 0x20, "ActivityAvatarDeliverRow.Sign offset mismatch");
static_assert(offsetof(ActivityAvatarDeliverRow, Sort) == 0x30, "ActivityAvatarDeliverRow.Sort offset mismatch");
static_assert(offsetof(ActivityAvatarDeliverRow, AvatarID) == 0x34, "ActivityAvatarDeliverRow.AvatarID offset mismatch");
static_assert(offsetof(ActivityAvatarDeliverRow, MailDesc) == 0x38, "ActivityAvatarDeliverRow.MailDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
