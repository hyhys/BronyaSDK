#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define CRIWARE_CRIFSINSTALLER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E51330)
#define CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E519F0)
#define CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E51B40)
#define CRIWARE_CRIFSINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0x17E51390)
#define CRIWARE_CRIFSINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0x17E511F0)
#define CRIWARE_CRIFSINSTALLER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E51950)
#define CRIWARE_CRIFSINSTALLER_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0x17E518B0)
#define CRIWARE_CRIFSINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0x17E51F60)
#define CRIWARE_CRIFSINSTALLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E52060)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0x17E51FE0)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E52160)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E51C50)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0x17E51CD0)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0x17E51DC0)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E51E40)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0x17E51ED0)

namespace CriWare {
namespace offsets {
struct CriFsInstaller_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41732u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_installBuffer = 0x20u;
    static constexpr ::std::size_t kField_handle = 0x28u;
    static constexpr ::std::size_t kField_installBufferGch = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E51330u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E519F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E51B40u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x17E51390u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E511F0u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x17E51950u;
    static constexpr ::std::uintptr_t kRva_GetProgress = 0x17E518B0u;
    static constexpr ::std::uintptr_t kRva_ExecuteMain = 0x17E51F60u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E52060u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_ExecuteMain = 0x17E51FE0u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_Create = 0x17E52160u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_Destroy = 0x17E51C50u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_Copy = 0x17E51CD0u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_Stop = 0x17E51DC0u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_GetStatus = 0x17E51E40u;
    static constexpr ::std::uintptr_t kRva_criFsInstaller_GetProgress = 0x17E51ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsInstaller_TypeDefinitionIndex = 41732u;
#pragma pack(push, 1)
class CriFsInstaller : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriFsInstaller__Status;
    using CopyPolicy = ::CriWare::CriFsInstaller__CopyPolicy;
    ::Il2CppArray<::System::Byte>* installBuffer; // 0x20
    ::System::IntPtr handle; // 0x28
    ::System::Runtime::InteropServices::GCHandle installBufferGch; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E51330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E519F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E51B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x17E51390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_COPY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E511F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatus = ::CriWare::CriFsInstaller__Status (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E51950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::CriWare::CriFsInstaller__Status GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstaller__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgress { static constexpr ::std::uintptr_t rva = 0x17E518B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgress"; using Fn = Fn_GetProgress; };
    ::System::Single GetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_GETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_GETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteMain = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteMain { static constexpr ::std::uintptr_t rva = 0x17E51F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteMain"; using Fn = Fn_ExecuteMain; };
    static ::System::Void ExecuteMain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_EXECUTEMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_EXECUTEMAIN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E52060u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criFsInstaller_ExecuteMain = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criFsInstaller_ExecuteMain { static constexpr ::std::uintptr_t rva = 0x17E51FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_ExecuteMain"; using Fn = Fn_criFsInstaller_ExecuteMain; };
    static ::System::Int32 criFsInstaller_ExecuteMain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_EXECUTEMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_EXECUTEMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criFsInstaller_Create = ::System::Int32 (*)(::System::IntPtr*, ::CriWare::CriFsInstaller__CopyPolicy, const ::MethodInfo*);
    struct Hook_criFsInstaller_Create { static constexpr ::std::uintptr_t rva = 0x17E52160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_Create"; using Fn = Fn_criFsInstaller_Create; };
    static ::System::Int32 criFsInstaller_Create(::System::IntPtr* a1, ::CriWare::CriFsInstaller__CopyPolicy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, ::CriWare::CriFsInstaller__CopyPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsInstaller_Destroy = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsInstaller_Destroy { static constexpr ::std::uintptr_t rva = 0x17E51C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_Destroy"; using Fn = Fn_criFsInstaller_Destroy; };
    static ::System::Int32 criFsInstaller_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_DESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_DESTROY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsInstaller_Copy = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsInstaller_Copy { static constexpr ::std::uintptr_t rva = 0x17E51CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_Copy"; using Fn = Fn_criFsInstaller_Copy; };
    static ::System::Int32 criFsInstaller_Copy(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::String* a4, ::System::IntPtr a5, ::System::Int64 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_COPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_COPY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criFsInstaller_Stop = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsInstaller_Stop { static constexpr ::std::uintptr_t rva = 0x17E51DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_Stop"; using Fn = Fn_criFsInstaller_Stop; };
    static ::System::Int32 criFsInstaller_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_STOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_STOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsInstaller_GetStatus = ::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsInstaller__Status*, const ::MethodInfo*);
    struct Hook_criFsInstaller_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E51E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_GetStatus"; using Fn = Fn_criFsInstaller_GetStatus; };
    static ::System::Int32 criFsInstaller_GetStatus(::System::IntPtr a1, ::CriWare::CriFsInstaller__Status* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsInstaller__Status*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETSTATUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsInstaller_GetProgress = ::System::Int32 (*)(::System::IntPtr, ::System::Single*, const ::MethodInfo*);
    struct Hook_criFsInstaller_GetProgress { static constexpr ::std::uintptr_t rva = 0x17E51ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsInstaller_GetProgress"; using Fn = Fn_criFsInstaller_GetProgress; };
    static ::System::Int32 criFsInstaller_GetProgress(::System::IntPtr a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETPROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsInstaller) == 0x38, "CriFsInstaller size mismatch");
static_assert(offsetof(CriFsInstaller, installBuffer) == 0x20, "CriFsInstaller.installBuffer offset mismatch");
static_assert(offsetof(CriFsInstaller, handle) == 0x28, "CriFsInstaller.handle offset mismatch");
static_assert(offsetof(CriFsInstaller, installBufferGch) == 0x30, "CriFsInstaller.installBufferGch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
