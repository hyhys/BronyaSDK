#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE61D150)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE61D160)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xE5F93E0)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xE5F9550)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_MAXREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE5F97A0)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xE5F90B0)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ISGEMI_OFFSET UNITYSDK_OFFSET(0xE5FC150)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_AUTOBUYCNT_OFFSET UNITYSDK_OFFSET(0xE61D1B0)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTMESSAGENAME_OFFSET UNITYSDK_OFFSET(0xE61D250)
#define RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE61D2C0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopAutoRefreshModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67789u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61D150u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE61D160u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_StartTimeMs = 0xE5F93E0u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0xE5F9550u;
    static constexpr ::std::uintptr_t kRva_get_MaxRefreshTimes = 0xE5F97A0u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xE5F90B0u;
    static constexpr ::std::uintptr_t kRva_get_IsGemi = 0xE5FC150u;
    static constexpr ::std::uintptr_t kRva_get_AutoBuyCnt = 0xE61D1B0u;
    static constexpr ::std::uintptr_t kRva_get_RichTextMessageName = 0xE61D250u;
    static constexpr int kSlot_get_RichTextMessageName = 5;
    static constexpr ::std::uintptr_t kRva_get_RichTextValueMap = 0xE61D2C0u;
    static constexpr int kSlot_get_RichTextValueMap = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopAutoRefreshModifier_TypeDefinitionIndex = 67789u;
#pragma pack(push, 1)
class GridFightShopAutoRefreshModifier : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE61D160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_StartTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeMs { static constexpr ::std::uintptr_t rva = 0xE5F93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeMs"; using Fn = Fn_get_StartTimeMs; };
    ::System::UInt64 get_StartTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_STARTTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_STARTTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Interval = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0xE5F9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::UInt32 get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE5F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRefreshTimes"; using Fn = Fn_get_MaxRefreshTimes; };
    ::System::UInt32 get_MaxRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_MAXREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_MAXREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xE5F90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::UInt64 get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGemi = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGemi { static constexpr ::std::uintptr_t rva = 0xE5FC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGemi"; using Fn = Fn_get_IsGemi; };
    ::System::Boolean get_IsGemi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ISGEMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_ISGEMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoBuyCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoBuyCnt { static constexpr ::std::uintptr_t rva = 0xE61D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoBuyCnt"; using Fn = Fn_get_AutoBuyCnt; };
    ::System::UInt32 get_AutoBuyCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_AUTOBUYCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_AUTOBUYCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RichTextMessageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RichTextMessageName { static constexpr ::std::uintptr_t rva = 0xE61D250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RichTextMessageName"; using Fn = Fn_get_RichTextMessageName; };
    ::System::String* get_RichTextMessageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTMESSAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTMESSAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RichTextMessageName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RichTextValueMap = ::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RichTextValueMap { static constexpr ::std::uintptr_t rva = 0xE61D2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RichTextValueMap"; using Fn = Fn_get_RichTextValueMap; };
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* get_RichTextValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPAUTOREFRESHMODIFIER_GET_RICHTEXTVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* CallVirtual_get_RichTextValueMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::String*, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopAutoRefreshModifier) == 0x28, "GridFightShopAutoRefreshModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
