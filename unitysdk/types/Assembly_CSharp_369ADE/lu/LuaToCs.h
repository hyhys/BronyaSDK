#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LUATOCS_FULLGC_OFFSET UNITYSDK_OFFSET(0xE9051E0)
#define RPG_CLIENT_LUATOCS_GETLUAMEMROY_OFFSET UNITYSDK_OFFSET(0xE905370)
#define RPG_CLIENT_LUATOCS_STARTMEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE905500)
#define RPG_CLIENT_LUATOCS_MEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE9055C0)
#define RPG_CLIENT_LUATOCS_MEMORYLEAKREPORT_OFFSET UNITYSDK_OFFSET(0xE905690)
#define RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xE905760)
#define RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0xE9057C0)
#define RPG_CLIENT_LUATOCS_TRYONLYONCEINITPROFILE_OFFSET UNITYSDK_OFFSET(0xE905810)
#define RPG_CLIENT_LUATOCS_SETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xE905880)
#define RPG_CLIENT_LUATOCS_GETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xE9058C0)
#define RPG_CLIENT_LUATOCS_GETDEFAULTBATTLELINEUPPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE905900)
#define RPG_CLIENT_LUATOCS_SETUSELOCAL_OFFSET UNITYSDK_OFFSET(0xE905940)
#define RPG_CLIENT_LUATOCS_SETDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xE905980)
#define RPG_CLIENT_LUATOCS_GETISDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xE9059C0)
#define RPG_CLIENT_LUATOCS_PLAYVIDEO_OFFSET UNITYSDK_OFFSET(0xE905A00)
#define RPG_CLIENT_LUATOCS_PLAYAUDIO_OFFSET UNITYSDK_OFFSET(0xE905AB0)
#define RPG_CLIENT_LUATOCS_LOAD_OFFSET UNITYSDK_OFFSET(0xE905BA0)
#define RPG_CLIENT_LUATOCS_ISSAMETYPE_OFFSET UNITYSDK_OFFSET(0xE905C00)

