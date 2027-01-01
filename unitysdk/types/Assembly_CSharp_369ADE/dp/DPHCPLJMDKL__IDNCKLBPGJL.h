#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPHCPLJMDKL_IDNCKLBPGJL_CTOR_OFFSET UNITYSDK_OFFSET(0x144C76F0)
#define DPHCPLJMDKL_IDNCKLBPGJL_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x144CAAD0)
#define DPHCPLJMDKL_IDNCKLBPGJL_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x144CAAE0)
#define DPHCPLJMDKL_IDNCKLBPGJL_BFHCJEBDOBP_OFFSET UNITYSDK_OFFSET(0x144CAAF0)
#define DPHCPLJMDKL_IDNCKLBPGJL_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x144CAB00)
#define DPHCPLJMDKL_IDNCKLBPGJL_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x144CAB10)
#define DPHCPLJMDKL_IDNCKLBPGJL_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x144CAB20)
#define DPHCPLJMDKL_IDNCKLBPGJL_LGGBGBGJGIM_OFFSET UNITYSDK_OFFSET(0x144CAF80)
#define DPHCPLJMDKL_IDNCKLBPGJL_HNDELHIOMBB_OFFSET UNITYSDK_OFFSET(0x144CAFD0)
#define DPHCPLJMDKL_IDNCKLBPGJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144CB050)

namespace offsets {
struct DPHCPLJMDKL__IDNCKLBPGJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62448u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOHKCOMMMGM = 0x10u;
    static constexpr ::std::size_t kField_LLMADDAGPNA = 0x18u;
    static constexpr ::std::size_t kField_m_FilePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsDisposed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_MDMMGECODKL = 0x2Cu;
    static constexpr ::std::size_t kField_AIKJHNAMLFA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144C76F0u;
    static constexpr ::std::uintptr_t kRva_get_FilePath = 0x144CAAD0u;
    static constexpr int kSlot_get_FilePath = 4;
    static constexpr ::std::uintptr_t kRva_set_FilePath = 0x144CAAE0u;
    static constexpr ::std::uintptr_t kRva_BFHCJEBDOBP = 0x144CAAF0u;
    static constexpr int kSlot_BFHCJEBDOBP = 5;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x144CAB00u;
    static constexpr int kSlot_get_IsDisposed = 6;
    static constexpr ::std::uintptr_t kRva_set_IsDisposed = 0x144CAB10u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x144CAB20u;
    static constexpr int kSlot_HKEPJLDBGIG = 7;
    static constexpr ::std::uintptr_t kRva_LGGBGBGJGIM = 0x144CAF80u;
    static constexpr int kSlot_LGGBGBGJGIM = 8;
    static constexpr ::std::uintptr_t kRva_HNDELHIOMBB = 0x144CAFD0u;
    static constexpr int kSlot_HNDELHIOMBB = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144CB050u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPHCPLJMDKL__IDNCKLBPGJL_TypeDefinitionIndex = 62448u;
#pragma pack(push, 1)
class DPHCPLJMDKL__IDNCKLBPGJL : public ::Il2CppObject {
public:
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* IOHKCOMMMGM; // 0x10
    ::System::IO::MemoryMappedFiles::MemoryMappedFile* LLMADDAGPNA; // 0x18
    ::System::String* m_FilePath_k_u_BackingField; // 0x20
    ::System::Boolean m_IsDisposed_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 MDMMGECODKL; // 0x2C
    ::System::Byte* AIKJHNAMLFA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144C76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilePath { static constexpr ::std::uintptr_t rva = 0x144CAAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FilePath"; using Fn = Fn_get_FilePath; };
    ::System::String* get_FilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_GET_FILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_GET_FILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FilePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_FilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FilePath { static constexpr ::std::uintptr_t rva = 0x144CAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FilePath"; using Fn = Fn_set_FilePath; };
    ::System::Void set_FilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_SET_FILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_SET_FILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFHCJEBDOBP = ::DPHCPLJMDKL__FileLoadMode (*)(void*, const ::MethodInfo*);
    struct Hook_BFHCJEBDOBP { static constexpr ::std::uintptr_t rva = 0x144CAAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFHCJEBDOBP"; using Fn = Fn_BFHCJEBDOBP; };
    ::DPHCPLJMDKL__FileLoadMode BFHCJEBDOBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_BFHCJEBDOBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DPHCPLJMDKL__FileLoadMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_BFHCJEBDOBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPHCPLJMDKL__FileLoadMode CallVirtual_BFHCJEBDOBP() {
        return ::unitysdk::invoke_virtual<::DPHCPLJMDKL__FileLoadMode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x144CAB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisposed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisposed { static constexpr ::std::uintptr_t rva = 0x144CAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisposed"; using Fn = Fn_set_IsDisposed; };
    ::System::Void set_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x144CAB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HKEPJLDBGIG(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_LGGBGBGJGIM = ::System::Byte* (*)(void*, const ::MethodInfo*);
    struct Hook_LGGBGBGJGIM { static constexpr ::std::uintptr_t rva = 0x144CAF80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LGGBGBGJGIM"; using Fn = Fn_LGGBGBGJGIM; };
    ::System::Byte* LGGBGBGJGIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_LGGBGBGJGIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_LGGBGBGJGIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Byte* CallVirtual_LGGBGBGJGIM() {
        return ::unitysdk::invoke_virtual<::System::Byte*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HNDELHIOMBB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNDELHIOMBB { static constexpr ::std::uintptr_t rva = 0x144CAFD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HNDELHIOMBB"; using Fn = Fn_HNDELHIOMBB; };
    ::System::UInt32 HNDELHIOMBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_HNDELHIOMBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_HNDELHIOMBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HNDELHIOMBB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144CB050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_IDNCKLBPGJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_IDNCKLBPGJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPHCPLJMDKL__IDNCKLBPGJL) == 0x38, "DPHCPLJMDKL__IDNCKLBPGJL size mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, IOHKCOMMMGM) == 0x10, "DPHCPLJMDKL__IDNCKLBPGJL.IOHKCOMMMGM offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, LLMADDAGPNA) == 0x18, "DPHCPLJMDKL__IDNCKLBPGJL.LLMADDAGPNA offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, m_FilePath_k_u_BackingField) == 0x20, "DPHCPLJMDKL__IDNCKLBPGJL.m_FilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, m_IsDisposed_k_u_BackingField) == 0x28, "DPHCPLJMDKL__IDNCKLBPGJL.m_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, MDMMGECODKL) == 0x2C, "DPHCPLJMDKL__IDNCKLBPGJL.MDMMGECODKL offset mismatch");
static_assert(offsetof(DPHCPLJMDKL__IDNCKLBPGJL, AIKJHNAMLFA) == 0x30, "DPHCPLJMDKL__IDNCKLBPGJL.AIKJHNAMLFA offset mismatch");
UNITYSDK_DIAG_POP
