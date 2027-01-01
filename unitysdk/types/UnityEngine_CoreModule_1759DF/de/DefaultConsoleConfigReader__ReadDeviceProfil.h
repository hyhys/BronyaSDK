#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x2158FB40)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_INIFILE_OFFSET UNITYSDK_OFFSET(0x21590220)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_SECTIONCACHES_OFFSET UNITYSDK_OFFSET(0x21590230)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_GLOBALAPPLYOPTIONS_OFFSET UNITYSDK_OFFSET(0x21590240)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader__ReadDeviceProfileContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4066u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IniFile_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SectionCaches_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GlobalApplyOptions_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2158FB40u;
    static constexpr ::std::uintptr_t kRva_get_IniFile = 0x21590220u;
    static constexpr ::std::uintptr_t kRva_get_SectionCaches = 0x21590230u;
    static constexpr ::std::uintptr_t kRva_get_GlobalApplyOptions = 0x21590240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader__ReadDeviceProfileContext_TypeDefinitionIndex = 4066u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader__ReadDeviceProfileContext : public ::Il2CppObject {
public:
    ::IniParserEx::IniFile* m_IniFile_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::String*, ::UnityEngine::DefaultConsoleConfigReader__SectionCache*>* m_SectionCaches_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_GlobalApplyOptions_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IniParserEx::IniFile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2158FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IniParserEx::IniFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IniFile = ::IniParserEx::IniFile* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IniFile { static constexpr ::std::uintptr_t rva = 0x21590220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IniFile"; using Fn = Fn_get_IniFile; };
    ::IniParserEx::IniFile* get_IniFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_INIFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_INIFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionCaches = ::Il2CppDictionary<::System::String*, ::UnityEngine::DefaultConsoleConfigReader__SectionCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionCaches { static constexpr ::std::uintptr_t rva = 0x21590230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionCaches"; using Fn = Fn_get_SectionCaches; };
    ::Il2CppDictionary<::System::String*, ::UnityEngine::DefaultConsoleConfigReader__SectionCache*>* get_SectionCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_SECTIONCACHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::DefaultConsoleConfigReader__SectionCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_SECTIONCACHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlobalApplyOptions = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalApplyOptions { static constexpr ::std::uintptr_t rva = 0x21590240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalApplyOptions"; using Fn = Fn_get_GlobalApplyOptions; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_GlobalApplyOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_GLOBALAPPLYOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILECONTEXT_GET_GLOBALAPPLYOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader__ReadDeviceProfileContext) == 0x28, "DefaultConsoleConfigReader__ReadDeviceProfileContext size mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__ReadDeviceProfileContext, m_IniFile_k_u_BackingField) == 0x10, "DefaultConsoleConfigReader__ReadDeviceProfileContext.m_IniFile_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__ReadDeviceProfileContext, m_SectionCaches_k_u_BackingField) == 0x18, "DefaultConsoleConfigReader__ReadDeviceProfileContext.m_SectionCaches_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultConsoleConfigReader__ReadDeviceProfileContext, m_GlobalApplyOptions_k_u_BackingField) == 0x20, "DefaultConsoleConfigReader__ReadDeviceProfileContext.m_GlobalApplyOptions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
