#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"

#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE3750)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE3700)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE3780)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE3970)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GETRECOMMENDPLAN_OFFSET UNITYSDK_OFFSET(0xEAE3A20)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_HASSMARTSUITSYSTEMPLAN_OFFSET UNITYSDK_OFFSET(0xEAE3D70)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEAE3E80)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEAE3E90)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE3EA0)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_SHOWEXPLAIN_OFFSET UNITYSDK_OFFSET(0xEAE3EF0)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_RECOMMENDPLAN_OFFSET UNITYSDK_OFFSET(0xEAE3FC0)
#define RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_B_3_0_OFFSET UNITYSDK_OFFSET(0xEAE4010)

namespace RPG::Client {
namespace offsets {
struct MessageContentRelicRecommendBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65884u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback = 0x28u;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_WaitingData = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE3750u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE3700u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_RequestRecommendData = 0xEAE3780u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE3970u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendPlan = 0xEAE3A20u;
    static constexpr ::std::uintptr_t kRva_m_HasSmartSuitSystemPlan = 0xEAE3D70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEAE3E80u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xEAE3E90u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEAE3EA0u;
    static constexpr ::std::uintptr_t kRva_get_ShowExplain = 0xEAE3EF0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendPlan = 0xEAE3FC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestRecommendData_b_u_3_0 = 0xEAE4010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentRelicRecommendBlock_TypeDefinitionIndex = 65884u;
#pragma pack(push, 1)
class MessageContentRelicRecommendBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    ::Il2CppObject* m_Callback; // 0x28
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x38
    ::System::Boolean m_WaitingData; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE3700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RequestRecommendData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRecommendData { static constexpr ::std::uintptr_t rva = 0xEAE3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRecommendData"; using Fn = Fn_RequestRecommendData; };
    ::System::Void RequestRecommendData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE3970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_GetRecommendPlan = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRecommendPlan { static constexpr ::std::uintptr_t rva = 0xEAE3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecommendPlan"; using Fn = Fn_m_GetRecommendPlan; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* m_GetRecommendPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GETRECOMMENDPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GETRECOMMENDPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasSmartSuitSystemPlan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasSmartSuitSystemPlan { static constexpr ::std::uintptr_t rva = 0xEAE3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasSmartSuitSystemPlan"; using Fn = Fn_m_HasSmartSuitSystemPlan; };
    ::System::Boolean m_HasSmartSuitSystemPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_HASSMARTSUITSYSTEMPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_HASSMARTSUITSYSTEMPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEAE3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xEAE3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowExplain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowExplain { static constexpr ::std::uintptr_t rva = 0xEAE3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowExplain"; using Fn = Fn_get_ShowExplain; };
    ::System::Boolean get_ShowExplain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_SHOWEXPLAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_SHOWEXPLAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendPlan = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendPlan { static constexpr ::std::uintptr_t rva = 0xEAE3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendPlan"; using Fn = Fn_get_RecommendPlan; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* get_RecommendPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_RECOMMENDPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_GET_RECOMMENDPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRecommendData_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRecommendData_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xEAE4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRecommendData>b__3_0"; using Fn = Fn_m_RequestRecommendData_b_u_3_0; };
    ::System::Void m_RequestRecommendData_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRECOMMENDBLOCK_REQUESTRECOMMENDDATA_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentRelicRecommendBlock) == 0x40, "MessageContentRelicRecommendBlock size mismatch");
static_assert(offsetof(MessageContentRelicRecommendBlock, m_Callback) == 0x28, "MessageContentRelicRecommendBlock.m_Callback offset mismatch");
static_assert(offsetof(MessageContentRelicRecommendBlock, m_Avatar_k_u_BackingField) == 0x30, "MessageContentRelicRecommendBlock.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentRelicRecommendBlock, m_AvatarID_k_u_BackingField) == 0x38, "MessageContentRelicRecommendBlock.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentRelicRecommendBlock, m_WaitingData) == 0x3C, "MessageContentRelicRecommendBlock.m_WaitingData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
