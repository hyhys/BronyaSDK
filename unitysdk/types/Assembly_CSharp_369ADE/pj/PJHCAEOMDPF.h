#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define PJHCAEOMDPF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3CC2E0)
#define PJHCAEOMDPF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xD3CC140)
#define PJHCAEOMDPF_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xD3CC1B0)
#define PJHCAEOMDPF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xD3CC250)

namespace offsets {
struct PJHCAEOMDPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x18u;
    static constexpr ::std::size_t kField_GCJJPFNPGCF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3CC2E0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xD3CC140u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xD3CC1B0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xD3CC250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJHCAEOMDPF_TypeDefinitionIndex = 56033u;
#pragma pack(push, 1)
class PJHCAEOMDPF : public ::GJPFGOGOLBI {
public:
    ::FJNBODHINDM* CACEADPJLPB; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* GCJJPFNPGCF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3CC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHCAEOMDPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHCAEOMDPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xD3CC140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHCAEOMDPF_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHCAEOMDPF_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xD3CC1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHCAEOMDPF_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHCAEOMDPF_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xD3CC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::Il2CppDictionary<::System::Int32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHCAEOMDPF_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHCAEOMDPF_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJHCAEOMDPF) == 0x28, "PJHCAEOMDPF size mismatch");
static_assert(offsetof(PJHCAEOMDPF, CACEADPJLPB) == 0x18, "PJHCAEOMDPF.CACEADPJLPB offset mismatch");
static_assert(offsetof(PJHCAEOMDPF, GCJJPFNPGCF) == 0x20, "PJHCAEOMDPF.GCJJPFNPGCF offset mismatch");
UNITYSDK_DIAG_POP
