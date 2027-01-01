#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define CRIWARE_CRIFSLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E52ED0)
#define CRIWARE_CRIFSLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E52E00)
#define CRIWARE_CRIFSLOADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E531E0)
#define CRIWARE_CRIFSLOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x17E533B0)
#define CRIWARE_CRIFSLOADER_LOADBYID_OFFSET UNITYSDK_OFFSET(0x17E535C0)
#define CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x17E537A0)
#define CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET UNITYSDK_OFFSET(0x17E539B0)
#define CRIWARE_CRIFSLOADER_DECOMPRESSDATA_OFFSET UNITYSDK_OFFSET(0x17E53B90)
#define CRIWARE_CRIFSLOADER_STOP_OFFSET UNITYSDK_OFFSET(0x17E53D30)
#define CRIWARE_CRIFSLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E53E30)
#define CRIWARE_CRIFSLOADER_SETREADUNITSIZE_OFFSET UNITYSDK_OFFSET(0x17E53FF0)
#define CRIWARE_CRIFSLOADER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E54110)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E53160)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E53330)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x17E534D0)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADBYID_OFFSET UNITYSDK_OFFSET(0x17E536D0)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_STOP_OFFSET UNITYSDK_OFFSET(0x17E53DB0)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E53F60)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_SETREADUNITSIZE_OFFSET UNITYSDK_OFFSET(0x17E54080)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x17E538C0)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET UNITYSDK_OFFSET(0x17E53AC0)
#define CRIWARE_CRIFSLOADER_CRIFSLOADER_DECOMPRESSDATA_OFFSET UNITYSDK_OFFSET(0x17E53C80)

