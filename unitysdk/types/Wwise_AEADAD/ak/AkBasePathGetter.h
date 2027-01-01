#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKBASEPATHGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21723950)
#define AKBASEPATHGETTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21723DF0)
#define AKBASEPATHGETTER_GETPLATFORMNAME_OFFSET UNITYSDK_OFFSET(0x217236F0)
#define AKBASEPATHGETTER_GET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0x21723770)
#define AKBASEPATHGETTER_SET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0x217237B0)
#define AKBASEPATHGETTER_GETPLATFORMBASEPATH_OFFSET UNITYSDK_OFFSET(0x217237E0)
#define AKBASEPATHGETTER_GET_OFFSET UNITYSDK_OFFSET(0x21722FB0)
#define AKBASEPATHGETTER_EVALUATEGAMEPATHS_OFFSET UNITYSDK_OFFSET(0x21723960)
#define AKBASEPATHGETTER_GET_SOUNDBANKBASEPATH_OFFSET UNITYSDK_OFFSET(0x21723D90)
#define AKBASEPATHGETTER_SET_SOUNDBANKBASEPATH_OFFSET UNITYSDK_OFFSET(0x21723DA0)
#define AKBASEPATHGETTER_GET_PERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x21723DB0)
#define AKBASEPATHGETTER_SET_PERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x21723DC0)
#define AKBASEPATHGETTER_GET_DECODEDBANKFULLPATH_OFFSET UNITYSDK_OFFSET(0x21723DD0)
#define AKBASEPATHGETTER_SET_DECODEDBANKFULLPATH_OFFSET UNITYSDK_OFFSET(0x21723DE0)

