#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E7C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GET_SUGGESTPOWER_OFFSET UNITYSDK_OFFSET(0xD6E7BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SET_SUGGESTPOWER_OFFSET UNITYSDK_OFFSET(0xD6E7C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6CEC30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETNODEROMANNUMBER_OFFSET UNITYSDK_OFFSET(0xD6E7C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETFULLNODEPROGRESSTEXT_OFFSET UNITYSDK_OFFSET(0xD6E7D40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SHOWRECOMMENDPOWER_OFFSET UNITYSDK_OFFSET(0xD6E7E00)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct NodeUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79000u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_m_SuggestPower_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterTitle = 0x30u;
    static constexpr ::std::size_t kField_m_ChapterRomanNumber = 0x40u;
    static constexpr ::std::size_t kField_m_Index = 0x50u;
    static constexpr ::std::size_t kField_IsFinished = 0x54u;
    static constexpr ::std::size_t kField_NodeType = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E7C20u;
    static constexpr ::std::uintptr_t kRva_get_SuggestPower = 0xD6E7BF0u;
    static constexpr ::std::uintptr_t kRva_set_SuggestPower = 0xD6E7C10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6CEC30u;
    static constexpr ::std::uintptr_t kRva_GetNodeRomanNumber = 0xD6E7C30u;
    static constexpr ::std::uintptr_t kRva_GetFullNodeProgressText = 0xD6E7D40u;
    static constexpr ::std::uintptr_t kRva_ShowRecommendPower = 0xD6E7E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NodeUIData_TypeDefinitionIndex = 79000u;
#pragma pack(push, 1)
class NodeUIData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_SuggestPower_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_ChapterTitle; // 0x30
    ::RPG::Client::TextID m_ChapterRomanNumber; // 0x40
    ::System::UInt32 m_Index; // 0x50
    ::System::Boolean IsFinished; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 NodeType; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SuggestPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuggestPower { static constexpr ::std::uintptr_t rva = 0xD6E7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuggestPower"; using Fn = Fn_get_SuggestPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_SuggestPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GET_SUGGESTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GET_SUGGESTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuggestPower = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_SuggestPower { static constexpr ::std::uintptr_t rva = 0xD6E7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuggestPower"; using Fn = Fn_set_SuggestPower; };
    ::System::Void set_SuggestPower(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SET_SUGGESTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SET_SUGGESTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::NodeUIData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6CEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::NodeUIData* Create(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::NodeUIData* (*)(::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNodeRomanNumber = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeRomanNumber { static constexpr ::std::uintptr_t rva = 0xD6E7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeRomanNumber"; using Fn = Fn_GetNodeRomanNumber; };
    ::System::String* GetNodeRomanNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETNODEROMANNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETNODEROMANNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullNodeProgressText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFullNodeProgressText { static constexpr ::std::uintptr_t rva = 0xD6E7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullNodeProgressText"; using Fn = Fn_GetFullNodeProgressText; };
    ::System::String* GetFullNodeProgressText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETFULLNODEPROGRESSTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_GETFULLNODEPROGRESSTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowRecommendPower = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowRecommendPower { static constexpr ::std::uintptr_t rva = 0xD6E7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRecommendPower"; using Fn = Fn_ShowRecommendPower; };
    ::System::Boolean ShowRecommendPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SHOWRECOMMENDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_NODEUIDATA_SHOWRECOMMENDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NodeUIData) == 0x60, "NodeUIData size mismatch");
static_assert(offsetof(NodeUIData, IconPath) == 0x10, "NodeUIData.IconPath offset mismatch");
static_assert(offsetof(NodeUIData, m_SuggestPower_k_u_BackingField) == 0x18, "NodeUIData.m_SuggestPower_k_u_BackingField offset mismatch");
static_assert(offsetof(NodeUIData, m_ChapterTitle) == 0x30, "NodeUIData.m_ChapterTitle offset mismatch");
static_assert(offsetof(NodeUIData, m_ChapterRomanNumber) == 0x40, "NodeUIData.m_ChapterRomanNumber offset mismatch");
static_assert(offsetof(NodeUIData, m_Index) == 0x50, "NodeUIData.m_Index offset mismatch");
static_assert(offsetof(NodeUIData, IsFinished) == 0x54, "NodeUIData.IsFinished offset mismatch");
static_assert(offsetof(NodeUIData, NodeType) == 0x58, "NodeUIData.NodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
