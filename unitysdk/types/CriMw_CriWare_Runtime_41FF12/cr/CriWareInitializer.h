#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIWAREINITIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E75760)
#define CRIWARE_CRIWAREINITIALIZER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E73540)
#define CRIWARE_CRIWAREINITIALIZER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E73E00)
#define CRIWARE_CRIWAREINITIALIZER_START_OFFSET UNITYSDK_OFFSET(0x17E73E50)
#define CRIWARE_CRIWAREINITIALIZER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E73E60)
#define CRIWARE_CRIWAREINITIALIZER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E73F10)
#define CRIWARE_CRIWAREINITIALIZER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E73F20)
#define CRIWARE_CRIWAREINITIALIZER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E73570)
#define CRIWARE_CRIWAREINITIALIZER_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x17E73E70)
#define CRIWARE_CRIWAREINITIALIZER_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E75490)
#define CRIWARE_CRIWAREINITIALIZER_ADDAUDIOEFFECTINTERFACE_OFFSET UNITYSDK_OFFSET(0x17E754B0)
#define CRIWARE_CRIWAREINITIALIZER_INITIALIZEFILESYSTEM_OFFSET UNITYSDK_OFFSET(0x17E73F40)
#define CRIWARE_CRIWAREINITIALIZER_INITIALIZEATOM_OFFSET UNITYSDK_OFFSET(0x17E74230)
#define CRIWARE_CRIWAREINITIALIZER_INITIALIZEMANA_OFFSET UNITYSDK_OFFSET(0x17E74F90)
#define CRIWARE_CRIWAREINITIALIZER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17E75540)
#define CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITORFORNOTPUBLIC_OFFSET UNITYSDK_OFFSET(0x17E756A0)
#define CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGFORNOTPUBLIC_OFFSET UNITYSDK_OFFSET(0x17E75750)
#define CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITOR_OFFSET UNITYSDK_OFFSET(0x17E755F0)
#define CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIG_OFFSET UNITYSDK_OFFSET(0x17E73F30)

