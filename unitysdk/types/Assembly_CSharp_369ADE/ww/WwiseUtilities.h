#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WWISEUTILITIES_LOADPCK_OFFSET UNITYSDK_OFFSET(0xF93B610)
#define RPG_CLIENT_WWISEUTILITIES_UNLOADPCK_OFFSET UNITYSDK_OFFSET(0xF93BAD0)
#define RPG_CLIENT_WWISEUTILITIES_UNLOADALLPCKS_OFFSET UNITYSDK_OFFSET(0xF93BCE0)
#define RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET UNITYSDK_OFFSET(0xF93BEF0)
#define RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET_2 UNITYSDK_OFFSET(0xF93C2E0)
#define RPG_CLIENT_WWISEUTILITIES_LOADBANKASYNC_OFFSET UNITYSDK_OFFSET(0xF93C710)
#define RPG_CLIENT_WWISEUTILITIES_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0xF93CA60)
#define RPG_CLIENT_WWISEUTILITIES_UNLOADBANKASYNC_OFFSET UNITYSDK_OFFSET(0xF93CC80)
#define RPG_CLIENT_WWISEUTILITIES_UNLOADALLBANKS_OFFSET UNITYSDK_OFFSET(0xF93CDF0)
#define RPG_CLIENT_WWISEUTILITIES_RENDERAUDIO_OFFSET UNITYSDK_OFFSET(0xF93D000)
#define RPG_CLIENT_WWISEUTILITIES_ADDOUTPUT_OFFSET UNITYSDK_OFFSET(0xF93D1D0)
#define RPG_CLIENT_WWISEUTILITIES_REMOVEOUTPUT_OFFSET UNITYSDK_OFFSET(0xF93D360)
#define RPG_CLIENT_WWISEUTILITIES_REPLACEOUTPUT_OFFSET UNITYSDK_OFFSET(0xF93D580)
#define RPG_CLIENT_WWISEUTILITIES_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xF93D710)
#define RPG_CLIENT_WWISEUTILITIES_POSTEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0xF93DA70)
#define RPG_CLIENT_WWISEUTILITIES_SEEKONEVENT_OFFSET UNITYSDK_OFFSET(0xF93DC10)
#define RPG_CLIENT_WWISEUTILITIES_SEEKONEVENTBYPERCENT_OFFSET UNITYSDK_OFFSET(0xF93DD90)
#define RPG_CLIENT_WWISEUTILITIES_GETSOURCEPLAYPOSITION_OFFSET UNITYSDK_OFFSET(0xF93DF20)
#define RPG_CLIENT_WWISEUTILITIES_SETOCCLUSION_OFFSET UNITYSDK_OFFSET(0xF93E160)
#define RPG_CLIENT_WWISEUTILITIES_SETSWITCH_OFFSET UNITYSDK_OFFSET(0xF93E350)
#define RPG_CLIENT_WWISEUTILITIES_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF93E4E0)
#define RPG_CLIENT_WWISEUTILITIES_GETSTATE_OFFSET UNITYSDK_OFFSET(0xF93E710)
#define RPG_CLIENT_WWISEUTILITIES_GETRTPCVALUE_OFFSET UNITYSDK_OFFSET(0xF93E950)
#define RPG_CLIENT_WWISEUTILITIES_SETRTPCVALUE_OFFSET UNITYSDK_OFFSET(0xF93EAF0)
#define RPG_CLIENT_WWISEUTILITIES_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xF93EDD0)
#define RPG_CLIENT_WWISEUTILITIES_SETMULTIPLEPOSITION_OFFSET UNITYSDK_OFFSET(0xF93F050)
#define RPG_CLIENT_WWISEUTILITIES_SETREFILLSBUFFER_OFFSET UNITYSDK_OFFSET(0xF93F1E0)
#define RPG_CLIENT_WWISEUTILITIES_GETREFILLSBUFFER_OFFSET UNITYSDK_OFFSET(0xF93F470)
#define RPG_CLIENT_WWISEUTILITIES_GETCURRENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF93F710)
#define RPG_CLIENT_WWISEUTILITIES_SETCURRENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF93F840)
#define RPG_CLIENT_WWISEUTILITIES_GETIDFROMSTRING_OFFSET UNITYSDK_OFFSET(0xF93D880)
#define RPG_CLIENT_WWISEUTILITIES_GETDEVICEIDFROMNAME_OFFSET UNITYSDK_OFFSET(0xF93FA60)
#define RPG_CLIENT_WWISEUTILITIES_STOPALLONOBJECT_OFFSET UNITYSDK_OFFSET(0xF93FC50)
#define RPG_CLIENT_WWISEUTILITIES_EXECUTEACTIONONEVENT_OFFSET UNITYSDK_OFFSET(0xF93FD90)
#define RPG_CLIENT_WWISEUTILITIES_EXCUTEACTIONONPLYAINGID_OFFSET UNITYSDK_OFFSET(0xF93FF40)
#define RPG_CLIENT_WWISEUTILITIES_GETAUDIOBUFFER_OFFSET UNITYSDK_OFFSET(0xF940160)
#define RPG_CLIENT_WWISEUTILITIES_SETGAMEOBJECTOUTPUTVOLUME_OFFSET UNITYSDK_OFFSET(0xF9401D0)
#define RPG_CLIENT_WWISEUTILITIES_RESETGAMEOBJECTOUTPUTVOLUME_OFFSET UNITYSDK_OFFSET(0xF940290)
#define RPG_CLIENT_WWISEUTILITIES_LOADPATCHCONFIG_OFFSET UNITYSDK_OFFSET(0xF940330)
#define RPG_CLIENT_WWISEUTILITIES_WATCHRESULT_OFFSET UNITYSDK_OFFSET(0xF93BA90)
#define RPG_CLIENT_WWISEUTILITIES_ISWWISEENABLED_OFFSET UNITYSDK_OFFSET(0xF93BA50)

