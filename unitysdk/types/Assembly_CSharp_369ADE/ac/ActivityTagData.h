#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYTAGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD801EA0)
#define RPG_CLIENT_ACTIVITYTAGDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD802670)
#define RPG_CLIENT_ACTIVITYTAGDATA_GETTAG_OFFSET UNITYSDK_OFFSET(0xD801EB0)
#define RPG_CLIENT_ACTIVITYTAGDATA_GETALLTAGS_OFFSET UNITYSDK_OFFSET(0xD802220)
#define RPG_CLIENT_ACTIVITYTAGDATA_TRYCREATEFLYWEIGHT_OFFSET UNITYSDK_OFFSET(0xD8020F0)
#define RPG_CLIENT_ACTIVITYTAGDATA_ISVALIDTAG_OFFSET UNITYSDK_OFFSET(0xD802090)
#define RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xD8024F0)
#define RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGTEXT_OFFSET UNITYSDK_OFFSET(0xD802530)
#define RPG_CLIENT_ACTIVITYTAGDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD802610)

namespace RPG::Client {
namespace offsets {
struct ActivityTagData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TagID = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instances = 0x42030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD801EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD802670u;
    static constexpr ::std::uintptr_t kRva_GetTag = 0xD801EB0u;
    static constexpr ::std::uintptr_t kRva_GetAllTags = 0xD802220u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateFlyweight = 0xD8020F0u;
    static constexpr ::std::uintptr_t kRva_IsValidTag = 0xD802090u;
    static constexpr ::std::uintptr_t kRva_get_TagID = 0xD8024F0u;
    static constexpr ::std::uintptr_t kRva_get_TagText = 0xD802530u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD802610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTagData_TypeDefinitionIndex = 64290u;
#pragma pack(push, 1)
class ActivityTagData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TagID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTagData*>** StaticGet_m_Instances() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTagData*>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityTagData_TypeDefinitionIndex, 0x42030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD801EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD802670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTag = ::RPG::Client::ActivityTagData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTag { static constexpr ::std::uintptr_t rva = 0xD801EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTag"; using Fn = Fn_GetTag; };
    static ::RPG::Client::ActivityTagData* GetTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_GETTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTagData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_GETTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllTags = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetAllTags { static constexpr ::std::uintptr_t rva = 0xD802220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTags"; using Fn = Fn_GetAllTags; };
    static ::Il2CppObject* GetAllTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_GETALLTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_GETALLTAGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryCreateFlyweight = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCreateFlyweight { static constexpr ::std::uintptr_t rva = 0xD8020F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateFlyweight"; using Fn = Fn_m_TryCreateFlyweight; };
    static ::System::Void m_TryCreateFlyweight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_TRYCREATEFLYWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_TRYCREATEFLYWEIGHT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidTag = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsValidTag { static constexpr ::std::uintptr_t rva = 0xD802090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidTag"; using Fn = Fn_IsValidTag; };
    static ::System::Boolean IsValidTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_ISVALIDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_ISVALIDTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TagID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagID { static constexpr ::std::uintptr_t rva = 0xD8024F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagID"; using Fn = Fn_get_TagID; };
    ::System::UInt32 get_TagID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagText { static constexpr ::std::uintptr_t rva = 0xD802530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagText"; using Fn = Fn_get_TagText; };
    ::RPG::Client::TextID get_TagText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_GET_TAGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ActivityTagRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD802610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ActivityTagRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTAGDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityTagRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTAGDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTagData) == 0x18, "ActivityTagData size mismatch");
static_assert(offsetof(ActivityTagData, m_TagID) == 0x10, "ActivityTagData.m_TagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
