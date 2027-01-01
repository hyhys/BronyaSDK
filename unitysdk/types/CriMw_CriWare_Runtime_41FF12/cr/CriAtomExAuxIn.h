#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXAUXIN_CTOR_OFFSET UNITYSDK_OFFSET(0x17E25D70)
#define CRIWARE_CRIATOMEXAUXIN_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E25F70)
#define CRIWARE_CRIATOMEXAUXIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E25FE0)
#define CRIWARE_CRIATOMEXAUXIN_START_OFFSET UNITYSDK_OFFSET(0x17E26160)
#define CRIWARE_CRIATOMEXAUXIN_STOP_OFFSET UNITYSDK_OFFSET(0x17E26260)
#define CRIWARE_CRIATOMEXAUXIN_SETFORMAT_OFFSET UNITYSDK_OFFSET(0x17E26360)
#define CRIWARE_CRIATOMEXAUXIN_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x17E26480)
#define CRIWARE_CRIATOMEXAUXIN_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E265A0)
#define CRIWARE_CRIATOMEXAUXIN_SETFREQUENCYRATIO_OFFSET UNITYSDK_OFFSET(0x17E266C0)
#define CRIWARE_CRIATOMEXAUXIN_SETBUSSENDLEVEL_OFFSET UNITYSDK_OFFSET(0x17E267E0)
#define CRIWARE_CRIATOMEXAUXIN_SETINPUTREADSTREAM_OFFSET UNITYSDK_OFFSET(0x17E26940)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_CREATE_OFFSET UNITYSDK_OFFSET(0x17E25EE0)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E260E0)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_START_OFFSET UNITYSDK_OFFSET(0x17E261E0)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_STOP_OFFSET UNITYSDK_OFFSET(0x17E262E0)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E26630)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFREQUENCYRATIO_OFFSET UNITYSDK_OFFSET(0x17E26750)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETBUSSENDLEVELBYNAME_OFFSET UNITYSDK_OFFSET(0x17E26890)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFORMAT_OFFSET UNITYSDK_OFFSET(0x17E263F0)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x17E26510)
#define CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETINPUTREADSTREAM_OFFSET UNITYSDK_OFFSET(0x17E269E0)

