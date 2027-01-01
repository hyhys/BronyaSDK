#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityVersionHotData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD810B10)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD810B20)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD810C30)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_TAGDESC_OFFSET UNITYSDK_OFFSET(0xD810D10)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_VERSIONBANNERDATA_OFFSET UNITYSDK_OFFSET(0xD810DF0)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotMainlineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64104u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VersionBannerData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD810B10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD810B20u;
    static constexpr int kSlot_get_Name = 28;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD810C30u;
    static constexpr int kSlot_get_IconPath = 31;
    static constexpr ::std::uintptr_t kRva_get_TagDesc = 0xD810D10u;
    static constexpr ::std::uintptr_t kRva_get_VersionBannerData = 0xD810DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotMainlineData_TypeDefinitionIndex = 64104u;
#pragma pack(push, 1)
class ActivityVersionHotMainlineData : public ::RPG::Client::ActivityVersionHotData {
public:
    ::RPG::Client::VersionBannerData* m_VersionBannerData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD810B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ActivityHotVersionStatRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD810B20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD810C30u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_TagDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagDesc { static constexpr ::std::uintptr_t rva = 0xD810D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagDesc"; using Fn = Fn_get_TagDesc; };
    ::RPG::Client::TextID get_TagDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_TAGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_TAGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VersionBannerData = ::RPG::Client::VersionBannerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionBannerData { static constexpr ::std::uintptr_t rva = 0xD810DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionBannerData"; using Fn = Fn_get_VersionBannerData; };
    ::RPG::Client::VersionBannerData* get_VersionBannerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_VERSIONBANNERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VersionBannerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMAINLINEDATA_GET_VERSIONBANNERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotMainlineData) == 0x30, "ActivityVersionHotMainlineData size mismatch");
static_assert(offsetof(ActivityVersionHotMainlineData, m_VersionBannerData) == 0x28, "ActivityVersionHotMainlineData.m_VersionBannerData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