namespace CriWare {
namespace offsets {
struct CriWareInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41807u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initializesFileSystem = 0x28u;
    static constexpr ::std::size_t kField_fileSystemConfig = 0x30u;
    static constexpr ::std::size_t kField_initializesAtom = 0x38u;
    static constexpr ::std::size_t kField_atomConfig = 0x40u;
    static constexpr ::std::size_t kField_initializesMana = 0x48u;
    static constexpr ::std::size_t kField_manaConfig = 0x50u;
    static constexpr ::std::size_t kField_useDecrypter = 0x58u;
    static constexpr ::std::size_t kField_DecrypterConfig = 0x60u;
    static constexpr ::std::size_t kField_dontInitializeOnAwake = 0x68u;
    static constexpr ::std::size_t kField_dontDestroyOnLoad = 0x69u;
    static constexpr ::std::uint32_t kStatic_initializationCount = 0x8D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E75760u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E73540u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E73E00u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E73E50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E73E60u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E73F10u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E73F20u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17E73570u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x17E73E70u;
    static constexpr ::std::uintptr_t kRva_IsInitialized = 0x17E75490u;
    static constexpr ::std::uintptr_t kRva_AddAudioEffectInterface = 0x17E754B0u;
    static constexpr ::std::uintptr_t kRva_InitializeFileSystem = 0x17E73F40u;
    static constexpr ::std::uintptr_t kRva_InitializeAtom = 0x17E74230u;
    static constexpr ::std::uintptr_t kRva_InitializeMana = 0x17E74F90u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17E75540u;
    static constexpr ::std::uintptr_t kRva_ValidateConfigEditorForNotPublic = 0x17E756A0u;
    static constexpr ::std::uintptr_t kRva_ValidateConfigForNotPublic = 0x17E75750u;
    static constexpr ::std::uintptr_t kRva_ValidateConfigEditor = 0x17E755F0u;
    static constexpr ::std::uintptr_t kRva_ValidateConfig = 0x17E73F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWareInitializer_TypeDefinitionIndex = 41807u;
#pragma pack(push, 1)
class CriWareInitializer : public ::CriWare::CriMonoBehaviour {
public:
    ::System::Boolean initializesFileSystem; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::CriWare::CriFsConfig* fileSystemConfig; // 0x30
    ::System::Boolean initializesAtom; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::CriWare::CriAtomConfig* atomConfig; // 0x40
    ::System::Boolean initializesMana; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::CriWare::CriManaConfig* manaConfig; // 0x50
    ::System::Boolean useDecrypter; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::CriWare::CriWareDecrypter__Config* DecrypterConfig; // 0x60
    ::System::Boolean dontInitializeOnAwake; // 0x68
    ::System::Boolean dontDestroyOnLoad; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriWareInitializer_TypeDefinitionIndex, 0x8D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E75760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E73540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E73E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E73E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E73E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E73F10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E73F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17E73570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x17E73E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_SHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInitialized { static constexpr ::std::uintptr_t rva = 0x17E75490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitialized"; using Fn = Fn_IsInitialized; };
    static ::System::Boolean IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddAudioEffectInterface = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AddAudioEffectInterface { static constexpr ::std::uintptr_t rva = 0x17E754B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAudioEffectInterface"; using Fn = Fn_AddAudioEffectInterface; };
    static ::System::Void AddAudioEffectInterface(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_ADDAUDIOEFFECTINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_ADDAUDIOEFFECTINTERFACE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeFileSystem = ::System::Boolean (*)(::CriWare::CriFsConfig*, const ::MethodInfo*);
    struct Hook_InitializeFileSystem { static constexpr ::std::uintptr_t rva = 0x17E73F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeFileSystem"; using Fn = Fn_InitializeFileSystem; };
    static ::System::Boolean InitializeFileSystem(::CriWare::CriFsConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_INITIALIZEFILESYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriFsConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_INITIALIZEFILESYSTEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeAtom = ::System::Boolean (*)(::CriWare::CriAtomConfig*, const ::MethodInfo*);
    struct Hook_InitializeAtom { static constexpr ::std::uintptr_t rva = 0x17E74230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAtom"; using Fn = Fn_InitializeAtom; };
    static ::System::Boolean InitializeAtom(::CriWare::CriAtomConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_INITIALIZEATOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_INITIALIZEATOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeMana = ::System::Boolean (*)(::CriWare::CriManaConfig*, const ::MethodInfo*);
    struct Hook_InitializeMana { static constexpr ::std::uintptr_t rva = 0x17E74F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeMana"; using Fn = Fn_InitializeMana; };
    static ::System::Boolean InitializeMana(::CriWare::CriManaConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_INITIALIZEMANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriManaConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_INITIALIZEMANA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17E75540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateConfigEditorForNotPublic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateConfigEditorForNotPublic { static constexpr ::std::uintptr_t rva = 0x17E756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateConfigEditorForNotPublic"; using Fn = Fn_ValidateConfigEditorForNotPublic; };
    ::System::Void ValidateConfigEditorForNotPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITORFORNOTPUBLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITORFORNOTPUBLIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateConfigForNotPublic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateConfigForNotPublic { static constexpr ::std::uintptr_t rva = 0x17E75750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateConfigForNotPublic"; using Fn = Fn_ValidateConfigForNotPublic; };
    ::System::Void ValidateConfigForNotPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGFORNOTPUBLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGFORNOTPUBLIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateConfigEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateConfigEditor { static constexpr ::std::uintptr_t rva = 0x17E755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateConfigEditor"; using Fn = Fn_ValidateConfigEditor; };
    ::System::Void ValidateConfigEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIGEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateConfig { static constexpr ::std::uintptr_t rva = 0x17E73F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateConfig"; using Fn = Fn_ValidateConfig; };
    ::System::Void ValidateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREINITIALIZER_VALIDATECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWareInitializer) == 0x70, "CriWareInitializer size mismatch");
static_assert(offsetof(CriWareInitializer, initializesFileSystem) == 0x28, "CriWareInitializer.initializesFileSystem offset mismatch");
static_assert(offsetof(CriWareInitializer, fileSystemConfig) == 0x30, "CriWareInitializer.fileSystemConfig offset mismatch");
static_assert(offsetof(CriWareInitializer, initializesAtom) == 0x38, "CriWareInitializer.initializesAtom offset mismatch");
static_assert(offsetof(CriWareInitializer, atomConfig) == 0x40, "CriWareInitializer.atomConfig offset mismatch");
static_assert(offsetof(CriWareInitializer, initializesMana) == 0x48, "CriWareInitializer.initializesMana offset mismatch");
static_assert(offsetof(CriWareInitializer, manaConfig) == 0x50, "CriWareInitializer.manaConfig offset mismatch");
static_assert(offsetof(CriWareInitializer, useDecrypter) == 0x58, "CriWareInitializer.useDecrypter offset mismatch");
static_assert(offsetof(CriWareInitializer, DecrypterConfig) == 0x60, "CriWareInitializer.DecrypterConfig offset mismatch");
static_assert(offsetof(CriWareInitializer, dontInitializeOnAwake) == 0x68, "CriWareInitializer.dontInitializeOnAwake offset mismatch");
static_assert(offsetof(CriWareInitializer, dontDestroyOnLoad) == 0x69, "CriWareInitializer.dontDestroyOnLoad offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
