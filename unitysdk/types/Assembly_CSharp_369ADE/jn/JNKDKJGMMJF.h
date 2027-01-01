#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PLMJFBPGLAK.h"

#define JNKDKJGMMJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A4690)
#define JNKDKJGMMJF_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xC1A4710)
#define JNKDKJGMMJF_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xC1A4B80)
#define JNKDKJGMMJF_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0xC1A4C50)
#define JNKDKJGMMJF_OOBADKHILIH_OFFSET UNITYSDK_OFFSET(0xC1A4D40)

namespace offsets {
struct JNKDKJGMMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70329u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A4690u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xC1A4710u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xC1A4B80u;
    static constexpr int kSlot_NBHCPBBGAKA = 12;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0xC1A4C50u;
    static constexpr int kSlot_System_ICloneable_Clone = 13;
    static constexpr ::std::uintptr_t kRva_OOBADKHILIH = 0xC1A4D40u;
    static constexpr int kSlot_OOBADKHILIH = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNKDKJGMMJF_TypeDefinitionIndex = 70329u;
#pragma pack(push, 1)
class JNKDKJGMMJF : public ::PLMJFBPGLAK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKDKJGMMJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKDKJGMMJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::JNKDKJGMMJF* (*)(::MGGBPKANFOA*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xC1A4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::JNKDKJGMMJF* KMJNGGGPJPF(::MGGBPKANFOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKDKJGMMJF_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKDKJGMMJF* (*)(::MGGBPKANFOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKDKJGMMJF_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::JNKDKJGMMJF* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xC1A4B80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::JNKDKJGMMJF* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKDKJGMMJF_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNKDKJGMMJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKDKJGMMJF_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JNKDKJGMMJF* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::JNKDKJGMMJF*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0xC1A4C50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKDKJGMMJF_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKDKJGMMJF_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OOBADKHILIH = ::BKIOIPNACGF* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBADKHILIH { static constexpr ::std::uintptr_t rva = 0xC1A4D40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OOBADKHILIH"; using Fn = Fn_OOBADKHILIH; };
    ::BKIOIPNACGF* OOBADKHILIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKDKJGMMJF_OOBADKHILIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKIOIPNACGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKDKJGMMJF_OOBADKHILIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKIOIPNACGF* CallVirtual_OOBADKHILIH() {
        return ::unitysdk::invoke_virtual<::BKIOIPNACGF*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNKDKJGMMJF) == 0x20, "JNKDKJGMMJF size mismatch");
UNITYSDK_DIAG_POP
