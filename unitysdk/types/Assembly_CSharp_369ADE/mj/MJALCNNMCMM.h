#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJALCNNMCMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A6A40)
#define MJALCNNMCMM_AKOIHNHCOIA_OFFSET UNITYSDK_OFFSET(0xC9A6830)
#define MJALCNNMCMM_FMEFKNOAAMK_OFFSET UNITYSDK_OFFSET(0xC9A6840)
#define MJALCNNMCMM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC9A6850)
#define MJALCNNMCMM_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC9A68A0)
#define MJALCNNMCMM_ELEPDOMDAGA_OFFSET_2 UNITYSDK_OFFSET(0xC9A68F0)
#define MJALCNNMCMM_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC9A6940)
#define MJALCNNMCMM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC9A6980)
#define MJALCNNMCMM_ALMCLJGAGAC_OFFSET UNITYSDK_OFFSET(0xC9A69C0)
#define MJALCNNMCMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9A6A00)

namespace offsets {
struct MJALCNNMCMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A6A40u;
    static constexpr ::std::uintptr_t kRva_AKOIHNHCOIA = 0xC9A6830u;
    static constexpr int kSlot_AKOIHNHCOIA = 10;
    static constexpr ::std::uintptr_t kRva_FMEFKNOAAMK = 0xC9A6840u;
    static constexpr int kSlot_FMEFKNOAAMK = 11;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC9A6850u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC9A68A0u;
    static constexpr int kSlot_ELEPDOMDAGA = 5;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA_2 = 0xC9A68F0u;
    static constexpr int kSlot_ELEPDOMDAGA_2 = 6;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xC9A6940u;
    static constexpr int kSlot_OHCJOIANPFG = 7;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC9A6980u;
    static constexpr int kSlot_HFKFNFKIEON = 8;
    static constexpr ::std::uintptr_t kRva_ALMCLJGAGAC = 0xC9A69C0u;
    static constexpr int kSlot_ALMCLJGAGAC = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9A6A00u;
    static constexpr int kSlot_Dispose = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJALCNNMCMM_TypeDefinitionIndex = 80093u;
#pragma pack(push, 1)
class MJALCNNMCMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKOIHNHCOIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKOIHNHCOIA { static constexpr ::std::uintptr_t rva = 0xC9A6830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AKOIHNHCOIA"; using Fn = Fn_AKOIHNHCOIA; };
    ::System::Boolean AKOIHNHCOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_AKOIHNHCOIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_AKOIHNHCOIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AKOIHNHCOIA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FMEFKNOAAMK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMEFKNOAAMK { static constexpr ::std::uintptr_t rva = 0xC9A6840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FMEFKNOAAMK"; using Fn = Fn_FMEFKNOAAMK; };
    ::System::Int32 FMEFKNOAAMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_FMEFKNOAAMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_FMEFKNOAAMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FMEFKNOAAMK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC9A6850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC9A68A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ELEPDOMDAGA_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA_2 { static constexpr ::std::uintptr_t rva = 0xC9A68F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA_2; };
    ::System::Void ELEPDOMDAGA_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_ELEPDOMDAGA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_ELEPDOMDAGA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xC9A6940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_OHCJOIANPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHCJOIANPFG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC9A6980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ALMCLJGAGAC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ALMCLJGAGAC { static constexpr ::std::uintptr_t rva = 0xC9A69C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ALMCLJGAGAC"; using Fn = Fn_ALMCLJGAGAC; };
    ::System::String* ALMCLJGAGAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_ALMCLJGAGAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_ALMCLJGAGAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ALMCLJGAGAC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9A6A00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJALCNNMCMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJALCNNMCMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJALCNNMCMM) == 0x10, "MJALCNNMCMM size mismatch");
UNITYSDK_DIAG_POP
