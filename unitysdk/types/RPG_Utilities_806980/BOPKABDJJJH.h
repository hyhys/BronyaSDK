#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOPKABDJJJH_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6E030)
#define BOPKABDJJJH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20D6DE20)
#define BOPKABDJJJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20D6DDA0)
#define BOPKABDJJJH_IMEGFBFODLO_OFFSET UNITYSDK_OFFSET(0x20D6E490)
#define BOPKABDJJJH_OJMNGBMFLPF_OFFSET UNITYSDK_OFFSET(0x20D6E040)
#define BOPKABDJJJH_JGEMGIMGHDM_OFFSET UNITYSDK_OFFSET(0x20D6E7E0)
#define BOPKABDJJJH_IHPDHGJDNNL_OFFSET UNITYSDK_OFFSET(0x20D6DD90)
#define BOPKABDJJJH_AFADJMFGCGN_OFFSET UNITYSDK_OFFSET(0x20D75EB0)
#define BOPKABDJJJH_FINALIZE_OFFSET UNITYSDK_OFFSET(0x20D75EC0)

namespace offsets {
struct BOPKABDJJJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36865u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHKALMCNJGO = 0x10u;
    static constexpr ::std::size_t kField_CIAECCNJEMN = 0x18u;
    static constexpr ::std::size_t kField_PFIEAFJIJIP = 0x20u;
    static constexpr ::std::size_t kField_CEKHDBPOJHO = 0x28u;
    static constexpr ::std::size_t kField_IAGAMAOEKGJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6E030u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20D6DE20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20D6DDA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IMEGFBFODLO = 0x20D6E490u;
    static constexpr ::std::uintptr_t kRva_OJMNGBMFLPF = 0x20D6E040u;
    static constexpr ::std::uintptr_t kRva_JGEMGIMGHDM = 0x20D6E7E0u;
    static constexpr ::std::uintptr_t kRva_IHPDHGJDNNL = 0x20D6DD90u;
    static constexpr ::std::uintptr_t kRva_AFADJMFGCGN = 0x20D75EB0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x20D75EC0u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOPKABDJJJH_TypeDefinitionIndex = 36865u;
#pragma pack(push, 1)
class BOPKABDJJJH : public ::Il2CppObject {
public:
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* FHKALMCNJGO; // 0x10
    ::System::IO::MemoryMappedFiles::MemoryMappedFile* CIAECCNJEMN; // 0x18
    ::System::String* PFIEAFJIJIP; // 0x20
    ::System::String* CEKHDBPOJHO; // 0x28
    ::System::UInt16 IAGAMAOEKGJ; // 0x30
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20D6DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::System::String* a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20D6DDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IMEGFBFODLO = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_IMEGFBFODLO { static constexpr ::std::uintptr_t rva = 0x20D6E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMEGFBFODLO"; using Fn = Fn_IMEGFBFODLO; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* IMEGFBFODLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_IMEGFBFODLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_IMEGFBFODLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJMNGBMFLPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJMNGBMFLPF { static constexpr ::std::uintptr_t rva = 0x20D6E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMNGBMFLPF"; using Fn = Fn_OJMNGBMFLPF; };
    ::System::Void OJMNGBMFLPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_OJMNGBMFLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_OJMNGBMFLPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGEMGIMGHDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGEMGIMGHDM { static constexpr ::std::uintptr_t rva = 0x20D6E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEMGIMGHDM"; using Fn = Fn_JGEMGIMGHDM; };
    ::System::Void JGEMGIMGHDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_JGEMGIMGHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_JGEMGIMGHDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHPDHGJDNNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHPDHGJDNNL { static constexpr ::std::uintptr_t rva = 0x20D6DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPDHGJDNNL"; using Fn = Fn_IHPDHGJDNNL; };
    ::System::Boolean IHPDHGJDNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_IHPDHGJDNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_IHPDHGJDNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFADJMFGCGN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AFADJMFGCGN { static constexpr ::std::uintptr_t rva = 0x20D75EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFADJMFGCGN"; using Fn = Fn_AFADJMFGCGN; };
    ::System::String* AFADJMFGCGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_AFADJMFGCGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_AFADJMFGCGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x20D75EC0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPKABDJJJH_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPKABDJJJH_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOPKABDJJJH) == 0x38, "BOPKABDJJJH size mismatch");
static_assert(offsetof(BOPKABDJJJH, FHKALMCNJGO) == 0x10, "BOPKABDJJJH.FHKALMCNJGO offset mismatch");
static_assert(offsetof(BOPKABDJJJH, CIAECCNJEMN) == 0x18, "BOPKABDJJJH.CIAECCNJEMN offset mismatch");
static_assert(offsetof(BOPKABDJJJH, PFIEAFJIJIP) == 0x20, "BOPKABDJJJH.PFIEAFJIJIP offset mismatch");
static_assert(offsetof(BOPKABDJJJH, CEKHDBPOJHO) == 0x28, "BOPKABDJJJH.CEKHDBPOJHO offset mismatch");
static_assert(offsetof(BOPKABDJJJH, IAGAMAOEKGJ) == 0x30, "BOPKABDJJJH.IAGAMAOEKGJ offset mismatch");
UNITYSDK_DIAG_POP