namespace RPG::Client {
namespace offsets {
struct WwiseUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EnableWwiseDebugLog = 0x115D0u;
    static constexpr ::std::uintptr_t kRva_LoadPck = 0xF93B610u;
    static constexpr ::std::uintptr_t kRva_UnloadPck = 0xF93BAD0u;
    static constexpr ::std::uintptr_t kRva_UnloadAllPcks = 0xF93BCE0u;
    static constexpr ::std::uintptr_t kRva_LoadBank = 0xF93BEF0u;
    static constexpr ::std::uintptr_t kRva_LoadBank_2 = 0xF93C2E0u;
    static constexpr ::std::uintptr_t kRva_LoadBankAsync = 0xF93C710u;
    static constexpr ::std::uintptr_t kRva_UnloadBank = 0xF93CA60u;
    static constexpr ::std::uintptr_t kRva_UnloadBankAsync = 0xF93CC80u;
    static constexpr ::std::uintptr_t kRva_UnloadAllBanks = 0xF93CDF0u;
    static constexpr ::std::uintptr_t kRva_RenderAudio = 0xF93D000u;
    static constexpr ::std::uintptr_t kRva_AddOutput = 0xF93D1D0u;
    static constexpr ::std::uintptr_t kRva_RemoveOutput = 0xF93D360u;
    static constexpr ::std::uintptr_t kRva_ReplaceOutput = 0xF93D580u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xF93D710u;
    static constexpr ::std::uintptr_t kRva_PostExternalSource = 0xF93DA70u;
    static constexpr ::std::uintptr_t kRva_SeekOnEvent = 0xF93DC10u;
    static constexpr ::std::uintptr_t kRva_SeekOnEventByPercent = 0xF93DD90u;
    static constexpr ::std::uintptr_t kRva_GetSourcePlayPosition = 0xF93DF20u;
    static constexpr ::std::uintptr_t kRva_SetOcclusion = 0xF93E160u;
    static constexpr ::std::uintptr_t kRva_SetSwitch = 0xF93E350u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF93E4E0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xF93E710u;
    static constexpr ::std::uintptr_t kRva_GetRTPCValue = 0xF93E950u;
    static constexpr ::std::uintptr_t kRva_SetRTPCValue = 0xF93EAF0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xF93EDD0u;
    static constexpr ::std::uintptr_t kRva_SetMultiplePosition = 0xF93F050u;
    static constexpr ::std::uintptr_t kRva_SetRefillsBuffer = 0xF93F1E0u;
    static constexpr ::std::uintptr_t kRva_GetRefillsBuffer = 0xF93F470u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLanguage = 0xF93F710u;
    static constexpr ::std::uintptr_t kRva_SetCurrentLanguage = 0xF93F840u;
    static constexpr ::std::uintptr_t kRva_GetIDFromString = 0xF93D880u;
    static constexpr ::std::uintptr_t kRva_GetDeviceIDFromName = 0xF93FA60u;
    static constexpr ::std::uintptr_t kRva_StopAllOnObject = 0xF93FC50u;
    static constexpr ::std::uintptr_t kRva_ExecuteActionOnEvent = 0xF93FD90u;
    static constexpr ::std::uintptr_t kRva_ExcuteActionOnPlyaingID = 0xF93FF40u;
    static constexpr ::std::uintptr_t kRva_GetAudioBuffer = 0xF940160u;
    static constexpr ::std::uintptr_t kRva_SetGameobjectOutputVolume = 0xF9401D0u;
    static constexpr ::std::uintptr_t kRva_ResetGameobjectOutputVolume = 0xF940290u;
    static constexpr ::std::uintptr_t kRva_LoadPatchConfig = 0xF940330u;
    static constexpr ::std::uintptr_t kRva_WatchResult = 0xF93BA90u;
    static constexpr ::std::uintptr_t kRva_IsWwiseEnabled = 0xF93BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseUtilities_TypeDefinitionIndex = 62181u;
#pragma pack(push, 1)
class WwiseUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableWwiseDebugLog() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(WwiseUtilities_TypeDefinitionIndex, 0x115D0u));
    }
    using Fn_LoadPck = ::System::Void (*)(::System::String*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadPck { static constexpr ::std::uintptr_t rva = 0xF93B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPck"; using Fn = Fn_LoadPck; };
    static ::System::Void LoadPck(::System::String* a1, ::System::UInt32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_LOADPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_LOADPCK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnloadPck = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_UnloadPck { static constexpr ::std::uintptr_t rva = 0xF93BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadPck"; using Fn = Fn_UnloadPck; };
    static ::System::Void UnloadPck(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_UNLOADPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_UNLOADPCK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadAllPcks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllPcks { static constexpr ::std::uintptr_t rva = 0xF93BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllPcks"; using Fn = Fn_UnloadAllPcks; };
    static ::System::Void UnloadAllPcks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_UNLOADALLPCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_UNLOADALLPCKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadBank = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadBank { static constexpr ::std::uintptr_t rva = 0xF93BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBank"; using Fn = Fn_LoadBank; };
    static ::System::Void LoadBank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBank_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadBank_2 { static constexpr ::std::uintptr_t rva = 0xF93C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBank"; using Fn = Fn_LoadBank_2; };
    static ::System::Void LoadBank_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_LOADBANK_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBankAsync = ::System::Void (*)(::System::UInt32, ::AkCallbackManager__BankCallback*, const ::MethodInfo*);
    struct Hook_LoadBankAsync { static constexpr ::std::uintptr_t rva = 0xF93C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBankAsync"; using Fn = Fn_LoadBankAsync; };
    static ::System::Void LoadBankAsync(::System::UInt32 a1, ::AkCallbackManager__BankCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_LOADBANKASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::AkCallbackManager__BankCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_LOADBANKASYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadBank = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_UnloadBank { static constexpr ::std::uintptr_t rva = 0xF93CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBank"; using Fn = Fn_UnloadBank; };
    static ::System::Void UnloadBank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_UNLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_UNLOADBANK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadBankAsync = ::System::Void (*)(::System::UInt32, ::AkCallbackManager__BankCallback*, const ::MethodInfo*);
    struct Hook_UnloadBankAsync { static constexpr ::std::uintptr_t rva = 0xF93CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBankAsync"; using Fn = Fn_UnloadBankAsync; };
    static ::System::Void UnloadBankAsync(::System::UInt32 a1, ::AkCallbackManager__BankCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_UNLOADBANKASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::AkCallbackManager__BankCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_UNLOADBANKASYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadAllBanks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllBanks { static constexpr ::std::uintptr_t rva = 0xF93CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllBanks"; using Fn = Fn_UnloadAllBanks; };
    static ::System::Void UnloadAllBanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_UNLOADALLBANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_UNLOADALLBANKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RenderAudio = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RenderAudio { static constexpr ::std::uintptr_t rva = 0xF93D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderAudio"; using Fn = Fn_RenderAudio; };
    static ::System::Void RenderAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_RENDERAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_RENDERAUDIO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddOutput = ::System::UInt64 (*)(::AkOutputSettings*, const ::MethodInfo*);
    struct Hook_AddOutput { static constexpr ::std::uintptr_t rva = 0xF93D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOutput"; using Fn = Fn_AddOutput; };
    static ::System::UInt64 AddOutput(::AkOutputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_ADDOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::AkOutputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_ADDOUTPUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveOutput = ::System::Void (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveOutput { static constexpr ::std::uintptr_t rva = 0xF93D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOutput"; using Fn = Fn_RemoveOutput; };
    static ::System::Void RemoveOutput(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_REMOVEOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_REMOVEOUTPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReplaceOutput = ::System::UInt64 (*)(::AkOutputSettings*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ReplaceOutput { static constexpr ::std::uintptr_t rva = 0xF93D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceOutput"; using Fn = Fn_ReplaceOutput; };
    static ::System::UInt64 ReplaceOutput(::AkOutputSettings* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_REPLACEOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::AkOutputSettings*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_REPLACEOUTPUT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PostEvent = ::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xF93D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    static ::System::UInt32 PostEvent(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::UInt32 a3, ::AkCallbackManager__EventCallback* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_POSTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_POSTEVENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostExternalSource = ::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*);
    struct Hook_PostExternalSource { static constexpr ::std::uintptr_t rva = 0xF93DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostExternalSource"; using Fn = Fn_PostExternalSource; };
    static ::System::UInt32 PostExternalSource(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::UInt32 a3, ::AkCallbackManager__EventCallback* a4, ::System::UInt32 a5, ::AkExternalSourceInfoArray* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_POSTEXTERNALSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_POSTEXTERNALSOURCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SeekOnEvent = ::System::Void (*)(::System::String*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SeekOnEvent { static constexpr ::std::uintptr_t rva = 0xF93DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekOnEvent"; using Fn = Fn_SeekOnEvent; };
    static ::System::Void SeekOnEvent(::System::String* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SEEKONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SEEKONEVENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SeekOnEventByPercent = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SeekOnEventByPercent { static constexpr ::std::uintptr_t rva = 0xF93DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekOnEventByPercent"; using Fn = Fn_SeekOnEventByPercent; };
    static ::System::Void SeekOnEventByPercent(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SEEKONEVENTBYPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SEEKONEVENTBYPERCENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSourcePlayPosition = ::AKRESULT (*)(::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSourcePlayPosition { static constexpr ::std::uintptr_t rva = 0xF93DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourcePlayPosition"; using Fn = Fn_GetSourcePlayPosition; };
    static ::AKRESULT GetSourcePlayPosition(::System::UInt32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETSOURCEPLAYPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETSOURCEPLAYPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOcclusion = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOcclusion { static constexpr ::std::uintptr_t rva = 0xF93E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOcclusion"; using Fn = Fn_SetOcclusion; };
    static ::System::Void SetOcclusion(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETOCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETOCCLUSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSwitch = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetSwitch { static constexpr ::std::uintptr_t rva = 0xF93E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwitch"; using Fn = Fn_SetSwitch; };
    static ::System::Boolean SetSwitch(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETSWITCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetState = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF93E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    static ::System::Boolean SetState(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetState = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xF93E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    static ::System::UInt32 GetState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRTPCValue = ::System::Single (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetRTPCValue { static constexpr ::std::uintptr_t rva = 0xF93E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRTPCValue"; using Fn = Fn_GetRTPCValue; };
    static ::System::Single GetRTPCValue(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETRTPCVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETRTPCVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRTPCValue = ::System::Void (*)(::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetRTPCValue { static constexpr ::std::uintptr_t rva = 0xF93EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRTPCValue"; using Fn = Fn_SetRTPCValue; };
    static ::System::Void SetRTPCValue(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETRTPCVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETRTPCVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xF93EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    static ::System::Void SetPosition(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMultiplePosition = ::System::Void (*)(::UnityEngine::GameObject*, ::AkPositionArray*, const ::MethodInfo*);
    struct Hook_SetMultiplePosition { static constexpr ::std::uintptr_t rva = 0xF93F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMultiplePosition"; using Fn = Fn_SetMultiplePosition; };
    static ::System::Void SetMultiplePosition(::UnityEngine::GameObject* a1, ::AkPositionArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETMULTIPLEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::AkPositionArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETMULTIPLEPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRefillsBuffer = ::System::Void (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_SetRefillsBuffer { static constexpr ::std::uintptr_t rva = 0xF93F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefillsBuffer"; using Fn = Fn_SetRefillsBuffer; };
    static ::System::Void SetRefillsBuffer(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETREFILLSBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETREFILLSBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRefillsBuffer = ::System::UInt16 (*)(const ::MethodInfo*);
    struct Hook_GetRefillsBuffer { static constexpr ::std::uintptr_t rva = 0xF93F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefillsBuffer"; using Fn = Fn_GetRefillsBuffer; };
    static ::System::UInt16 GetRefillsBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETREFILLSBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETREFILLSBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentLanguage = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentLanguage { static constexpr ::std::uintptr_t rva = 0xF93F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLanguage"; using Fn = Fn_GetCurrentLanguage; };
    static ::System::String* GetCurrentLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETCURRENTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETCURRENTLANGUAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCurrentLanguage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetCurrentLanguage { static constexpr ::std::uintptr_t rva = 0xF93F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentLanguage"; using Fn = Fn_SetCurrentLanguage; };
    static ::System::Void SetCurrentLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETCURRENTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETCURRENTLANGUAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIDFromString = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetIDFromString { static constexpr ::std::uintptr_t rva = 0xF93D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIDFromString"; using Fn = Fn_GetIDFromString; };
    static ::System::UInt32 GetIDFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETIDFROMSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETIDFROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeviceIDFromName = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDeviceIDFromName { static constexpr ::std::uintptr_t rva = 0xF93FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceIDFromName"; using Fn = Fn_GetDeviceIDFromName; };
    static ::System::UInt32 GetDeviceIDFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETDEVICEIDFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETDEVICEIDFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopAllOnObject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_StopAllOnObject { static constexpr ::std::uintptr_t rva = 0xF93FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllOnObject"; using Fn = Fn_StopAllOnObject; };
    static ::System::Void StopAllOnObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_STOPALLONOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_STOPALLONOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExecuteActionOnEvent = ::System::Void (*)(::System::String*, ::AkActionOnEventType, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExecuteActionOnEvent { static constexpr ::std::uintptr_t rva = 0xF93FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteActionOnEvent"; using Fn = Fn_ExecuteActionOnEvent; };
    static ::System::Void ExecuteActionOnEvent(::System::String* a1, ::AkActionOnEventType a2, ::UnityEngine::GameObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_EXECUTEACTIONONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::AkActionOnEventType, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_EXECUTEACTIONONEVENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExcuteActionOnPlyaingID = ::System::Void (*)(::System::UInt32, ::AkActionOnEventType, ::System::Single, const ::MethodInfo*);
    struct Hook_ExcuteActionOnPlyaingID { static constexpr ::std::uintptr_t rva = 0xF93FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExcuteActionOnPlyaingID"; using Fn = Fn_ExcuteActionOnPlyaingID; };
    static ::System::Void ExcuteActionOnPlyaingID(::System::UInt32 a1, ::AkActionOnEventType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_EXCUTEACTIONONPLYAINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::AkActionOnEventType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_EXCUTEACTIONONPLYAINGID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAudioBuffer = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAudioBuffer { static constexpr ::std::uintptr_t rva = 0xF940160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioBuffer"; using Fn = Fn_GetAudioBuffer; };
    static ::System::Void GetAudioBuffer(::Il2CppArray<::System::Single>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_GETAUDIOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_GETAUDIOBUFFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameobjectOutputVolume = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGameobjectOutputVolume { static constexpr ::std::uintptr_t rva = 0xF9401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameobjectOutputVolume"; using Fn = Fn_SetGameobjectOutputVolume; };
    static ::System::Void SetGameobjectOutputVolume(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_SETGAMEOBJECTOUTPUTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_SETGAMEOBJECTOUTPUTVOLUME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetGameobjectOutputVolume = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ResetGameobjectOutputVolume { static constexpr ::std::uintptr_t rva = 0xF940290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGameobjectOutputVolume"; using Fn = Fn_ResetGameobjectOutputVolume; };
    static ::System::Void ResetGameobjectOutputVolume(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_RESETGAMEOBJECTOUTPUTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_RESETGAMEOBJECTOUTPUTVOLUME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadPatchConfig = ::RPG::GameCore::PckPatchConfig* (*)(const ::MethodInfo*);
    struct Hook_LoadPatchConfig { static constexpr ::std::uintptr_t rva = 0xF940330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPatchConfig"; using Fn = Fn_LoadPatchConfig; };
    static ::RPG::GameCore::PckPatchConfig* LoadPatchConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_LOADPATCHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PckPatchConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_LOADPATCHCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WatchResult = ::System::Void (*)(::AKRESULT, const ::MethodInfo*);
    struct Hook_WatchResult { static constexpr ::std::uintptr_t rva = 0xF93BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WatchResult"; using Fn = Fn_WatchResult; };
    static ::System::Void WatchResult(::AKRESULT a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_WATCHRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AKRESULT, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_WATCHRESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWwiseEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsWwiseEnabled { static constexpr ::std::uintptr_t rva = 0xF93BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWwiseEnabled"; using Fn = Fn_IsWwiseEnabled; };
    static ::System::Boolean IsWwiseEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WWISEUTILITIES_ISWWISEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WWISEUTILITIES_ISWWISEENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseUtilities) == 0x10, "WwiseUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
