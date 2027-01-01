#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD776B10)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD776B50)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD776B90)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD776BE0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD776C50)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xD776CA0)

namespace RPG::Client {
namespace offsets {
struct ActivityPlayerReturnRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_RecommendID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD776B10u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xD776B50u;
    static constexpr int kSlot_IsAvailable = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD776B90u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD776BE0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD776C50u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xD776CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPlayerReturnRecommendData_TypeDefinitionIndex = 64465u;
#pragma pack(push, 1)
class ActivityPlayerReturnRecommendData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlayerReturnRecommendConfigRow* Row; // 0x10
    ::System::UInt32 RecommendID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD776B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD776B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::GameCore::PlayerReturnRecommendType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD776B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::PlayerReturnRecommendType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerReturnRecommendType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD776BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD776C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Weight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xD776CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::UInt32 get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNRECOMMENDDATA_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPlayerReturnRecommendData) == 0x20, "ActivityPlayerReturnRecommendData size mismatch");
static_assert(offsetof(ActivityPlayerReturnRecommendData, Row) == 0x10, "ActivityPlayerReturnRecommendData.Row offset mismatch");
static_assert(offsetof(ActivityPlayerReturnRecommendData, RecommendID) == 0x18, "ActivityPlayerReturnRecommendData.RecommendID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