namespace CriWare {
namespace offsets {
struct CriAtomExAuxIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inputReadStream = 0x20u;
    static constexpr ::std::size_t kField_handle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E25D70u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E25F70u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E25FE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E26160u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E26260u;
    static constexpr ::std::uintptr_t kRva_SetFormat = 0x17E26360u;
    static constexpr ::std::uintptr_t kRva_GetFormat = 0x17E26480u;
    static constexpr ::std::uintptr_t kRva_SetVolume = 0x17E265A0u;
    static constexpr ::std::uintptr_t kRva_SetFrequencyRatio = 0x17E266C0u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevel = 0x17E267E0u;
    static constexpr ::std::uintptr_t kRva_SetInputReadStream = 0x17E26940u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_Create = 0x17E25EE0u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_Destroy = 0x17E260E0u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_Start = 0x17E261E0u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_Stop = 0x17E262E0u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_SetVolume = 0x17E26630u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_SetFrequencyRatio = 0x17E26750u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_SetBusSendLevelByName = 0x17E26890u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_SetFormat = 0x17E263F0u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_GetFormat = 0x17E26510u;
    static constexpr ::std::uintptr_t kRva_criAtomAuxIn_SetInputReadStream = 0x17E269E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAuxIn_TypeDefinitionIndex = 41672u;
#pragma pack(push, 1)
class CriAtomExAuxIn : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomExAuxIn__Config;
    ::CriWare::CriAudioReadStream* inputReadStream; // 0x20
    ::System::IntPtr handle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E25D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E25F70u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E25FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E26160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E26260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFormat = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFormat { static constexpr ::std::uintptr_t rva = 0x17E26360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormat"; using Fn = Fn_SetFormat; };
    ::System::Void SetFormat(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_SETFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_SETFORMAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFormat = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetFormat { static constexpr ::std::uintptr_t rva = 0x17E26480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormat"; using Fn = Fn_GetFormat; };
    ::System::Void GetFormat(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_GETFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_GETFORMAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E265A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolume"; using Fn = Fn_SetVolume; };
    ::System::Void SetVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_SETVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFrequencyRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFrequencyRatio { static constexpr ::std::uintptr_t rva = 0x17E266C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrequencyRatio"; using Fn = Fn_SetFrequencyRatio; };
    ::System::Void SetFrequencyRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_SETFREQUENCYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_SETFREQUENCYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBusSendLevel = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevel { static constexpr ::std::uintptr_t rva = 0x17E267E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevel"; using Fn = Fn_SetBusSendLevel; };
    ::System::Void SetBusSendLevel(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_SETBUSSENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_SETBUSSENDLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInputReadStream = ::System::Void (*)(void*, ::CriWare::CriAudioReadStream*, const ::MethodInfo*);
    struct Hook_SetInputReadStream { static constexpr ::std::uintptr_t rva = 0x17E26940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputReadStream"; using Fn = Fn_SetInputReadStream; };
    ::System::Void SetInputReadStream(::CriWare::CriAudioReadStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_SETINPUTREADSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAudioReadStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_SETINPUTREADSTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_criAtomAuxIn_Create = ::System::IntPtr (*)(::CriWare::CriAtomExAuxIn__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_Create { static constexpr ::std::uintptr_t rva = 0x17E25EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_Create"; using Fn = Fn_criAtomAuxIn_Create; };
    static ::System::IntPtr criAtomAuxIn_Create(::CriWare::CriAtomExAuxIn__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExAuxIn__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomAuxIn_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_Destroy { static constexpr ::std::uintptr_t rva = 0x17E260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_Destroy"; using Fn = Fn_criAtomAuxIn_Destroy; };
    static ::System::Void criAtomAuxIn_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomAuxIn_Start = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_Start { static constexpr ::std::uintptr_t rva = 0x17E261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_Start"; using Fn = Fn_criAtomAuxIn_Start; };
    static ::System::Void criAtomAuxIn_Start(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_START_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomAuxIn_Stop = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_Stop { static constexpr ::std::uintptr_t rva = 0x17E262E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_Stop"; using Fn = Fn_criAtomAuxIn_Stop; };
    static ::System::Void criAtomAuxIn_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomAuxIn_SetVolume = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E26630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_SetVolume"; using Fn = Fn_criAtomAuxIn_SetVolume; };
    static ::System::Void criAtomAuxIn_SetVolume(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomAuxIn_SetFrequencyRatio = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_SetFrequencyRatio { static constexpr ::std::uintptr_t rva = 0x17E26750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_SetFrequencyRatio"; using Fn = Fn_criAtomAuxIn_SetFrequencyRatio; };
    static ::System::Void criAtomAuxIn_SetFrequencyRatio(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFREQUENCYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFREQUENCYRATIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomAuxIn_SetBusSendLevelByName = ::System::Void (*)(::System::IntPtr, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_SetBusSendLevelByName { static constexpr ::std::uintptr_t rva = 0x17E26890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_SetBusSendLevelByName"; using Fn = Fn_criAtomAuxIn_SetBusSendLevelByName; };
    static ::System::Void criAtomAuxIn_SetBusSendLevelByName(::System::IntPtr a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETBUSSENDLEVELBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETBUSSENDLEVELBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomAuxIn_SetFormat = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_SetFormat { static constexpr ::std::uintptr_t rva = 0x17E263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_SetFormat"; using Fn = Fn_criAtomAuxIn_SetFormat; };
    static ::System::Void criAtomAuxIn_SetFormat(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETFORMAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomAuxIn_GetFormat = ::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_GetFormat { static constexpr ::std::uintptr_t rva = 0x17E26510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_GetFormat"; using Fn = Fn_criAtomAuxIn_GetFormat; };
    static ::System::Void criAtomAuxIn_GetFormat(::System::IntPtr a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_GETFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_GETFORMAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomAuxIn_SetInputReadStream = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomAuxIn_SetInputReadStream { static constexpr ::std::uintptr_t rva = 0x17E269E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomAuxIn_SetInputReadStream"; using Fn = Fn_criAtomAuxIn_SetInputReadStream; };
    static ::System::Void criAtomAuxIn_SetInputReadStream(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETINPUTREADSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CRIATOMAUXIN_SETINPUTREADSTREAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAuxIn) == 0x30, "CriAtomExAuxIn size mismatch");
static_assert(offsetof(CriAtomExAuxIn, inputReadStream) == 0x20, "CriAtomExAuxIn.inputReadStream offset mismatch");
static_assert(offsetof(CriAtomExAuxIn, handle) == 0x28, "CriAtomExAuxIn.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
