#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xD665FB0)
#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYHOTDATA_OFFSET UNITYSDK_OFFSET(0xD6657A0)
#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTDATA_OFFSET UNITYSDK_OFFSET(0xD6658F0)
#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTMERGEDDATA_OFFSET UNITYSDK_OFFSET(0xD665AF0)

namespace RPG::Client {
namespace offsets {
struct ActivityHotDataFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD665FB0u;
    static constexpr ::std::uintptr_t kRva_CreateActivityHotData = 0xD6657A0u;
    static constexpr ::std::uintptr_t kRva_CreateActivityVersionHotData = 0xD6658F0u;
    static constexpr ::std::uintptr_t kRva_CreateActivityVersionHotMergedData = 0xD665AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotDataFactory_TypeDefinitionIndex = 64095u;
#pragma pack(push, 1)
class ActivityHotDataFactory : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHotDataFactory__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD665FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateActivityHotData = ::RPG::Client::IActivityHotData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateActivityHotData { static constexpr ::std::uintptr_t rva = 0xD6657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivityHotData"; using Fn = Fn_CreateActivityHotData; };
    static ::RPG::Client::IActivityHotData* CreateActivityHotData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYHOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityHotData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYHOTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActivityVersionHotData = ::RPG::Client::IActivityHotData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateActivityVersionHotData { static constexpr ::std::uintptr_t rva = 0xD6658F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivityVersionHotData"; using Fn = Fn_CreateActivityVersionHotData; };
    static ::RPG::Client::IActivityHotData* CreateActivityVersionHotData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityHotData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActivityVersionHotMergedData = ::RPG::Client::ActivityVersionHotMergedData* (*)(::Il2CppList<::RPG::Client::IActivityHotData*>*, ::RPG::GameCore::ActivityHotVersionType, const ::MethodInfo*);
    struct Hook_CreateActivityVersionHotMergedData { static constexpr ::std::uintptr_t rva = 0xD665AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivityVersionHotMergedData"; using Fn = Fn_CreateActivityVersionHotMergedData; };
    static ::RPG::Client::ActivityVersionHotMergedData* CreateActivityVersionHotMergedData(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, ::RPG::GameCore::ActivityHotVersionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTMERGEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityVersionHotMergedData* (*)(::Il2CppList<::RPG::Client::IActivityHotData*>*, ::RPG::GameCore::ActivityHotVersionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_CREATEACTIVITYVERSIONHOTMERGEDDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotDataFactory) == 0x10, "ActivityHotDataFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
