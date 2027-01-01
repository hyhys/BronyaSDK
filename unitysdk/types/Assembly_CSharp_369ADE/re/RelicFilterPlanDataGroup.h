#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICFILTERPLANDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF293270)
#define RPG_CLIENT_RELICFILTERPLANDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF2931A0)
#define RPG_CLIENT_RELICFILTERPLANDATAGROUP_SYNC_OFFSET UNITYSDK_OFFSET(0xF2932C0)
#define RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETRELICFILTERPLANDATA_OFFSET UNITYSDK_OFFSET(0xF293460)
#define RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETCOUNT_OFFSET UNITYSDK_OFFSET(0xF2934E0)

namespace RPG::Client {
namespace offsets {
struct RelicFilterPlanDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70031u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicFilterPlanData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF293270u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2931A0u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xF2932C0u;
    static constexpr ::std::uintptr_t kRva_GetRelicFilterPlanData = 0xF293460u;
    static constexpr ::std::uintptr_t kRva_GetCount = 0xF2934E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicFilterPlanDataGroup_TypeDefinitionIndex = 70031u;
#pragma pack(push, 1)
class RelicFilterPlanDataGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RelicFilterPlanData*>* m_RelicFilterPlanData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF293270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicFilterPlanDataGroup* (*)(::JJDNPDECDDA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2931A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicFilterPlanDataGroup* Create(::JJDNPDECDDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanDataGroup* (*)(::JJDNPDECDDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATAGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::JJDNPDECDDA*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xF2932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::JJDNPDECDDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATAGROUP_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDNPDECDDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATAGROUP_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicFilterPlanData = ::RPG::Client::RelicFilterPlanData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRelicFilterPlanData { static constexpr ::std::uintptr_t rva = 0xF293460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicFilterPlanData"; using Fn = Fn_GetRelicFilterPlanData; };
    ::RPG::Client::RelicFilterPlanData* GetRelicFilterPlanData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETRELICFILTERPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETRELICFILTERPLANDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCount { static constexpr ::std::uintptr_t rva = 0xF2934E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCount"; using Fn = Fn_GetCount; };
    ::System::Int32 GetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATAGROUP_GETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicFilterPlanDataGroup) == 0x18, "RelicFilterPlanDataGroup size mismatch");
static_assert(offsetof(RelicFilterPlanDataGroup, m_RelicFilterPlanData) == 0x10, "RelicFilterPlanDataGroup.m_RelicFilterPlanData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
