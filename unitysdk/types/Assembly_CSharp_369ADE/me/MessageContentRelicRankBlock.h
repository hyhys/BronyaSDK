#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE3320)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE32D0)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_REQUESTRELICRANKDATA_OFFSET UNITYSDK_OFFSET(0xEAE3350)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE3480)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE3530)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEAE3640)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE3650)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_RELICGUIDE_OFFSET UNITYSDK_OFFSET(0xEAE36A0)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_SET_RELICGUIDE_OFFSET UNITYSDK_OFFSET(0xEAE36B0)

namespace RPG::Client {
namespace offsets {
struct MessageContentRelicRankBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65882u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicGuide_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE3320u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE32D0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_RequestRelicRankData = 0xEAE3350u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE3480u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_m_IsDataReady = 0xEAE3530u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEAE3640u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEAE3650u;
    static constexpr ::std::uintptr_t kRva_get_RelicGuide = 0xEAE36A0u;
    static constexpr ::std::uintptr_t kRva_set_RelicGuide = 0xEAE36B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentRelicRankBlock_TypeDefinitionIndex = 65882u;
#pragma pack(push, 1)
class MessageContentRelicRankBlock : public ::RPG::Client::MessageContentBlock {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::RelicGrowthGuide* m_RelicGuide_k_u_BackingField; // 0x18
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE32D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RequestRelicRankData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRelicRankData { static constexpr ::std::uintptr_t rva = 0xEAE3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelicRankData"; using Fn = Fn_RequestRelicRankData; };
    ::System::Void RequestRelicRankData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_REQUESTRELICRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_REQUESTRELICRANKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE3480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDataReady"; using Fn = Fn_m_IsDataReady; };
    ::System::Boolean m_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEAE3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicGuide = ::RPG::Client::RelicGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicGuide { static constexpr ::std::uintptr_t rva = 0xEAE36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicGuide"; using Fn = Fn_get_RelicGuide; };
    ::RPG::Client::RelicGrowthGuide* get_RelicGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_RELICGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_GET_RELICGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicGuide = ::System::Void (*)(void*, ::RPG::Client::RelicGrowthGuide*, const ::MethodInfo*);
    struct Hook_set_RelicGuide { static constexpr ::std::uintptr_t rva = 0xEAE36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicGuide"; using Fn = Fn_set_RelicGuide; };
    ::System::Void set_RelicGuide(::RPG::Client::RelicGrowthGuide* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_SET_RELICGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicGrowthGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_SET_RELICGUIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentRelicRankBlock) == 0x28, "MessageContentRelicRankBlock size mismatch");
static_assert(offsetof(MessageContentRelicRankBlock, m_RelicGuide_k_u_BackingField) == 0x18, "MessageContentRelicRankBlock.m_RelicGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentRelicRankBlock, m_AvatarID_k_u_BackingField) == 0x20, "MessageContentRelicRankBlock.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
