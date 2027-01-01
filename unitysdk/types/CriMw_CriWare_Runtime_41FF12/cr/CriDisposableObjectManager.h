#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E4D1B0)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_SEARCHFORDISPOSABLE_OFFSET UNITYSDK_OFFSET(0x17E4C940)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x17E2DC30)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x17E2E130)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x17E4CBC0)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CALLONMODULEFINALIZATION_OFFSET UNITYSDK_OFFSET(0x17E44570)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_GETNEXTWITHTYPE_OFFSET UNITYSDK_OFFSET(0x17E4D0B0)
#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_DISPOSEALL_OFFSET UNITYSDK_OFFSET(0x17E4CBF0)

namespace CriWare {
namespace offsets {
struct CriDisposableObjectManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41829u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_refList = 0x29370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E4D1B0u;
    static constexpr ::std::uintptr_t kRva_SearchForDisposable = 0x17E4C940u;
    static constexpr ::std::uintptr_t kRva_Register = 0x17E2DC30u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x17E2E130u;
    static constexpr ::std::uintptr_t kRva_IsDisposed = 0x17E4CBC0u;
    static constexpr ::std::uintptr_t kRva_CallOnModuleFinalization = 0x17E44570u;
    static constexpr ::std::uintptr_t kRva_GetNextWithType = 0x17E4D0B0u;
    static constexpr ::std::uintptr_t kRva_DisposeAll = 0x17E4CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriDisposableObjectManager_TypeDefinitionIndex = 41829u;
#pragma pack(push, 1)
class CriDisposableObjectManager : public ::Il2CppObject {
public:
    using ModuleType = ::CriWare::CriDisposableObjectManager__ModuleType;
    using ObjectRef = ::CriWare::CriDisposableObjectManager__ObjectRef;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::CriWare::CriDisposableObjectManager__ObjectRef>** StaticGet_refList() noexcept {
        return reinterpret_cast<::Il2CppList<::CriWare::CriDisposableObjectManager__ObjectRef>**>(::Il2CppClass::GetStaticFieldFromIndex(CriDisposableObjectManager_TypeDefinitionIndex, 0x29370u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E4D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SearchForDisposable = ::System::Int32 (*)(::CriWare::CriDisposable*, const ::MethodInfo*);
    struct Hook_SearchForDisposable { static constexpr ::std::uintptr_t rva = 0x17E4C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForDisposable"; using Fn = Fn_SearchForDisposable; };
    static ::System::Int32 SearchForDisposable(::CriWare::CriDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_SEARCHFORDISPOSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_SEARCHFORDISPOSABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::CriWare::CriDisposable*, ::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x17E2DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::CriWare::CriDisposable* a1, ::CriWare::CriDisposableObjectManager__ModuleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriDisposable*, ::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_REGISTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Unregister = ::System::Boolean (*)(::CriWare::CriDisposable*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x17E2E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Boolean Unregister(::CriWare::CriDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_UNREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_UNREGISTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisposed = ::System::Boolean (*)(::CriWare::CriDisposable*, const ::MethodInfo*);
    struct Hook_IsDisposed { static constexpr ::std::uintptr_t rva = 0x17E4CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisposed"; using Fn = Fn_IsDisposed; };
    static ::System::Boolean IsDisposed(::CriWare::CriDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_ISDISPOSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallOnModuleFinalization = ::System::Void (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*);
    struct Hook_CallOnModuleFinalization { static constexpr ::std::uintptr_t rva = 0x17E44570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOnModuleFinalization"; using Fn = Fn_CallOnModuleFinalization; };
    static ::System::Void CallOnModuleFinalization(::CriWare::CriDisposableObjectManager__ModuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CALLONMODULEFINALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_CALLONMODULEFINALIZATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNextWithType = ::System::Int32 (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*);
    struct Hook_GetNextWithType { static constexpr ::std::uintptr_t rva = 0x17E4D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextWithType"; using Fn = Fn_GetNextWithType; };
    static ::System::Int32 GetNextWithType(::CriWare::CriDisposableObjectManager__ModuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_GETNEXTWITHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_GETNEXTWITHTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisposeAll = ::System::Void (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*);
    struct Hook_DisposeAll { static constexpr ::std::uintptr_t rva = 0x17E4CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeAll"; using Fn = Fn_DisposeAll; };
    static ::System::Void DisposeAll(::CriWare::CriDisposableObjectManager__ModuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_DISPOSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_DISPOSEALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriDisposableObjectManager) == 0x10, "CriDisposableObjectManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
