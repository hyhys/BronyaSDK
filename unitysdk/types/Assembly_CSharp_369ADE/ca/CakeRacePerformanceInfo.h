#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA0D60)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA0BE0)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA0E40)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITPERFORMANCEDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA0E90)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITANIMCONFIG_OFFSET UNITYSDK_OFFSET(0xDBA1110)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETPERFORMANCEDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA1320)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETOWLBERTANIMDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA13B0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRacePerformanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwlbertAnimDataItems = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceDataItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA0D60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA0BE0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBA0E40u;
    static constexpr ::std::uintptr_t kRva_m_InitPerformanceDataItems = 0xDBA0E90u;
    static constexpr ::std::uintptr_t kRva_m_InitAnimConfig = 0xDBA1110u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDataItem = 0xDBA1320u;
    static constexpr ::std::uintptr_t kRva_GetOwlbertAnimDataItem = 0xDBA13B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePerformanceInfo_TypeDefinitionIndex = 80047u;
#pragma pack(push, 1)
class CakeRacePerformanceInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem*>* m_OwlbertAnimDataItems; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*>* m_PerformanceDataItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRacePerformanceInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRacePerformanceInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRacePerformanceInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBA0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPerformanceDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPerformanceDataItems { static constexpr ::std::uintptr_t rva = 0xDBA0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPerformanceDataItems"; using Fn = Fn_m_InitPerformanceDataItems; };
    ::System::Void m_InitPerformanceDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITPERFORMANCEDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITPERFORMANCEDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAnimConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAnimConfig { static constexpr ::std::uintptr_t rva = 0xDBA1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAnimConfig"; using Fn = Fn_m_InitAnimConfig; };
    ::System::Void m_InitAnimConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITANIMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_INITANIMCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceDataItem = ::RPG::Client::CakeRace::CakeRacePerformanceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPerformanceDataItem { static constexpr ::std::uintptr_t rva = 0xDBA1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceDataItem"; using Fn = Fn_GetPerformanceDataItem; };
    ::RPG::Client::CakeRace::CakeRacePerformanceDataItem* GetPerformanceDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETPERFORMANCEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRacePerformanceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETPERFORMANCEDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOwlbertAnimDataItem = ::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOwlbertAnimDataItem { static constexpr ::std::uintptr_t rva = 0xDBA13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwlbertAnimDataItem"; using Fn = Fn_GetOwlbertAnimDataItem; };
    ::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* GetOwlbertAnimDataItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETOWLBERTANIMDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEINFO_GETOWLBERTANIMDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePerformanceInfo) == 0x20, "CakeRacePerformanceInfo size mismatch");
static_assert(offsetof(CakeRacePerformanceInfo, m_OwlbertAnimDataItems) == 0x10, "CakeRacePerformanceInfo.m_OwlbertAnimDataItems offset mismatch");
static_assert(offsetof(CakeRacePerformanceInfo, m_PerformanceDataItems) == 0x18, "CakeRacePerformanceInfo.m_PerformanceDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
