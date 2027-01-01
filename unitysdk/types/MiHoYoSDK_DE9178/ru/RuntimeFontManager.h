#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_RUNTIMEFONTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFA29D0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DFA2960)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYSETUPRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFA29E0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYGETRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFA3BD0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFA3C10)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_ADDRUNTIMEFONTREF_OFFSET UNITYSDK_OFFSET(0x1DFA2F90)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_UNLOADUNUSEDFONT_OFFSET UNITYSDK_OFFSET(0x1DFA3670)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFA2FA0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_RECORDALLFONTNAMES_OFFSET UNITYSDK_OFFSET(0x1DFA2A90)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_RELEASERUNTIMEFONTREF_OFFSET UNITYSDK_OFFSET(0x1DFA3EB0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADFONT_OFFSET UNITYSDK_OFFSET(0x1DFA4070)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_FORCEUNLOADFONT_OFFSET UNITYSDK_OFFSET(0x1DFA3EC0)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_USERUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFA2A60)
#define MIHOYO_SDK_RUNTIMEFONTMANAGER_GETNOWMILLISEC_OFFSET UNITYSDK_OFFSET(0x1DFA3EF0)

namespace MiHoYo::SDK {
namespace offsets {
struct RuntimeFontManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8318u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_runtimeFont = 0x10u;
    static constexpr ::std::size_t kField_m_lstAllFontNames = 0x18u;
    static constexpr ::std::size_t kField_m_lstExpiredFont = 0x20u;
    static constexpr ::std::size_t kField_m_nRuntimeFontRefCount = 0x28u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xFCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFA29D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DFA2960u;
    static constexpr ::std::uintptr_t kRva_TrySetupRuntimeFont = 0x1DFA29E0u;
    static constexpr ::std::uintptr_t kRva_TryGetRuntimeFont = 0x1DFA3BD0u;
    static constexpr ::std::uintptr_t kRva_TryUnloadRuntimeFont = 0x1DFA3C10u;
    static constexpr ::std::uintptr_t kRva_AddRuntimeFontRef = 0x1DFA2F90u;
    static constexpr ::std::uintptr_t kRva_UnloadUnusedFont = 0x1DFA3670u;
    static constexpr ::std::uintptr_t kRva_LoadRuntimeFont = 0x1DFA2FA0u;
    static constexpr ::std::uintptr_t kRva_RecordAllFontNames = 0x1DFA2A90u;
    static constexpr ::std::uintptr_t kRva_ReleaseRuntimeFontRef = 0x1DFA3EB0u;
    static constexpr ::std::uintptr_t kRva_LoadFont = 0x1DFA4070u;
    static constexpr ::std::uintptr_t kRva_ForceUnloadFont = 0x1DFA3EC0u;
    static constexpr ::std::uintptr_t kRva_UseRuntimeFont = 0x1DFA2A60u;
    static constexpr ::std::uintptr_t kRva_GetNowMillisec = 0x1DFA3EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeFontManager_TypeDefinitionIndex = 8318u;
#pragma pack(push, 1)
class RuntimeFontManager : public ::Il2CppObject {
public:
    ::UnityEngine::Font* m_runtimeFont; // 0x10
    ::Il2CppList<::System::String*>* m_lstAllFontNames; // 0x18
    ::Il2CppList<::UnityEngine::Font*>* m_lstExpiredFont; // 0x20
    ::System::Int32 m_nRuntimeFontRefCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::RuntimeFontManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::RuntimeFontManager**>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeFontManager_TypeDefinitionIndex, 0xFCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFA29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::RuntimeFontManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DFA2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::RuntimeFontManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::RuntimeFontManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TrySetupRuntimeFont = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_TrySetupRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFA29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetupRuntimeFont"; using Fn = Fn_TrySetupRuntimeFont; };
    ::System::Void TrySetupRuntimeFont(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYSETUPRUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYSETUPRUNTIMEFONT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetRuntimeFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFA3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRuntimeFont"; using Fn = Fn_TryGetRuntimeFont; };
    ::UnityEngine::Font* TryGetRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYGETRUNTIMEFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYGETRUNTIMEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnloadRuntimeFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnloadRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFA3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnloadRuntimeFont"; using Fn = Fn_TryUnloadRuntimeFont; };
    ::System::Void TryUnloadRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRuntimeFontRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddRuntimeFontRef { static constexpr ::std::uintptr_t rva = 0x1DFA2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRuntimeFontRef"; using Fn = Fn_AddRuntimeFontRef; };
    ::System::Void AddRuntimeFontRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_ADDRUNTIMEFONTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_ADDRUNTIMEFONTREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadUnusedFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadUnusedFont { static constexpr ::std::uintptr_t rva = 0x1DFA3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnusedFont"; using Fn = Fn_UnloadUnusedFont; };
    ::System::Void UnloadUnusedFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_UNLOADUNUSEDFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_UNLOADUNUSEDFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadRuntimeFont = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFA2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRuntimeFont"; using Fn = Fn_LoadRuntimeFont; };
    ::System::Void LoadRuntimeFont(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADRUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADRUNTIMEFONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordAllFontNames = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RecordAllFontNames { static constexpr ::std::uintptr_t rva = 0x1DFA2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllFontNames"; using Fn = Fn_RecordAllFontNames; };
    ::System::Void RecordAllFontNames(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_RECORDALLFONTNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_RECORDALLFONTNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseRuntimeFontRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseRuntimeFontRef { static constexpr ::std::uintptr_t rva = 0x1DFA3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseRuntimeFontRef"; using Fn = Fn_ReleaseRuntimeFontRef; };
    ::System::Void ReleaseRuntimeFontRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_RELEASERUNTIMEFONTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_RELEASERUNTIMEFONTREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadFont = ::UnityEngine::Font* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadFont { static constexpr ::std::uintptr_t rva = 0x1DFA4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFont"; using Fn = Fn_LoadFont; };
    ::UnityEngine::Font* LoadFont(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_LOADFONT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceUnloadFont = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_ForceUnloadFont { static constexpr ::std::uintptr_t rva = 0x1DFA3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUnloadFont"; using Fn = Fn_ForceUnloadFont; };
    ::System::Void ForceUnloadFont(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_FORCEUNLOADFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_FORCEUNLOADFONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseRuntimeFont = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFA2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseRuntimeFont"; using Fn = Fn_UseRuntimeFont; };
    ::System::Boolean UseRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_USERUNTIMEFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_USERUNTIMEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowMillisec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowMillisec { static constexpr ::std::uintptr_t rva = 0x1DFA3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowMillisec"; using Fn = Fn_GetNowMillisec; };
    ::System::Int64 GetNowMillisec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RUNTIMEFONTMANAGER_GETNOWMILLISEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RUNTIMEFONTMANAGER_GETNOWMILLISEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeFontManager) == 0x30, "RuntimeFontManager size mismatch");
static_assert(offsetof(RuntimeFontManager, m_runtimeFont) == 0x10, "RuntimeFontManager.m_runtimeFont offset mismatch");
static_assert(offsetof(RuntimeFontManager, m_lstAllFontNames) == 0x18, "RuntimeFontManager.m_lstAllFontNames offset mismatch");
static_assert(offsetof(RuntimeFontManager, m_lstExpiredFont) == 0x20, "RuntimeFontManager.m_lstExpiredFont offset mismatch");
static_assert(offsetof(RuntimeFontManager, m_nRuntimeFontRefCount) == 0x28, "RuntimeFontManager.m_nRuntimeFontRefCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
