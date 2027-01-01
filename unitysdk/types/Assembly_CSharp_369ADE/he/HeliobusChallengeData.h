#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6EAE90)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE6EB050)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGEFINISH_OFFSET UNITYSDK_OFFSET(0xE6EB280)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_TRYUNLOCKCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE6EB2C0)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGETARGETFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE6EB340)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xE6EB3E0)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xE6EB3F0)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEGROUPID_OFFSET UNITYSDK_OFFSET(0xE6EB400)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEGROUPID_OFFSET UNITYSDK_OFFSET(0xE6EB410)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xE6EB420)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xE6EB430)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEFINISHED_OFFSET UNITYSDK_OFFSET(0xE6EB440)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEFINISHED_OFFSET UNITYSDK_OFFSET(0xE6EB450)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6EB460)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6EB470)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGETARGETS_OFFSET UNITYSDK_OFFSET(0xE6EB480)
#define RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGETARGETS_OFFSET UNITYSDK_OFFSET(0xE6EB490)

namespace RPG::Client {
namespace offsets {
struct HeliobusChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68776u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeGroupID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsChallengeUnlocked_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsChallengeFinished_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6EAE90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE6EB050u;
    static constexpr ::std::uintptr_t kRva_SetChallengeFinish = 0xE6EB280u;
    static constexpr ::std::uintptr_t kRva_TryUnlockChallenge = 0xE6EB2C0u;
    static constexpr ::std::uintptr_t kRva_SetChallengeTargetFinishState = 0xE6EB340u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xE6EB3E0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xE6EB3F0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeGroupID = 0xE6EB400u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeGroupID = 0xE6EB410u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeData = 0xE6EB420u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeData = 0xE6EB430u;
    static constexpr ::std::uintptr_t kRva_get_IsChallengeFinished = 0xE6EB440u;
    static constexpr ::std::uintptr_t kRva_set_IsChallengeFinished = 0xE6EB450u;
    static constexpr ::std::uintptr_t kRva_get_IsChallengeUnlocked = 0xE6EB460u;
    static constexpr ::std::uintptr_t kRva_set_IsChallengeUnlocked = 0xE6EB470u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTargets = 0xE6EB480u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeTargets = 0xE6EB490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeData_TypeDefinitionIndex = 68776u;
#pragma pack(push, 1)
class HeliobusChallengeData : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeliobusChallengeStageRow* m_ChallengeData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>* m_ChallengeTargets_k_u_BackingField; // 0x18
    ::System::UInt32 m_ChallengeGroupID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsChallengeUnlocked_k_u_BackingField; // 0x24
    ::System::Boolean m_IsChallengeFinished_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::HeliobusChallengeData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE6EB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::HeliobusChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HeliobusChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChallengeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetChallengeFinish { static constexpr ::std::uintptr_t rva = 0xE6EB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengeFinish"; using Fn = Fn_SetChallengeFinish; };
    ::System::Void SetChallengeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnlockChallenge = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryUnlockChallenge { static constexpr ::std::uintptr_t rva = 0xE6EB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnlockChallenge"; using Fn = Fn_TryUnlockChallenge; };
    ::System::Boolean TryUnlockChallenge(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_TRYUNLOCKCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_TRYUNLOCKCHALLENGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetChallengeTargetFinishState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetChallengeTargetFinishState { static constexpr ::std::uintptr_t rva = 0xE6EB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengeTargetFinishState"; using Fn = Fn_SetChallengeTargetFinishState; };
    ::System::Void SetChallengeTargetFinishState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGETARGETFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SETCHALLENGETARGETFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xE6EB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xE6EB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeGroupID { static constexpr ::std::uintptr_t rva = 0xE6EB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeGroupID"; using Fn = Fn_get_ChallengeGroupID; };
    ::System::UInt32 get_ChallengeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeGroupID { static constexpr ::std::uintptr_t rva = 0xE6EB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeGroupID"; using Fn = Fn_set_ChallengeGroupID; };
    ::System::Void set_ChallengeGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeData = ::RPG::GameCore::HeliobusChallengeStageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeData { static constexpr ::std::uintptr_t rva = 0xE6EB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeData"; using Fn = Fn_get_ChallengeData; };
    ::RPG::GameCore::HeliobusChallengeStageRow* get_ChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusChallengeStageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeData = ::System::Void (*)(void*, ::RPG::GameCore::HeliobusChallengeStageRow*, const ::MethodInfo*);
    struct Hook_set_ChallengeData { static constexpr ::std::uintptr_t rva = 0xE6EB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeData"; using Fn = Fn_set_ChallengeData; };
    ::System::Void set_ChallengeData(::RPG::GameCore::HeliobusChallengeStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeliobusChallengeStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChallengeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallengeFinished { static constexpr ::std::uintptr_t rva = 0xE6EB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallengeFinished"; using Fn = Fn_get_IsChallengeFinished; };
    ::System::Boolean get_IsChallengeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChallengeFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChallengeFinished { static constexpr ::std::uintptr_t rva = 0xE6EB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChallengeFinished"; using Fn = Fn_set_IsChallengeFinished; };
    ::System::Void set_IsChallengeFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChallengeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallengeUnlocked { static constexpr ::std::uintptr_t rva = 0xE6EB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallengeUnlocked"; using Fn = Fn_get_IsChallengeUnlocked; };
    ::System::Boolean get_IsChallengeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_ISCHALLENGEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChallengeUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChallengeUnlocked { static constexpr ::std::uintptr_t rva = 0xE6EB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChallengeUnlocked"; using Fn = Fn_set_IsChallengeUnlocked; };
    ::System::Void set_IsChallengeUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_ISCHALLENGEUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeTargets = ::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTargets { static constexpr ::std::uintptr_t rva = 0xE6EB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTargets"; using Fn = Fn_get_ChallengeTargets; };
    ::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>* get_ChallengeTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_GET_CHALLENGETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeTargets = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeTargets { static constexpr ::std::uintptr_t rva = 0xE6EB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeTargets"; using Fn = Fn_set_ChallengeTargets; };
    ::System::Void set_ChallengeTargets(::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGETARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::HeliobusChallengeTargetData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSCHALLENGEDATA_SET_CHALLENGETARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeData) == 0x30, "HeliobusChallengeData size mismatch");
static_assert(offsetof(HeliobusChallengeData, m_ChallengeData_k_u_BackingField) == 0x10, "HeliobusChallengeData.m_ChallengeData_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusChallengeData, m_ChallengeTargets_k_u_BackingField) == 0x18, "HeliobusChallengeData.m_ChallengeTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusChallengeData, m_ChallengeGroupID_k_u_BackingField) == 0x20, "HeliobusChallengeData.m_ChallengeGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusChallengeData, m_IsChallengeUnlocked_k_u_BackingField) == 0x24, "HeliobusChallengeData.m_IsChallengeUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusChallengeData, m_IsChallengeFinished_k_u_BackingField) == 0x25, "HeliobusChallengeData.m_IsChallengeFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusChallengeData, m_ChallengeID_k_u_BackingField) == 0x28, "HeliobusChallengeData.m_ChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
