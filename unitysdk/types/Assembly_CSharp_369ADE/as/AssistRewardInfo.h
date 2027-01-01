#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSISTREWARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EC360)
#define RPG_CLIENT_ASSISTREWARDINFO_GET_SUPPORTDATALIST_OFFSET UNITYSDK_OFFSET(0xD8EC590)
#define RPG_CLIENT_ASSISTREWARDINFO_SET_SUPPORTDATALIST_OFFSET UNITYSDK_OFFSET(0xD8EC5A0)
#define RPG_CLIENT_ASSISTREWARDINFO_GET_TOTALREWARD_OFFSET UNITYSDK_OFFSET(0xD8EC5B0)
#define RPG_CLIENT_ASSISTREWARDINFO_SET_TOTALREWARD_OFFSET UNITYSDK_OFFSET(0xD8EC5C0)

namespace RPG::Client {
namespace offsets {
struct AssistRewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66889u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalReward_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SupportDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EC360u;
    static constexpr ::std::uintptr_t kRva_get_SupportDataList = 0xD8EC590u;
    static constexpr ::std::uintptr_t kRva_set_SupportDataList = 0xD8EC5A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalReward = 0xD8EC5B0u;
    static constexpr ::std::uintptr_t kRva_set_TotalReward = 0xD8EC5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistRewardInfo_TypeDefinitionIndex = 66889u;
#pragma pack(push, 1)
class AssistRewardInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ItemDisplayData* m_TotalReward_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::SupportData*>* m_SupportDataList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENEHBCOCEGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENEHBCOCEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTREWARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEHBCOCEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTREWARDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportDataList = ::Il2CppList<::RPG::Client::SupportData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportDataList { static constexpr ::std::uintptr_t rva = 0xD8EC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportDataList"; using Fn = Fn_get_SupportDataList; };
    ::Il2CppList<::RPG::Client::SupportData*>* get_SupportDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTREWARDINFO_GET_SUPPORTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SupportData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTREWARDINFO_GET_SUPPORTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupportDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SupportData*>*, const ::MethodInfo*);
    struct Hook_set_SupportDataList { static constexpr ::std::uintptr_t rva = 0xD8EC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportDataList"; using Fn = Fn_set_SupportDataList; };
    ::System::Void set_SupportDataList(::Il2CppList<::RPG::Client::SupportData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTREWARDINFO_SET_SUPPORTDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SupportData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTREWARDINFO_SET_SUPPORTDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalReward = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalReward { static constexpr ::std::uintptr_t rva = 0xD8EC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalReward"; using Fn = Fn_get_TotalReward; };
    ::RPG::Client::ItemDisplayData* get_TotalReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTREWARDINFO_GET_TOTALREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTREWARDINFO_GET_TOTALREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalReward = ::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_set_TotalReward { static constexpr ::std::uintptr_t rva = 0xD8EC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalReward"; using Fn = Fn_set_TotalReward; };
    ::System::Void set_TotalReward(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTREWARDINFO_SET_TOTALREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTREWARDINFO_SET_TOTALREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistRewardInfo) == 0x20, "AssistRewardInfo size mismatch");
static_assert(offsetof(AssistRewardInfo, m_TotalReward_k_u_BackingField) == 0x10, "AssistRewardInfo.m_TotalReward_k_u_BackingField offset mismatch");
static_assert(offsetof(AssistRewardInfo, m_SupportDataList_k_u_BackingField) == 0x18, "AssistRewardInfo.m_SupportDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
