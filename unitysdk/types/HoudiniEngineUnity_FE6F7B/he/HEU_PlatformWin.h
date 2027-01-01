#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D916260)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGOPENKEYEX_OFFSET UNITYSDK_OFFSET(0x1D9158B0)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGQUERYVALUEEX_OFFSET UNITYSDK_OFFSET(0x1D915970)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGCLOSEKEY_OFFSET UNITYSDK_OFFSET(0x1D915A70)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_OFFSET UNITYSDK_OFFSET(0x1D915AF0)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X86_OFFSET UNITYSDK_OFFSET(0x1D915DE0)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X64_OFFSET UNITYSDK_OFFSET(0x1D915E50)
#define HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETAPPLICATIONPATH_OFFSET UNITYSDK_OFFSET(0x1D915EC0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PlatformWin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HKEY_LOCAL_MACHINE_ = 0xCCF0u;
    static constexpr ::std::uint32_t kStatic_HKEY_CURRENT_USER_ = 0xCCF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D916260u;
    static constexpr ::std::uintptr_t kRva_RegOpenKeyEx = 0x1D9158B0u;
    static constexpr ::std::uintptr_t kRva_RegQueryValueEx = 0x1D915970u;
    static constexpr ::std::uintptr_t kRva_RegCloseKey_ = 0x1D915A70u;
    static constexpr ::std::uintptr_t kRva_GetRegistryKeyValue = 0x1D915AF0u;
    static constexpr ::std::uintptr_t kRva_GetRegistryKeyvalue_x86 = 0x1D915DE0u;
    static constexpr ::std::uintptr_t kRva_GetRegistryKeyvalue_x64 = 0x1D915E50u;
    static constexpr ::std::uintptr_t kRva_GetApplicationPath = 0x1D915EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PlatformWin_TypeDefinitionIndex = 42070u;
#pragma pack(push, 1)
class HEU_PlatformWin : public ::Il2CppObject {
public:
    using RegSAM = ::HoudiniEngineUnity::HEU_PlatformWin__RegSAM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UIntPtr* StaticGet_HKEY_LOCAL_MACHINE_() noexcept {
        return reinterpret_cast<::System::UIntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PlatformWin_TypeDefinitionIndex, 0xCCF0u));
    }
    [[nodiscard]] static ::System::UIntPtr* StaticGet_HKEY_CURRENT_USER_() noexcept {
        return reinterpret_cast<::System::UIntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PlatformWin_TypeDefinitionIndex, 0xCCF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D916260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegOpenKeyEx = ::System::UInt32 (*)(::System::UIntPtr, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegOpenKeyEx { static constexpr ::std::uintptr_t rva = 0x1D9158B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegOpenKeyEx"; using Fn = Fn_RegOpenKeyEx; };
    static ::System::UInt32 RegOpenKeyEx(::System::UIntPtr a1, ::System::String* a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGOPENKEYEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UIntPtr, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGOPENKEYEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegQueryValueEx = ::System::Int32 (*)(::System::Int32, ::System::String*, ::System::Int32, ::System::UInt32*, ::System::Text::StringBuilder*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_RegQueryValueEx { static constexpr ::std::uintptr_t rva = 0x1D915970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegQueryValueEx"; using Fn = Fn_RegQueryValueEx; };
    static ::System::Int32 RegQueryValueEx(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt32* a4, ::System::Text::StringBuilder* a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGQUERYVALUEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::String*, ::System::Int32, ::System::UInt32*, ::System::Text::StringBuilder*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGQUERYVALUEEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegCloseKey_ = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RegCloseKey_ { static constexpr ::std::uintptr_t rva = 0x1D915A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegCloseKey"; using Fn = Fn_RegCloseKey_; };
    static ::System::UInt32 RegCloseKey_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGCLOSEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_REGCLOSEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRegistryKeyValue = ::System::String* (*)(::System::UIntPtr, ::System::String*, ::HoudiniEngineUnity::HEU_PlatformWin__RegSAM, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegistryKeyValue { static constexpr ::std::uintptr_t rva = 0x1D915AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegistryKeyValue"; using Fn = Fn_GetRegistryKeyValue; };
    static ::System::String* GetRegistryKeyValue(::System::UIntPtr a1, ::System::String* a2, ::HoudiniEngineUnity::HEU_PlatformWin__RegSAM a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UIntPtr, ::System::String*, ::HoudiniEngineUnity::HEU_PlatformWin__RegSAM, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRegistryKeyvalue_x86 = ::System::String* (*)(::System::UIntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegistryKeyvalue_x86 { static constexpr ::std::uintptr_t rva = 0x1D915DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegistryKeyvalue_x86"; using Fn = Fn_GetRegistryKeyvalue_x86; };
    static ::System::String* GetRegistryKeyvalue_x86(::System::UIntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X86_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UIntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X86_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRegistryKeyvalue_x64 = ::System::String* (*)(::System::UIntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegistryKeyvalue_x64 { static constexpr ::std::uintptr_t rva = 0x1D915E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegistryKeyvalue_x64"; using Fn = Fn_GetRegistryKeyvalue_x64; };
    static ::System::String* GetRegistryKeyvalue_x64(::System::UIntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UIntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETREGISTRYKEYVALUE_X64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetApplicationPath { static constexpr ::std::uintptr_t rva = 0x1D915EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationPath"; using Fn = Fn_GetApplicationPath; };
    static ::System::String* GetApplicationPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETAPPLICATIONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLATFORMWIN_GETAPPLICATIONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PlatformWin) == 0x10, "HEU_PlatformWin size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
