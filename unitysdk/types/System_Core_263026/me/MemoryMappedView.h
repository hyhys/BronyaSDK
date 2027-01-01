#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemoryMappedFileAccess.h"

#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x20F41800)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_VIEWHANDLE_OFFSET UNITYSDK_OFFSET(0x20F41820)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_POINTEROFFSET_OFFSET UNITYSDK_OFFSET(0x20F41830)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x20F41840)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ACCESS_OFFSET UNITYSDK_OFFSET(0x20F41850)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CREATE_OFFSET UNITYSDK_OFFSET(0x20F41300)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_FLUSH_OFFSET UNITYSDK_OFFSET(0x20F41860)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F41890)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x20F419D0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0x20F41AB0)

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3128u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_viewHandle = 0x10u;
    static constexpr ::std::size_t kField_m_size = 0x18u;
    static constexpr ::std::size_t kField_m_pointerOffset = 0x20u;
    static constexpr ::std::size_t kField_m_access = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F41800u;
    static constexpr ::std::uintptr_t kRva_get_ViewHandle = 0x20F41820u;
    static constexpr ::std::uintptr_t kRva_get_PointerOffset = 0x20F41830u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x20F41840u;
    static constexpr ::std::uintptr_t kRva_get_Access = 0x20F41850u;
    static constexpr ::std::uintptr_t kRva_Create = 0x20F41300u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20F41860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20F41890u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x20F419D0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_IsClosed = 0x20F41AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryMappedView_TypeDefinitionIndex = 3128u;
#pragma pack(push, 1)
class MemoryMappedView : public ::Il2CppObject {
public:
    ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* m_viewHandle; // 0x10
    ::System::Int64 m_size; // 0x18
    ::System::Int64 m_pointerOffset; // 0x20
    ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess m_access; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F41800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* a1, ::System::Int64 a2, ::System::Int64 a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ViewHandle = ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewHandle { static constexpr ::std::uintptr_t rva = 0x20F41820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewHandle"; using Fn = Fn_get_ViewHandle; };
    ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* get_ViewHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_VIEWHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_VIEWHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointerOffset = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointerOffset { static constexpr ::std::uintptr_t rva = 0x20F41830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointerOffset"; using Fn = Fn_get_PointerOffset; };
    ::System::Int64 get_PointerOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_POINTEROFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_POINTEROFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x20F41840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int64 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Access = ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess (*)(void*, const ::MethodInfo*);
    struct Hook_get_Access { static constexpr ::std::uintptr_t rva = 0x20F41850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Access"; using Fn = Fn_get_Access; };
    ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess get_Access(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFileAccess (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::IO::MemoryMappedFiles::MemoryMappedView* (*)(::System::IntPtr, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20F41300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedView* Create(::System::IntPtr a1, ::System::Int64 a2, ::System::Int64 a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedView* (*)(::System::IntPtr, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20F41860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_FLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20F41890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x20F419D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClosed { static constexpr ::std::uintptr_t rva = 0x20F41AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClosed"; using Fn = Fn_get_IsClosed; };
    ::System::Boolean get_IsClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ISCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ISCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryMappedView) == 0x30, "MemoryMappedView size mismatch");
static_assert(offsetof(MemoryMappedView, m_viewHandle) == 0x10, "MemoryMappedView.m_viewHandle offset mismatch");
static_assert(offsetof(MemoryMappedView, m_size) == 0x18, "MemoryMappedView.m_size offset mismatch");
static_assert(offsetof(MemoryMappedView, m_pointerOffset) == 0x20, "MemoryMappedView.m_pointerOffset offset mismatch");
static_assert(offsetof(MemoryMappedView, m_access) == 0x28, "MemoryMappedView.m_access offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO::MemoryMappedFiles
