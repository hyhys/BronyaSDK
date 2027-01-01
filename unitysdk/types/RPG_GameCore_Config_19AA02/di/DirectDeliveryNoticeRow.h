#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E9950)
#define RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6E97B0)

namespace RPG::GameCore {
namespace offsets {
struct DirectDeliveryNoticeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_ActivityModule = 0x1Cu;
    static constexpr ::std::size_t kField_UnlockQuestId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E9950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6E97B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeRow_TypeDefinitionIndex = 13586u;
#pragma pack(push, 1)
class DirectDeliveryNoticeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RewardList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 ActivityModule; // 0x1C
    ::System::UInt32 UnlockQuestId; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DirectDeliveryNoticeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6E97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DirectDeliveryNoticeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DirectDeliveryNoticeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIRECTDELIVERYNOTICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeRow) == 0x28, "DirectDeliveryNoticeRow size mismatch");
static_assert(offsetof(DirectDeliveryNoticeRow, RewardList) == 0x10, "DirectDeliveryNoticeRow.RewardList offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeRow, ID) == 0x18, "DirectDeliveryNoticeRow.ID offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeRow, ActivityModule) == 0x1C, "DirectDeliveryNoticeRow.ActivityModule offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeRow, UnlockQuestId) == 0x20, "DirectDeliveryNoticeRow.UnlockQuestId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