namespace offsets {
struct AkBasePathGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PersistentDataPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DecodedBankFullPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SoundBankBasePath_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x50A10u;
    static constexpr ::std::uint32_t kStatic_DefaultPersistentDataPath = 0x50A18u;
    static constexpr ::std::uint32_t kStatic_DefaultBasePath = 0x50A20u;
    static constexpr ::std::uint32_t kStatic_DefaultPlatformName = 0x50A28u;
    static constexpr ::std::uint32_t kStatic_LogWarnings_Internal = 0x12170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21723950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21723DF0u;
    static constexpr ::std::uintptr_t kRva_GetPlatformName = 0x217236F0u;
    static constexpr ::std::uintptr_t kRva_get_LogWarnings = 0x21723770u;
    static constexpr ::std::uintptr_t kRva_set_LogWarnings = 0x217237B0u;
    static constexpr ::std::uintptr_t kRva_GetPlatformBasePath = 0x217237E0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21722FB0u;
    static constexpr ::std::uintptr_t kRva_EvaluateGamePaths = 0x21723960u;
    static constexpr ::std::uintptr_t kRva_get_SoundBankBasePath = 0x21723D90u;
    static constexpr ::std::uintptr_t kRva_set_SoundBankBasePath = 0x21723DA0u;
    static constexpr ::std::uintptr_t kRva_get_PersistentDataPath = 0x21723DB0u;
    static constexpr ::std::uintptr_t kRva_set_PersistentDataPath = 0x21723DC0u;
    static constexpr ::std::uintptr_t kRva_get_DecodedBankFullPath = 0x21723DD0u;
    static constexpr ::std::uintptr_t kRva_set_DecodedBankFullPath = 0x21723DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBasePathGetter_TypeDefinitionIndex = 46724u;
#pragma pack(push, 1)
class AkBasePathGetter : public ::Il2CppObject {
public:
    ::System::String* m_PersistentDataPath_k_u_BackingField; // 0x10
    ::System::String* m_DecodedBankFullPath_k_u_BackingField; // 0x18
    ::System::String* m_SoundBankBasePath_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkBasePathGetter** StaticGet_Instance() noexcept {
        return reinterpret_cast<::AkBasePathGetter**>(::Il2CppClass::GetStaticFieldFromIndex(AkBasePathGetter_TypeDefinitionIndex, 0x50A10u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DefaultPersistentDataPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AkBasePathGetter_TypeDefinitionIndex, 0x50A18u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DefaultBasePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AkBasePathGetter_TypeDefinitionIndex, 0x50A20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DefaultPlatformName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AkBasePathGetter_TypeDefinitionIndex, 0x50A28u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LogWarnings_Internal() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AkBasePathGetter_TypeDefinitionIndex, 0x12170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21723950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21723DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPlatformName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPlatformName { static constexpr ::std::uintptr_t rva = 0x217236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformName"; using Fn = Fn_GetPlatformName; };
    static ::System::String* GetPlatformName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GETPLATFORMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GETPLATFORMNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LogWarnings = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_LogWarnings { static constexpr ::std::uintptr_t rva = 0x21723770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogWarnings"; using Fn = Fn_get_LogWarnings; };
    static ::System::Boolean get_LogWarnings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GET_LOGWARNINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GET_LOGWARNINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LogWarnings = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LogWarnings { static constexpr ::std::uintptr_t rva = 0x217237B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogWarnings"; using Fn = Fn_set_LogWarnings; };
    static ::System::Void set_LogWarnings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_SET_LOGWARNINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_SET_LOGWARNINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlatformBasePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPlatformBasePath { static constexpr ::std::uintptr_t rva = 0x217237E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformBasePath"; using Fn = Fn_GetPlatformBasePath; };
    static ::System::String* GetPlatformBasePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GETPLATFORMBASEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GETPLATFORMBASEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::AkBasePathGetter* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21722FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::AkBasePathGetter* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkBasePathGetter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EvaluateGamePaths = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateGamePaths { static constexpr ::std::uintptr_t rva = 0x21723960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateGamePaths"; using Fn = Fn_EvaluateGamePaths; };
    ::System::Void EvaluateGamePaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_EVALUATEGAMEPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_EVALUATEGAMEPATHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoundBankBasePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoundBankBasePath { static constexpr ::std::uintptr_t rva = 0x21723D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoundBankBasePath"; using Fn = Fn_get_SoundBankBasePath; };
    ::System::String* get_SoundBankBasePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GET_SOUNDBANKBASEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GET_SOUNDBANKBASEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoundBankBasePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SoundBankBasePath { static constexpr ::std::uintptr_t rva = 0x21723DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoundBankBasePath"; using Fn = Fn_set_SoundBankBasePath; };
    ::System::Void set_SoundBankBasePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_SET_SOUNDBANKBASEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_SET_SOUNDBANKBASEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersistentDataPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersistentDataPath { static constexpr ::std::uintptr_t rva = 0x21723DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersistentDataPath"; using Fn = Fn_get_PersistentDataPath; };
    ::System::String* get_PersistentDataPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GET_PERSISTENTDATAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GET_PERSISTENTDATAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersistentDataPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PersistentDataPath { static constexpr ::std::uintptr_t rva = 0x21723DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersistentDataPath"; using Fn = Fn_set_PersistentDataPath; };
    ::System::Void set_PersistentDataPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_SET_PERSISTENTDATAPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_SET_PERSISTENTDATAPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecodedBankFullPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecodedBankFullPath { static constexpr ::std::uintptr_t rva = 0x21723DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecodedBankFullPath"; using Fn = Fn_get_DecodedBankFullPath; };
    ::System::String* get_DecodedBankFullPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_GET_DECODEDBANKFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_GET_DECODEDBANKFULLPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecodedBankFullPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DecodedBankFullPath { static constexpr ::std::uintptr_t rva = 0x21723DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecodedBankFullPath"; using Fn = Fn_set_DecodedBankFullPath; };
    ::System::Void set_DecodedBankFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPATHGETTER_SET_DECODEDBANKFULLPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPATHGETTER_SET_DECODEDBANKFULLPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBasePathGetter) == 0x28, "AkBasePathGetter size mismatch");
static_assert(offsetof(AkBasePathGetter, m_PersistentDataPath_k_u_BackingField) == 0x10, "AkBasePathGetter.m_PersistentDataPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AkBasePathGetter, m_DecodedBankFullPath_k_u_BackingField) == 0x18, "AkBasePathGetter.m_DecodedBankFullPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AkBasePathGetter, m_SoundBankBasePath_k_u_BackingField) == 0x20, "AkBasePathGetter.m_SoundBankBasePath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
