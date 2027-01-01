#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATESTATIC_GETMISCDISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xE2DEF30)
#define RPG_CLIENT_FATESTATIC_ISINFATEBATTLE_OFFSET UNITYSDK_OFFSET(0xE2DEFE0)
#define RPG_CLIENT_FATESTATIC_ISINFATEGUIDEAREAGAME_OFFSET UNITYSDK_OFFSET(0xE2DF190)
#define RPG_CLIENT_FATESTATIC_GETPREFSISSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE2DF310)
#define RPG_CLIENT_FATESTATIC_GETDIFFPASSANIMSHOWED_OFFSET UNITYSDK_OFFSET(0xE2DF360)
#define RPG_CLIENT_FATESTATIC_SETDIFFPASSANIMSHOWED_OFFSET UNITYSDK_OFFSET(0xE2DF420)
#define RPG_CLIENT_FATESTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE2DF550)
#define RPG_CLIENT_FATESTATIC_LOG_OFFSET UNITYSDK_OFFSET(0xE2DF660)
#define RPG_CLIENT_FATESTATIC_LOG_OFFSET_2 UNITYSDK_OFFSET(0xE2DF6B0)
#define RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xE2DF6F0)
#define RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET_2 UNITYSDK_OFFSET(0xE2DF740)
#define RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET UNITYSDK_OFFSET(0xE2DEED0)
#define RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0xE2DEE80)
#define RPG_CLIENT_FATESTATIC_ASSERT_OFFSET UNITYSDK_OFFSET(0xE2DF780)
#define RPG_CLIENT_FATESTATIC_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0xE2DF850)
#define RPG_CLIENT_FATESTATIC_PARSECAPTIONPARAM_OFFSET UNITYSDK_OFFSET(0xE2DF910)

namespace RPG::Client {
namespace offsets {
struct FateStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMiscDisplayText = 0xE2DEF30u;
    static constexpr ::std::uintptr_t kRva_IsInFateBattle = 0xE2DEFE0u;
    static constexpr ::std::uintptr_t kRva_IsInFateGuideAreaGame = 0xE2DF190u;
    static constexpr ::std::uintptr_t kRva_GetPrefsIsSimpleDesc = 0xE2DF310u;
    static constexpr ::std::uintptr_t kRva_GetDiffPassAnimShowed = 0xE2DF360u;
    static constexpr ::std::uintptr_t kRva_SetDiffPassAnimShowed = 0xE2DF420u;
    static constexpr ::std::uintptr_t kRva_IsGuideVideoAvailable = 0xE2DF550u;
    static constexpr ::std::uintptr_t kRva_Log = 0xE2DF660u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0xE2DF6B0u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xE2DF6F0u;
    static constexpr ::std::uintptr_t kRva_LogWarning_2 = 0xE2DF740u;
    static constexpr ::std::uintptr_t kRva_LogError = 0xE2DEED0u;
    static constexpr ::std::uintptr_t kRva_LogError_2 = 0xE2DEE80u;
    static constexpr ::std::uintptr_t kRva_Assert = 0xE2DF780u;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0xE2DF850u;
    static constexpr ::std::uintptr_t kRva_ParseCaptionParam = 0xE2DF910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatic_TypeDefinitionIndex = 66661u;
#pragma pack(push, 1)
class FateStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMiscDisplayText = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiscDisplayText { static constexpr ::std::uintptr_t rva = 0xE2DEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiscDisplayText"; using Fn = Fn_GetMiscDisplayText; };
    static ::RPG::Client::TextID GetMiscDisplayText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_GETMISCDISPLAYTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_GETMISCDISPLAYTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInFateBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFateBattle { static constexpr ::std::uintptr_t rva = 0xE2DEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFateBattle"; using Fn = Fn_IsInFateBattle; };
    static ::System::Boolean IsInFateBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_ISINFATEBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_ISINFATEBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInFateGuideAreaGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFateGuideAreaGame { static constexpr ::std::uintptr_t rva = 0xE2DF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFateGuideAreaGame"; using Fn = Fn_IsInFateGuideAreaGame; };
    static ::System::Boolean IsInFateGuideAreaGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_ISINFATEGUIDEAREAGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_ISINFATEGUIDEAREAGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPrefsIsSimpleDesc = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetPrefsIsSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE2DF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefsIsSimpleDesc"; using Fn = Fn_GetPrefsIsSimpleDesc; };
    static ::System::Boolean GetPrefsIsSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_GETPREFSISSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_GETPREFSISSIMPLEDESC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDiffPassAnimShowed = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffPassAnimShowed { static constexpr ::std::uintptr_t rva = 0xE2DF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffPassAnimShowed"; using Fn = Fn_GetDiffPassAnimShowed; };
    static ::System::Boolean GetDiffPassAnimShowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_GETDIFFPASSANIMSHOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_GETDIFFPASSANIMSHOWED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDiffPassAnimShowed = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDiffPassAnimShowed { static constexpr ::std::uintptr_t rva = 0xE2DF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDiffPassAnimShowed"; using Fn = Fn_SetDiffPassAnimShowed; };
    static ::System::Void SetDiffPassAnimShowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_SETDIFFPASSANIMSHOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_SETDIFFPASSANIMSHOWED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGuideVideoAvailable = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGuideVideoAvailable { static constexpr ::std::uintptr_t rva = 0xE2DF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideVideoAvailable"; using Fn = Fn_IsGuideVideoAvailable; };
    static ::System::Boolean IsGuideVideoAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xE2DF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0xE2DF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xE2DF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarning_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning_2 { static constexpr ::std::uintptr_t rva = 0xE2DF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning_2; };
    static ::System::Void LogWarning_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOGWARNING_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0xE2DEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogError_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogError_2 { static constexpr ::std::uintptr_t rva = 0xE2DEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError_2; };
    static ::System::Void LogError_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_LOGERROR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0xE2DF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_ASSERT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert_2 = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0xE2DF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    static ::System::Void Assert_2(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_ASSERT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseCaptionParam = ::RPG::Client::FateShowCaptionData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseCaptionParam { static constexpr ::std::uintptr_t rva = 0xE2DF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCaptionParam"; using Fn = Fn_ParseCaptionParam; };
    static ::RPG::Client::FateShowCaptionData* ParseCaptionParam(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATIC_PARSECAPTIONPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateShowCaptionData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATIC_PARSECAPTIONPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatic) == 0x10, "FateStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
