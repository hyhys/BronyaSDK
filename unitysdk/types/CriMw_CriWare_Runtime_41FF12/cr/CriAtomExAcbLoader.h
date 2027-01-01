#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXACBLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E19B60)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET UNITYSDK_OFFSET(0x17E0B260)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET UNITYSDK_OFFSET(0x17E0A610)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET_2 UNITYSDK_OFFSET(0x17E19CD0)
#define CRIWARE_CRIATOMEXACBLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E0AA80)
#define CRIWARE_CRIATOMEXACBLOADER_MOVEACB_OFFSET UNITYSDK_OFFSET(0x17E0AB00)
#define CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E0AC80)
#define CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E1A150)
#define CRIWARE_CRIATOMEXACBLOADER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E1A2B0)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E19970)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E19AE0)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET UNITYSDK_OFFSET(0x17E19A00)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET UNITYSDK_OFFSET(0x17E19C00)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E1A050)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x17E1A3B0)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_MOVEACBHANDLE_OFFSET UNITYSDK_OFFSET(0x17E1A0D0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcbLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gch = 0x20u;
    static constexpr ::std::size_t kField_handle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E19B60u;
    static constexpr ::std::uintptr_t kRva_LoadAcbFileAsync = 0x17E0B260u;
    static constexpr ::std::uintptr_t kRva_LoadAcbDataAsync = 0x17E0A610u;
    static constexpr ::std::uintptr_t kRva_LoadAcbDataAsync_2 = 0x17E19CD0u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x17E0AA80u;
    static constexpr ::std::uintptr_t kRva_MoveAcb = 0x17E0AB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E0AC80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E1A150u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E1A2B0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_Create = 0x17E19970u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_Destroy = 0x17E19AE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_LoadAcbFileAsync = 0x17E19A00u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_LoadAcbDataAsync = 0x17E19C00u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_GetStatus = 0x17E1A050u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_WaitForCompletion = 0x17E1A3B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcbLoader_MoveAcbHandle = 0x17E1A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcbLoader_TypeDefinitionIndex = 41653u;
#pragma pack(push, 1)
class CriAtomExAcbLoader : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriAtomExAcbLoader__Status;
    using LoaderConfig = ::CriWare::CriAtomExAcbLoader__LoaderConfig;
    ::std::uint8_t gch[0x8]; // 0x20 (opaque: System.Nullable<System.Runtime.InteropServices.GCHandle>)
    ::System::IntPtr handle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E19B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAcbFileAsync = ::CriWare::CriAtomExAcbLoader* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbFileAsync { static constexpr ::std::uintptr_t rva = 0x17E0B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbFileAsync"; using Fn = Fn_LoadAcbFileAsync; };
    static ::CriWare::CriAtomExAcbLoader* LoadAcbFileAsync(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcbLoader* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadAcbDataAsync = ::CriWare::CriAtomExAcbLoader* (*)(::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbDataAsync { static constexpr ::std::uintptr_t rva = 0x17E0A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbDataAsync"; using Fn = Fn_LoadAcbDataAsync; };
    static ::CriWare::CriAtomExAcbLoader* LoadAcbDataAsync(::Il2CppArray<::System::Byte>* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcbLoader* (*)(::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadAcbDataAsync_2 = ::CriWare::CriAtomExAcbLoader* (*)(::System::IntPtr, ::System::Int32, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAcbDataAsync_2 { static constexpr ::std::uintptr_t rva = 0x17E19CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAcbDataAsync"; using Fn = Fn_LoadAcbDataAsync_2; };
    static ::CriWare::CriAtomExAcbLoader* LoadAcbDataAsync_2(::System::IntPtr a1, ::System::Int32 a2, ::CriWare::CriFsBinder* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcbLoader* (*)(::System::IntPtr, ::System::Int32, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetStatus = ::CriWare::CriAtomExAcbLoader__Status (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E0AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::CriWare::CriAtomExAcbLoader__Status GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcbLoader__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveAcb = ::CriWare::CriAtomExAcb* (*)(void*, const ::MethodInfo*);
    struct Hook_MoveAcb { static constexpr ::std::uintptr_t rva = 0x17E0AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveAcb"; using Fn = Fn_MoveAcb; };
    ::CriWare::CriAtomExAcb* MoveAcb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_MOVEACB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_MOVEACB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E0AC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E1A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E1A2B0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomExAcbLoader_Create = ::System::IntPtr (*)(::CriWare::CriAtomExAcbLoader__LoaderConfig*, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_Create { static constexpr ::std::uintptr_t rva = 0x17E19970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_Create"; using Fn = Fn_criAtomExAcbLoader_Create; };
    static ::System::IntPtr criAtomExAcbLoader_Create(::CriWare::CriAtomExAcbLoader__LoaderConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExAcbLoader__LoaderConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_Destroy { static constexpr ::std::uintptr_t rva = 0x17E19AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_Destroy"; using Fn = Fn_criAtomExAcbLoader_Destroy; };
    static ::System::Void criAtomExAcbLoader_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_LoadAcbFileAsync = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_LoadAcbFileAsync { static constexpr ::std::uintptr_t rva = 0x17E19A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_LoadAcbFileAsync"; using Fn = Fn_criAtomExAcbLoader_LoadAcbFileAsync; };
    static ::System::Boolean criAtomExAcbLoader_LoadAcbFileAsync(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::IntPtr a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_LoadAcbDataAsync = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_LoadAcbDataAsync { static constexpr ::std::uintptr_t rva = 0x17E19C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_LoadAcbDataAsync"; using Fn = Fn_criAtomExAcbLoader_LoadAcbDataAsync; };
    static ::System::Boolean criAtomExAcbLoader_LoadAcbDataAsync(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::IntPtr a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_GetStatus = ::CriWare::CriAtomExAcbLoader__Status (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E1A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_GetStatus"; using Fn = Fn_criAtomExAcbLoader_GetStatus; };
    static ::CriWare::CriAtomExAcbLoader__Status criAtomExAcbLoader_GetStatus(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcbLoader__Status (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_GETSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_WaitForCompletion = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_WaitForCompletion { static constexpr ::std::uintptr_t rva = 0x17E1A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_WaitForCompletion"; using Fn = Fn_criAtomExAcbLoader_WaitForCompletion; };
    static ::System::Boolean criAtomExAcbLoader_WaitForCompletion(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_WAITFORCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_WAITFORCOMPLETION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcbLoader_MoveAcbHandle = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExAcbLoader_MoveAcbHandle { static constexpr ::std::uintptr_t rva = 0x17E1A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcbLoader_MoveAcbHandle"; using Fn = Fn_criAtomExAcbLoader_MoveAcbHandle; };
    static ::System::IntPtr criAtomExAcbLoader_MoveAcbHandle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_MOVEACBHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_MOVEACBHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcbLoader) == 0x30, "CriAtomExAcbLoader size mismatch");
static_assert(offsetof(CriAtomExAcbLoader, gch) == 0x20, "CriAtomExAcbLoader.gch offset mismatch");
static_assert(offsetof(CriAtomExAcbLoader, handle) == 0x28, "CriAtomExAcbLoader.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