namespace RPG::Client {
namespace offsets {
struct LuaToCs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FullGc = 0xE9051E0u;
    static constexpr ::std::uintptr_t kRva_GetLuaMemroy = 0xE905370u;
    static constexpr ::std::uintptr_t kRva_StartMemoryLeakCheck = 0xE905500u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakCheck = 0xE9055C0u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakReport = 0xE905690u;
    static constexpr ::std::uintptr_t kRva_Instantiate = 0xE905760u;
    static constexpr ::std::uintptr_t kRva_Instantiate_2 = 0xE9057C0u;
    static constexpr ::std::uintptr_t kRva_TryOnlyOnceInitProfile = 0xE905810u;
    static constexpr ::std::uintptr_t kRva_SetIsUseInteriorNetdiskDownloadAssetBundle = 0xE905880u;
    static constexpr ::std::uintptr_t kRva_GetIsUseInteriorNetdiskDownloadAssetBundle = 0xE9058C0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultBattleLineupPhaseType = 0xE905900u;
    static constexpr ::std::uintptr_t kRva_SetUseLocal = 0xE905940u;
    static constexpr ::std::uintptr_t kRva_SetDownloadAllTxtLang = 0xE905980u;
    static constexpr ::std::uintptr_t kRva_GetIsDownloadAllTxtLang = 0xE9059C0u;
    static constexpr ::std::uintptr_t kRva_PlayVideo = 0xE905A00u;
    static constexpr ::std::uintptr_t kRva_PlayAudio = 0xE905AB0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xE905BA0u;
    static constexpr ::std::uintptr_t kRva_IsSameType = 0xE905C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaToCs_TypeDefinitionIndex = 61838u;
#pragma pack(push, 1)
class LuaToCs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FullGc = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FullGc { static constexpr ::std::uintptr_t rva = 0xE9051E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullGc"; using Fn = Fn_FullGc; };
    static ::System::Void FullGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_FULLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_FULLGC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLuaMemroy = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetLuaMemroy { static constexpr ::std::uintptr_t rva = 0xE905370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaMemroy"; using Fn = Fn_GetLuaMemroy; };
    static ::System::Int32 GetLuaMemroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_GETLUAMEMROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_GETLUAMEMROY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartMemoryLeakCheck = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartMemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0xE905500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMemoryLeakCheck"; using Fn = Fn_StartMemoryLeakCheck; };
    static ::System::Void StartMemoryLeakCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_STARTMEMORYLEAKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_STARTMEMORYLEAKCHECK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MemoryLeakCheck = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0xE9055C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakCheck"; using Fn = Fn_MemoryLeakCheck; };
    static ::System::Void MemoryLeakCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_MEMORYLEAKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_MEMORYLEAKCHECK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MemoryLeakReport = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MemoryLeakReport { static constexpr ::std::uintptr_t rva = 0xE905690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakReport"; using Fn = Fn_MemoryLeakReport; };
    static ::System::Void MemoryLeakReport(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_MEMORYLEAKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_MEMORYLEAKREPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Instantiate = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Instantiate { static constexpr ::std::uintptr_t rva = 0xE905760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate; };
    static ::UnityEngine::Object* Instantiate(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Instantiate_2 = ::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Instantiate_2 { static constexpr ::std::uintptr_t rva = 0xE9057C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_2; };
    static ::UnityEngine::Object* Instantiate_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryOnlyOnceInitProfile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryOnlyOnceInitProfile { static constexpr ::std::uintptr_t rva = 0xE905810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOnlyOnceInitProfile"; using Fn = Fn_TryOnlyOnceInitProfile; };
    static ::System::Void TryOnlyOnceInitProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_TRYONLYONCEINITPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_TRYONLYONCEINITPROFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetIsUseInteriorNetdiskDownloadAssetBundle = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsUseInteriorNetdiskDownloadAssetBundle { static constexpr ::std::uintptr_t rva = 0xE905880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsUseInteriorNetdiskDownloadAssetBundle"; using Fn = Fn_SetIsUseInteriorNetdiskDownloadAssetBundle; };
    static ::System::Void SetIsUseInteriorNetdiskDownloadAssetBundle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_SETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_SETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsUseInteriorNetdiskDownloadAssetBundle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIsUseInteriorNetdiskDownloadAssetBundle { static constexpr ::std::uintptr_t rva = 0xE9058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsUseInteriorNetdiskDownloadAssetBundle"; using Fn = Fn_GetIsUseInteriorNetdiskDownloadAssetBundle; };
    static ::System::Boolean GetIsUseInteriorNetdiskDownloadAssetBundle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_GETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_GETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultBattleLineupPhaseType = ::RPG::Client::GamePhaseType (*)(const ::MethodInfo*);
    struct Hook_GetDefaultBattleLineupPhaseType { static constexpr ::std::uintptr_t rva = 0xE905900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBattleLineupPhaseType"; using Fn = Fn_GetDefaultBattleLineupPhaseType; };
    static ::RPG::Client::GamePhaseType GetDefaultBattleLineupPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_GETDEFAULTBATTLELINEUPPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_GETDEFAULTBATTLELINEUPPHASETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUseLocal = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseLocal { static constexpr ::std::uintptr_t rva = 0xE905940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseLocal"; using Fn = Fn_SetUseLocal; };
    static ::System::Void SetUseLocal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_SETUSELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_SETUSELOCAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDownloadAllTxtLang = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDownloadAllTxtLang { static constexpr ::std::uintptr_t rva = 0xE905980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDownloadAllTxtLang"; using Fn = Fn_SetDownloadAllTxtLang; };
    static ::System::Void SetDownloadAllTxtLang(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_SETDOWNLOADALLTXTLANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_SETDOWNLOADALLTXTLANG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsDownloadAllTxtLang = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIsDownloadAllTxtLang { static constexpr ::std::uintptr_t rva = 0xE9059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsDownloadAllTxtLang"; using Fn = Fn_GetIsDownloadAllTxtLang; };
    static ::System::Boolean GetIsDownloadAllTxtLang(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_GETISDOWNLOADALLTXTLANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_GETISDOWNLOADALLTXTLANG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PlayVideo = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PlayVideo { static constexpr ::std::uintptr_t rva = 0xE905A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayVideo"; using Fn = Fn_PlayVideo; };
    static ::System::Void PlayVideo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_PLAYVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_PLAYVIDEO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayAudio = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PlayAudio { static constexpr ::std::uintptr_t rva = 0xE905AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAudio"; using Fn = Fn_PlayAudio; };
    static ::System::Void PlayAudio(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_PLAYAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_PLAYAUDIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xE905BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::UnityEngine::Object* Load(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_LOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameType = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsSameType { static constexpr ::std::uintptr_t rva = 0xE905C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameType"; using Fn = Fn_IsSameType; };
    static ::System::Boolean IsSameType(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUATOCS_ISSAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUATOCS_ISSAMETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaToCs) == 0x10, "LuaToCs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
