#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6D0D0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA6D050)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETTITLE_OFFSET UNITYSDK_OFFSET(0xDA6D0E0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETVALUE_OFFSET UNITYSDK_OFFSET(0xDA6D330)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETPERCENT_OFFSET UNITYSDK_OFFSET(0xDA6D4A0)

namespace RPG::Client {
namespace offsets {
struct BattleUITeamBlockItemViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6D0D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA6D050u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xDA6D0E0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xDA6D330u;
    static constexpr ::std::uintptr_t kRva_GetPercent = 0xDA6D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleUITeamBlockItemViewData_TypeDefinitionIndex = 74722u;
#pragma pack(push, 1)
class BattleUITeamBlockItemViewData : public ::Il2CppObject {
public:
    ::AOJPFHJCOLM* m_ItemData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleUITeamBlockItemViewData* (*)(::AOJPFHJCOLM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA6D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleUITeamBlockItemViewData* Create(::AOJPFHJCOLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUITeamBlockItemViewData* (*)(::AOJPFHJCOLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xDA6D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::System::String* GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xDA6D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::String* GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPercent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPercent { static constexpr ::std::uintptr_t rva = 0xDA6D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPercent"; using Fn = Fn_GetPercent; };
    ::System::String* GetPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETPERCENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleUITeamBlockItemViewData) == 0x18, "BattleUITeamBlockItemViewData size mismatch");
static_assert(offsetof(BattleUITeamBlockItemViewData, m_ItemData) == 0x10, "BattleUITeamBlockItemViewData.m_ItemData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
