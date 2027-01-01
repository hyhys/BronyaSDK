#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xDC23D10)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDC23040)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC254B0)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATETARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xDC23490)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xDC23DA0)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYCHALLENGETARGETDATA_OFFSET UNITYSDK_OFFSET(0xDC25710)
#define RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATECHALLENGETARGETDATA_OFFSET UNITYSDK_OFFSET(0xDC25930)

namespace RPG::Client {
namespace offsets {
struct ChallengeInstance__ChallengeProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65710u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KillMonsters = 0x10u;
    static constexpr ::std::size_t kField_ChallengeTargetDatas = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeInstanceRef = 0x20u;
    static constexpr ::std::size_t kField_Score = 0x28u;
    static constexpr ::std::size_t kField_TurnCost = 0x2Cu;
    static constexpr ::std::size_t kField_DeadAvatarNum = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC23D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDC23040u;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xDC254B0u;
    static constexpr ::std::uintptr_t kRva_UpdateTargetStatus = 0xDC23490u;
    static constexpr ::std::uintptr_t kRva_DeepCopyFrom = 0xDC23DA0u;
    static constexpr ::std::uintptr_t kRva_m_DeepCopyChallengeTargetData = 0xDC25710u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChallengeTargetData = 0xDC25930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeInstance__ChallengeProgress_TypeDefinitionIndex = 65710u;
#pragma pack(push, 1)
class ChallengeInstance__ChallengeProgress : public ::Il2CppObject {
public:
    ::Il2CppList<::IGLLJCAMGMO*>* KillMonsters; // 0x10
    ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* ChallengeTargetDatas; // 0x18
    ::RPG::Client::ChallengeInstance* m_ChallengeInstanceRef; // 0x20
    ::System::UInt32 Score; // 0x28
    ::System::UInt32 TurnCost; // 0x2C
    ::System::UInt32 DeadAvatarNum; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC23D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDC23040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChallengeData* a1, ::RPG::Client::ChallengeInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::IGLLJCAMGMO*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xDC254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::IGLLJCAMGMO*>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::IGLLJCAMGMO*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateTargetStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTargetStatus { static constexpr ::std::uintptr_t rva = 0xDC23490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTargetStatus"; using Fn = Fn_UpdateTargetStatus; };
    ::System::Void UpdateTargetStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATETARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATETARGETSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeepCopyFrom = ::System::Void (*)(void*, ::RPG::Client::ChallengeInstance__ChallengeProgress*, const ::MethodInfo*);
    struct Hook_DeepCopyFrom { static constexpr ::std::uintptr_t rva = 0xDC23DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopyFrom"; using Fn = Fn_DeepCopyFrom; };
    ::System::Void DeepCopyFrom(::RPG::Client::ChallengeInstance__ChallengeProgress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeInstance__ChallengeProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeepCopyChallengeTargetData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>*, const ::MethodInfo*);
    struct Hook_m_DeepCopyChallengeTargetData { static constexpr ::std::uintptr_t rva = 0xDC25710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeepCopyChallengeTargetData"; using Fn = Fn_m_DeepCopyChallengeTargetData; };
    ::System::Void m_DeepCopyChallengeTargetData(::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYCHALLENGETARGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_DEEPCOPYCHALLENGETARGETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateChallengeTargetData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateChallengeTargetData { static constexpr ::std::uintptr_t rva = 0xDC25930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChallengeTargetData"; using Fn = Fn_m_UpdateChallengeTargetData; };
    ::System::Void m_UpdateChallengeTargetData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATECHALLENGETARGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CHALLENGEPROGRESS_UPDATECHALLENGETARGETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeInstance__ChallengeProgress) == 0x38, "ChallengeInstance__ChallengeProgress size mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, KillMonsters) == 0x10, "ChallengeInstance__ChallengeProgress.KillMonsters offset mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, ChallengeTargetDatas) == 0x18, "ChallengeInstance__ChallengeProgress.ChallengeTargetDatas offset mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, m_ChallengeInstanceRef) == 0x20, "ChallengeInstance__ChallengeProgress.m_ChallengeInstanceRef offset mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, Score) == 0x28, "ChallengeInstance__ChallengeProgress.Score offset mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, TurnCost) == 0x2C, "ChallengeInstance__ChallengeProgress.TurnCost offset mismatch");
static_assert(offsetof(ChallengeInstance__ChallengeProgress, DeadAvatarNum) == 0x30, "ChallengeInstance__ChallengeProgress.DeadAvatarNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
