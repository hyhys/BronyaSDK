#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPlayerReturnRecommendData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7608F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD763330)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GETUPAVATARID_OFFSET UNITYSDK_OFFSET(0xD7634F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0xD7635F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAPOOLDATA_OFFSET UNITYSDK_OFFSET(0xD763410)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD763640)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD7636D0)

namespace RPG::Client {
namespace offsets {
struct ActivityPlayerReturnGachaRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64463u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7608F0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xD763330u;
    static constexpr int kSlot_IsAvailable = 4;
    static constexpr ::std::uintptr_t kRva_GetUpAvatarID = 0xD7634F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaID = 0xD7635F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaPoolData = 0xD763410u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD763640u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD7636D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPlayerReturnGachaRecommendData_TypeDefinitionIndex = 64463u;
#pragma pack(push, 1)
class ActivityPlayerReturnGachaRecommendData : public ::RPG::Client::ActivityPlayerReturnRecommendData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7608F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD763330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetUpAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUpAvatarID { static constexpr ::std::uintptr_t rva = 0xD7634F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpAvatarID"; using Fn = Fn_GetUpAvatarID; };
    ::System::UInt32 GetUpAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GETUPAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GETUPAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaID { static constexpr ::std::uintptr_t rva = 0xD7635F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaID"; using Fn = Fn_get_GachaID; };
    ::System::UInt32 get_GachaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaPoolData = ::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaPoolData { static constexpr ::std::uintptr_t rva = 0xD763410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaPoolData"; using Fn = Fn_get_GachaPoolData; };
    ::RPG::Client::BaseGachaPoolData* get_GachaPoolData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAPOOLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_GACHAPOOLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD763640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD7636D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNGACHARECOMMENDDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPlayerReturnGachaRecommendData) == 0x20, "ActivityPlayerReturnGachaRecommendData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