namespace CriWare {
namespace offsets {
struct CriFsLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41730u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::size_t kField_dstGch = 0x28u;
    static constexpr ::std::size_t kField_srcGch = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E52ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E52E00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E531E0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x17E533B0u;
    static constexpr ::std::uintptr_t kRva_LoadById = 0x17E535C0u;
    static constexpr ::std::uintptr_t kRva_LoadWithoutDecompression = 0x17E537A0u;
    static constexpr ::std::uintptr_t kRva_LoadWithoutDecompressionById = 0x17E539B0u;
    static constexpr ::std::uintptr_t kRva_DecompressData = 0x17E53B90u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E53D30u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x17E53E30u;
    static constexpr ::std::uintptr_t kRva_SetReadUnitSize = 0x17E53FF0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E54110u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criFsLoader_Create = 0x17E53160u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_Destroy = 0x17E53330u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_Load = 0x17E534D0u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_LoadById = 0x17E536D0u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_Stop = 0x17E53DB0u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_GetStatus = 0x17E53F60u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_SetReadUnitSize = 0x17E54080u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_LoadWithoutDecompression = 0x17E538C0u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_LoadWithoutDecompressionById = 0x17E53AC0u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_DecompressData = 0x17E53C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsLoader_TypeDefinitionIndex = 41730u;
#pragma pack(push, 1)
class CriFsLoader : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriFsLoader__Status;
    ::System::IntPtr handle; // 0x20
    ::System::Runtime::InteropServices::GCHandle dstGch; // 0x28
    ::System::Runtime::InteropServices::GCHandle srcGch; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E52ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E52E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E531E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x17E533B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int64 a3, ::System::Int64 a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadById = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadById { static constexpr ::std::uintptr_t rva = 0x17E535C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadById"; using Fn = Fn_LoadById; };
    ::System::Void LoadById(::CriWare::CriFsBinder* a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_LOADBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_LOADBYID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadWithoutDecompression = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadWithoutDecompression { static constexpr ::std::uintptr_t rva = 0x17E537A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithoutDecompression"; using Fn = Fn_LoadWithoutDecompression; };
    ::System::Void LoadWithoutDecompression(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int64 a3, ::System::Int64 a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadWithoutDecompressionById = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadWithoutDecompressionById { static constexpr ::std::uintptr_t rva = 0x17E539B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithoutDecompressionById"; using Fn = Fn_LoadWithoutDecompressionById; };
    ::System::Void LoadWithoutDecompressionById(::CriWare::CriFsBinder* a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DecompressData = ::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecompressData { static constexpr ::std::uintptr_t rva = 0x17E53B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecompressData"; using Fn = Fn_DecompressData; };
    ::System::Void DecompressData(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_DECOMPRESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_DECOMPRESSDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E53D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatus = ::CriWare::CriFsLoader__Status (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E53E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::CriWare::CriFsLoader__Status GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoader__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReadUnitSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetReadUnitSize { static constexpr ::std::uintptr_t rva = 0x17E53FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadUnitSize"; using Fn = Fn_SetReadUnitSize; };
    ::System::Void SetReadUnitSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_SETREADUNITSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_SETREADUNITSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E54110u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criFsLoader_Create = ::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_criFsLoader_Create { static constexpr ::std::uintptr_t rva = 0x17E53160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_Create"; using Fn = Fn_criFsLoader_Create; };
    static ::System::Int32 criFsLoader_Create(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsLoader_Destroy = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsLoader_Destroy { static constexpr ::std::uintptr_t rva = 0x17E53330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_Destroy"; using Fn = Fn_criFsLoader_Destroy; };
    static ::System::Int32 criFsLoader_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_DESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_DESTROY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsLoader_Load = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_Load { static constexpr ::std::uintptr_t rva = 0x17E534D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_Load"; using Fn = Fn_criFsLoader_Load; };
    static ::System::Int32 criFsLoader_Load(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::Int64 a4, ::System::Int64 a5, ::System::IntPtr a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_LOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_LOAD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_criFsLoader_LoadById = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_LoadById { static constexpr ::std::uintptr_t rva = 0x17E536D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_LoadById"; using Fn = Fn_criFsLoader_LoadById; };
    static ::System::Int32 criFsLoader_LoadById(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5, ::System::IntPtr a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADBYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_criFsLoader_Stop = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsLoader_Stop { static constexpr ::std::uintptr_t rva = 0x17E53DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_Stop"; using Fn = Fn_criFsLoader_Stop; };
    static ::System::Int32 criFsLoader_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_STOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_STOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsLoader_GetStatus = ::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsLoader__Status*, const ::MethodInfo*);
    struct Hook_criFsLoader_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E53F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_GetStatus"; using Fn = Fn_criFsLoader_GetStatus; };
    static ::System::Int32 criFsLoader_GetStatus(::System::IntPtr a1, ::CriWare::CriFsLoader__Status* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::CriWare::CriFsLoader__Status*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_GETSTATUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsLoader_SetReadUnitSize = ::System::Int32 (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_SetReadUnitSize { static constexpr ::std::uintptr_t rva = 0x17E54080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_SetReadUnitSize"; using Fn = Fn_criFsLoader_SetReadUnitSize; };
    static ::System::Int32 criFsLoader_SetReadUnitSize(::System::IntPtr a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_SETREADUNITSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_SETREADUNITSIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsLoader_LoadWithoutDecompression = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_LoadWithoutDecompression { static constexpr ::std::uintptr_t rva = 0x17E538C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_LoadWithoutDecompression"; using Fn = Fn_criFsLoader_LoadWithoutDecompression; };
    static ::System::Int32 criFsLoader_LoadWithoutDecompression(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::Int64 a4, ::System::Int64 a5, ::System::IntPtr a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_criFsLoader_LoadWithoutDecompressionById = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_LoadWithoutDecompressionById { static constexpr ::std::uintptr_t rva = 0x17E53AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_LoadWithoutDecompressionById"; using Fn = Fn_criFsLoader_LoadWithoutDecompressionById; };
    static ::System::Int32 criFsLoader_LoadWithoutDecompressionById(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5, ::System::IntPtr a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int64, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_LOADWITHOUTDECOMPRESSIONBYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_criFsLoader_DecompressData = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_criFsLoader_DecompressData { static constexpr ::std::uintptr_t rva = 0x17E53C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_DecompressData"; using Fn = Fn_criFsLoader_DecompressData; };
    static ::System::Int32 criFsLoader_DecompressData(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int64 a3, ::System::IntPtr a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADER_CRIFSLOADER_DECOMPRESSDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int64, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADER_CRIFSLOADER_DECOMPRESSDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsLoader) == 0x30, "CriFsLoader size mismatch");
static_assert(offsetof(CriFsLoader, handle) == 0x20, "CriFsLoader.handle offset mismatch");
static_assert(offsetof(CriFsLoader, dstGch) == 0x28, "CriFsLoader.dstGch offset mismatch");
static_assert(offsetof(CriFsLoader, srcGch) == 0x2C, "CriFsLoader.srcGch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
