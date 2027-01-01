#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONBANNERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF8EFFC0)
#define RPG_CLIENT_VERSIONBANNERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF8EFF10)
#define RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xF8EFFD0)
#define RPG_CLIENT_VERSIONBANNERDATA_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xF8F0020)
#define RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xF8F0070)

namespace RPG::Client {
namespace offsets {
struct VersionBannerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8EFFC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF8EFF10u;
    static constexpr ::std::uintptr_t kRva_get_MissionType = 0xF8EFFD0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterId = 0xF8F0020u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeColor = 0xF8F0070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionBannerData_TypeDefinitionIndex = 64257u;
#pragma pack(push, 1)
class VersionBannerData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityVersionBannerRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8EFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONBANNERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONBANNERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::VersionBannerData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF8EFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::VersionBannerData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONBANNERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VersionBannerData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONBANNERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MissionType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionType { static constexpr ::std::uintptr_t rva = 0xF8EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionType"; using Fn = Fn_get_MissionType; };
    ::System::UInt32 get_MissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterId { static constexpr ::std::uintptr_t rva = 0xF8F0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterId"; using Fn = Fn_get_ChapterId; };
    ::System::UInt32 get_ChapterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONBANNERDATA_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONBANNERDATA_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypeColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeColor { static constexpr ::std::uintptr_t rva = 0xF8F0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeColor"; using Fn = Fn_get_MissionTypeColor; };
    ::System::String* get_MissionTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONBANNERDATA_GET_MISSIONTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionBannerData) == 0x18, "VersionBannerData size mismatch");
static_assert(offsetof(VersionBannerData, m_Row) == 0x10, "VersionBannerData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
