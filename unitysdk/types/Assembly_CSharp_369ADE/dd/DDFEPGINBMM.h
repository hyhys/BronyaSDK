#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GAEKMJPJDAP__ActivityPhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GAEKMJPJDAP__FPStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GAEKMJPJDAP__QueueLoad.h"

#define DDFEPGINBMM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB62250)

namespace offsets {
struct DDFEPGINBMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63916u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GiftToUIDMarked = 0x10u;
    static constexpr ::std::size_t kField_GiftFromUIDMarked = 0x18u;
    static constexpr ::std::size_t kField_GiftFromNickname = 0x20u;
    static constexpr ::std::size_t kField_FPExpireTime = 0x28u;
    static constexpr ::std::size_t kField_NextPhaseCountdown = 0x30u;
    static constexpr ::std::size_t kField_FPCount = 0x38u;
    static constexpr ::std::size_t kField_AID = 0x40u;
    static constexpr ::std::size_t kField_Phase = 0x48u;
    static constexpr ::std::size_t kField_InPool = 0x4Cu;
    static constexpr ::std::size_t kField_Reserved = 0x4Du;
    static constexpr ::std::size_t kField_ExpectedQueueTime = 0x50u;
    static constexpr ::std::size_t kField_GameStartCountdown = 0x58u;
    static constexpr ::std::size_t kField_NormalCount = 0x60u;
    static constexpr ::std::size_t kField_Position = 0x68u;
    static constexpr ::std::size_t kField_FPStatus = 0x70u;
    static constexpr ::std::size_t kField_QueueLoad = 0x74u;
    static constexpr ::std::size_t kField_TotalQueueCount = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB62250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDFEPGINBMM_TypeDefinitionIndex = 63916u;
#pragma pack(push, 1)
class DDFEPGINBMM : public ::Il2CppObject {
public:
    ::System::String* GiftToUIDMarked; // 0x10
    ::System::String* GiftFromUIDMarked; // 0x18
    ::System::String* GiftFromNickname; // 0x20
    ::System::Int64 FPExpireTime; // 0x28
    ::System::Int64 NextPhaseCountdown; // 0x30
    ::System::Int64 FPCount; // 0x38
    ::System::Int64 AID; // 0x40
    ::GAEKMJPJDAP__ActivityPhase Phase; // 0x48
    ::System::Boolean InPool; // 0x4C
    ::System::Boolean Reserved; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::System::Int64 ExpectedQueueTime; // 0x50
    ::System::Int64 GameStartCountdown; // 0x58
    ::System::Int64 NormalCount; // 0x60
    ::System::Int64 Position; // 0x68
    ::GAEKMJPJDAP__FPStatus FPStatus; // 0x70
    ::GAEKMJPJDAP__QueueLoad QueueLoad; // 0x74
    ::System::Int64 TotalQueueCount; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB62250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFEPGINBMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFEPGINBMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDFEPGINBMM) == 0x80, "DDFEPGINBMM size mismatch");
static_assert(offsetof(DDFEPGINBMM, GiftToUIDMarked) == 0x10, "DDFEPGINBMM.GiftToUIDMarked offset mismatch");
static_assert(offsetof(DDFEPGINBMM, GiftFromUIDMarked) == 0x18, "DDFEPGINBMM.GiftFromUIDMarked offset mismatch");
static_assert(offsetof(DDFEPGINBMM, GiftFromNickname) == 0x20, "DDFEPGINBMM.GiftFromNickname offset mismatch");
static_assert(offsetof(DDFEPGINBMM, FPExpireTime) == 0x28, "DDFEPGINBMM.FPExpireTime offset mismatch");
static_assert(offsetof(DDFEPGINBMM, NextPhaseCountdown) == 0x30, "DDFEPGINBMM.NextPhaseCountdown offset mismatch");
static_assert(offsetof(DDFEPGINBMM, FPCount) == 0x38, "DDFEPGINBMM.FPCount offset mismatch");
static_assert(offsetof(DDFEPGINBMM, AID) == 0x40, "DDFEPGINBMM.AID offset mismatch");
static_assert(offsetof(DDFEPGINBMM, Phase) == 0x48, "DDFEPGINBMM.Phase offset mismatch");
static_assert(offsetof(DDFEPGINBMM, InPool) == 0x4C, "DDFEPGINBMM.InPool offset mismatch");
static_assert(offsetof(DDFEPGINBMM, Reserved) == 0x4D, "DDFEPGINBMM.Reserved offset mismatch");
static_assert(offsetof(DDFEPGINBMM, ExpectedQueueTime) == 0x50, "DDFEPGINBMM.ExpectedQueueTime offset mismatch");
static_assert(offsetof(DDFEPGINBMM, GameStartCountdown) == 0x58, "DDFEPGINBMM.GameStartCountdown offset mismatch");
static_assert(offsetof(DDFEPGINBMM, NormalCount) == 0x60, "DDFEPGINBMM.NormalCount offset mismatch");
static_assert(offsetof(DDFEPGINBMM, Position) == 0x68, "DDFEPGINBMM.Position offset mismatch");
static_assert(offsetof(DDFEPGINBMM, FPStatus) == 0x70, "DDFEPGINBMM.FPStatus offset mismatch");
static_assert(offsetof(DDFEPGINBMM, QueueLoad) == 0x74, "DDFEPGINBMM.QueueLoad offset mismatch");
static_assert(offsetof(DDFEPGINBMM, TotalQueueCount) == 0x78, "DDFEPGINBMM.TotalQueueCount offset mismatch");
UNITYSDK_DIAG_POP
