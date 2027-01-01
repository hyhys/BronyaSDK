#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"

#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE47C0)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE4770)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE4830)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_OFFSET UNITYSDK_OFFSET(0xEAE4900)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE49E0)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE49F0)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISSELECTEDRECOMMENDTAB_OFFSET UNITYSDK_OFFSET(0xEAE4A00)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISSELECTEDRECOMMENDTAB_OFFSET UNITYSDK_OFFSET(0xEAE4A10)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_SHOWEXPLAIN_OFFSET UNITYSDK_OFFSET(0xEAE4A20)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_MYTEAMBUILDS_OFFSET UNITYSDK_OFFSET(0xEAE4AF0)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_MYTEAMBUILDS_OFFSET UNITYSDK_OFFSET(0xEAE4B00)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ALLTEAMBUILDS_OFFSET UNITYSDK_OFFSET(0xEAE4B10)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ALLTEAMBUILDS_OFFSET UNITYSDK_OFFSET(0xEAE4B20)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_FILLWITHCANDIDATEPOOL_OFFSET UNITYSDK_OFFSET(0xEAE4B30)
#define RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_B_4_0_OFFSET UNITYSDK_OFFSET(0xEAE4C30)

namespace RPG::Client {
namespace offsets {
struct MessageContentTeamBuildBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65888u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MyTeamBuilds_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AllTeamBuilds_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarIDs = 0x38u;
    static constexpr ::std::size_t kField_m_ExcludedAvatarIDs = 0x40u;
    static constexpr ::std::size_t kField_m_TeamBuildCalculator = 0x48u;
    static constexpr ::std::size_t kField_m_IsSelectedRecommendTab_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsDataReady_k_u_BackingField = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE47C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE4770u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE4830u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEAE4900u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEAE49E0u;
    static constexpr ::std::uintptr_t kRva_set_IsDataReady = 0xEAE49F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectedRecommendTab = 0xEAE4A00u;
    static constexpr ::std::uintptr_t kRva_set_IsSelectedRecommendTab = 0xEAE4A10u;
    static constexpr ::std::uintptr_t kRva_get_ShowExplain = 0xEAE4A20u;
    static constexpr ::std::uintptr_t kRva_get_MyTeamBuilds = 0xEAE4AF0u;
    static constexpr ::std::uintptr_t kRva_set_MyTeamBuilds = 0xEAE4B00u;
    static constexpr ::std::uintptr_t kRva_get_AllTeamBuilds = 0xEAE4B10u;
    static constexpr ::std::uintptr_t kRva_set_AllTeamBuilds = 0xEAE4B20u;
    static constexpr ::std::uintptr_t kRva_m_FillWithCandidatePool = 0xEAE4B30u;
    static constexpr ::std::uintptr_t kRva_m_Refresh_b_u_4_0 = 0xEAE4C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentTeamBuildBlock_TypeDefinitionIndex = 65888u;
#pragma pack(push, 1)
class MessageContentTeamBuildBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* m_MyTeamBuilds_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* m_AllTeamBuilds_k_u_BackingField; // 0x30
    ::Il2CppObject* m_AvatarIDs; // 0x38
    ::Il2CppObject* m_ExcludedAvatarIDs; // 0x40
    ::RPG::Client::ITeamBuildCalculator* m_TeamBuildCalculator; // 0x48
    ::System::Boolean m_IsSelectedRecommendTab_k_u_BackingField; // 0x50
    ::System::Boolean m_IsDataReady_k_u_BackingField; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE4770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE4830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEAE4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDataReady"; using Fn = Fn_set_IsDataReady; };
    ::System::Void set_IsDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelectedRecommendTab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectedRecommendTab { static constexpr ::std::uintptr_t rva = 0xEAE4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectedRecommendTab"; using Fn = Fn_get_IsSelectedRecommendTab; };
    ::System::Boolean get_IsSelectedRecommendTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISSELECTEDRECOMMENDTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ISSELECTEDRECOMMENDTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelectedRecommendTab = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelectedRecommendTab { static constexpr ::std::uintptr_t rva = 0xEAE4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelectedRecommendTab"; using Fn = Fn_set_IsSelectedRecommendTab; };
    ::System::Void set_IsSelectedRecommendTab(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISSELECTEDRECOMMENDTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ISSELECTEDRECOMMENDTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowExplain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowExplain { static constexpr ::std::uintptr_t rva = 0xEAE4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowExplain"; using Fn = Fn_get_ShowExplain; };
    ::System::Boolean get_ShowExplain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_SHOWEXPLAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_SHOWEXPLAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MyTeamBuilds = ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MyTeamBuilds { static constexpr ::std::uintptr_t rva = 0xEAE4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MyTeamBuilds"; using Fn = Fn_get_MyTeamBuilds; };
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* get_MyTeamBuilds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_MYTEAMBUILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_MYTEAMBUILDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MyTeamBuilds = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*);
    struct Hook_set_MyTeamBuilds { static constexpr ::std::uintptr_t rva = 0xEAE4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MyTeamBuilds"; using Fn = Fn_set_MyTeamBuilds; };
    ::System::Void set_MyTeamBuilds(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_MYTEAMBUILDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_MYTEAMBUILDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllTeamBuilds = ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTeamBuilds { static constexpr ::std::uintptr_t rva = 0xEAE4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllTeamBuilds"; using Fn = Fn_get_AllTeamBuilds; };
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* get_AllTeamBuilds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ALLTEAMBUILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_GET_ALLTEAMBUILDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllTeamBuilds = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*);
    struct Hook_set_AllTeamBuilds { static constexpr ::std::uintptr_t rva = 0xEAE4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllTeamBuilds"; using Fn = Fn_set_AllTeamBuilds; };
    ::System::Void set_AllTeamBuilds(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ALLTEAMBUILDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_SET_ALLTEAMBUILDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillWithCandidatePool = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*);
    struct Hook_m_FillWithCandidatePool { static constexpr ::std::uintptr_t rva = 0xEAE4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillWithCandidatePool"; using Fn = Fn_m_FillWithCandidatePool; };
    ::System::Void m_FillWithCandidatePool(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_FILLWITHCANDIDATEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_FILLWITHCANDIDATEPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xEAE4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Refresh>b__4_0"; using Fn = Fn_m_Refresh_b_u_4_0; };
    ::System::Void m_Refresh_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTEAMBUILDBLOCK_REFRESH_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentTeamBuildBlock) == 0x58, "MessageContentTeamBuildBlock size mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_MyTeamBuilds_k_u_BackingField) == 0x28, "MessageContentTeamBuildBlock.m_MyTeamBuilds_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_AllTeamBuilds_k_u_BackingField) == 0x30, "MessageContentTeamBuildBlock.m_AllTeamBuilds_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_AvatarIDs) == 0x38, "MessageContentTeamBuildBlock.m_AvatarIDs offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_ExcludedAvatarIDs) == 0x40, "MessageContentTeamBuildBlock.m_ExcludedAvatarIDs offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_TeamBuildCalculator) == 0x48, "MessageContentTeamBuildBlock.m_TeamBuildCalculator offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_IsSelectedRecommendTab_k_u_BackingField) == 0x50, "MessageContentTeamBuildBlock.m_IsSelectedRecommendTab_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTeamBuildBlock, m_IsDataReady_k_u_BackingField) == 0x51, "MessageContentTeamBuildBlock.m_IsDataReady_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
