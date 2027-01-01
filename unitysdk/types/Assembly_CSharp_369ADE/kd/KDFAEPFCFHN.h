#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDFAEPFCFHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BF580)
#define KDFAEPFCFHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2BF630)
#define KDFAEPFCFHN_INJALNOIBPF_OFFSET UNITYSDK_OFFSET(0xC2BF710)
#define KDFAEPFCFHN_JHMMJDKHIEG_OFFSET UNITYSDK_OFFSET(0xC2BF770)
#define KDFAEPFCFHN_AMBOMIMDLMK_OFFSET UNITYSDK_OFFSET(0xC2BF940)
#define KDFAEPFCFHN_FGLGMHJEFIM_OFFSET UNITYSDK_OFFSET(0xC2BFBD0)

namespace offsets {
struct KDFAEPFCFHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBEDFFEHENB = 0x10u;
    static constexpr ::std::size_t kField_LADPGKLGJPC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BF580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2BF630u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_INJALNOIBPF = 0xC2BF710u;
    static constexpr ::std::uintptr_t kRva_JHMMJDKHIEG = 0xC2BF770u;
    static constexpr ::std::uintptr_t kRva_AMBOMIMDLMK = 0xC2BF940u;
    static constexpr ::std::uintptr_t kRva_FGLGMHJEFIM = 0xC2BFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDFAEPFCFHN_TypeDefinitionIndex = 69555u;
#pragma pack(push, 1)
class KDFAEPFCFHN : public ::Il2CppObject {
public:
    using u_u_O = ::KDFAEPFCFHN__u_u_O;
    ::Il2CppObject* CBEDFFEHENB; // 0x10
    ::System::Int32 LADPGKLGJPC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2BF630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_INJALNOIBPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INJALNOIBPF { static constexpr ::std::uintptr_t rva = 0xC2BF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJALNOIBPF"; using Fn = Fn_INJALNOIBPF; };
    ::System::Boolean INJALNOIBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_INJALNOIBPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_INJALNOIBPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHMMJDKHIEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHMMJDKHIEG { static constexpr ::std::uintptr_t rva = 0xC2BF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMMJDKHIEG"; using Fn = Fn_JHMMJDKHIEG; };
    ::System::Void JHMMJDKHIEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_JHMMJDKHIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_JHMMJDKHIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMBOMIMDLMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMBOMIMDLMK { static constexpr ::std::uintptr_t rva = 0xC2BF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMBOMIMDLMK"; using Fn = Fn_AMBOMIMDLMK; };
    ::System::Void AMBOMIMDLMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_AMBOMIMDLMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_AMBOMIMDLMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGLGMHJEFIM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FGLGMHJEFIM { static constexpr ::std::uintptr_t rva = 0xC2BFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGMHJEFIM"; using Fn = Fn_FGLGMHJEFIM; };
    static ::System::Void FGLGMHJEFIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFAEPFCFHN_FGLGMHJEFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFAEPFCFHN_FGLGMHJEFIM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDFAEPFCFHN) == 0x20, "KDFAEPFCFHN size mismatch");
static_assert(offsetof(KDFAEPFCFHN, CBEDFFEHENB) == 0x10, "KDFAEPFCFHN.CBEDFFEHENB offset mismatch");
static_assert(offsetof(KDFAEPFCFHN, LADPGKLGJPC) == 0x18, "KDFAEPFCFHN.LADPGKLGJPC offset mismatch");
UNITYSDK_DIAG_POP
