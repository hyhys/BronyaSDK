#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xB972480)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9724A0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERGETSTRING_OFFSET UNITYSDK_OFFSET(0xB9719D0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERSETSTRING_OFFSET UNITYSDK_OFFSET(0xB971EC0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_STRINGTOUNIBUFFER_OFFSET UNITYSDK_OFFSET(0xB971D00)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGGETVALUE_OFFSET UNITYSDK_OFFSET(0xB971DD0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGOPENKEY_OFFSET UNITYSDK_OFFSET(0xB9721F0)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCREATEKEY_OFFSET UNITYSDK_OFFSET(0xB972290)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGSETVALUEEX_OFFSET UNITYSDK_OFFSET(0xB972330)
#define MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCLOSEKEY_OFFSET UNITYSDK_OFFSET(0xB972400)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKRegisterTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48341u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKEY_CURRENT_USER_ = 0x10u;
    static constexpr ::std::size_t kField_RRF_RT_REG_SZ = 0x18u;
    static constexpr ::std::size_t kField_REG_SZ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x69170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB972480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9724A0u;
    static constexpr ::std::uintptr_t kRva_RegisterGetString = 0xB9719D0u;
    static constexpr ::std::uintptr_t kRva_RegisterSetString = 0xB971EC0u;
    static constexpr ::std::uintptr_t kRva_StringToUniBuffer = 0xB971D00u;
    static constexpr ::std::uintptr_t kRva_RegGetValue = 0xB971DD0u;
    static constexpr ::std::uintptr_t kRva_RegOpenKey_ = 0xB9721F0u;
    static constexpr ::std::uintptr_t kRva_RegCreateKey = 0xB972290u;
    static constexpr ::std::uintptr_t kRva_RegSetValueEx = 0xB972330u;
    static constexpr ::std::uintptr_t kRva_RegCloseKey_ = 0xB972400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKRegisterTool_TypeDefinitionIndex = 48341u;
#pragma pack(push, 1)
class MiHoYoSDKRegisterTool : public ::Il2CppObject {
public:
    ::System::Int64 HKEY_CURRENT_USER_; // 0x10
    ::System::Int32 RRF_RT_REG_SZ; // 0x18
    ::System::Int32 REG_SZ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKRegisterTool** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKRegisterTool**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKRegisterTool_TypeDefinitionIndex, 0x69170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB972480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9724A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterGetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterGetString { static constexpr ::std::uintptr_t rva = 0xB9719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGetString"; using Fn = Fn_RegisterGetString; };
    ::System::String* RegisterGetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERGETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERGETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSetString = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterSetString { static constexpr ::std::uintptr_t rva = 0xB971EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSetString"; using Fn = Fn_RegisterSetString; };
    ::System::Void RegisterSetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERSETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGISTERSETSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StringToUniBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StringToUniBuffer { static constexpr ::std::uintptr_t rva = 0xB971D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToUniBuffer"; using Fn = Fn_StringToUniBuffer; };
    ::Il2CppArray<::System::Byte>* StringToUniBuffer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_STRINGTOUNIBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_STRINGTOUNIBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegGetValue = ::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RegGetValue { static constexpr ::std::uintptr_t rva = 0xB971DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegGetValue"; using Fn = Fn_RegGetValue; };
    static ::System::Int32 RegGetValue(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32* a5, ::Il2CppArray<::System::Byte>* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGGETVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RegOpenKey_ = ::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_RegOpenKey_ { static constexpr ::std::uintptr_t rva = 0xB9721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegOpenKey"; using Fn = Fn_RegOpenKey_; };
    static ::System::Int32 RegOpenKey_(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGOPENKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGOPENKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegCreateKey = ::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_RegCreateKey { static constexpr ::std::uintptr_t rva = 0xB972290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegCreateKey"; using Fn = Fn_RegCreateKey; };
    static ::System::Int32 RegCreateKey(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCREATEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCREATEKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegSetValueEx = ::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RegSetValueEx { static constexpr ::std::uintptr_t rva = 0xB972330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegSetValueEx"; using Fn = Fn_RegSetValueEx; };
    static ::System::Int32 RegSetValueEx(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGSETVALUEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGSETVALUEEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegCloseKey_ = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_RegCloseKey_ { static constexpr ::std::uintptr_t rva = 0xB972400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegCloseKey"; using Fn = Fn_RegCloseKey_; };
    static ::System::Int32 RegCloseKey_(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCLOSEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREGISTERTOOL_REGCLOSEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKRegisterTool) == 0x20, "MiHoYoSDKRegisterTool size mismatch");
static_assert(offsetof(MiHoYoSDKRegisterTool, HKEY_CURRENT_USER_) == 0x10, "MiHoYoSDKRegisterTool.HKEY_CURRENT_USER_ offset mismatch");
static_assert(offsetof(MiHoYoSDKRegisterTool, RRF_RT_REG_SZ) == 0x18, "MiHoYoSDKRegisterTool.RRF_RT_REG_SZ offset mismatch");
static_assert(offsetof(MiHoYoSDKRegisterTool, REG_SZ) == 0x1C, "MiHoYoSDKRegisterTool.REG_SZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
