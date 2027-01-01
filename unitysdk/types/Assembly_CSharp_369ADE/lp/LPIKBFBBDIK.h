#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define LPIKBFBBDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F0510)
#define LPIKBFBBDIK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC7F0520)
#define LPIKBFBBDIK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7F09E0)
#define LPIKBFBBDIK_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xC7F0580)
#define LPIKBFBBDIK_DMLEMLJPLPB_OFFSET UNITYSDK_OFFSET(0xC7F0A40)

namespace offsets {
struct LPIKBFBBDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F0510u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC7F0520u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7F09E0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xC7F0580u;
    static constexpr ::std::uintptr_t kRva_DMLEMLJPLPB = 0xC7F0A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPIKBFBBDIK_TypeDefinitionIndex = 82883u;
#pragma pack(push, 1)
class LPIKBFBBDIK : public ::KNFCEJEJINK {
public:
    ::HJECPHGDJPJ* MKKLHFCCCNF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HJECPHGDJPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HJECPHGDJPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIKBFBBDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJECPHGDJPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIKBFBBDIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC7F0520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIKBFBBDIK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIKBFBBDIK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7F09E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIKBFBBDIK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIKBFBBDIK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xC7F0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIKBFBBDIK_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIKBFBBDIK_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMLEMLJPLPB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DMLEMLJPLPB { static constexpr ::std::uintptr_t rva = 0xC7F0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLEMLJPLPB"; using Fn = Fn_DMLEMLJPLPB; };
    ::System::String* DMLEMLJPLPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIKBFBBDIK_DMLEMLJPLPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIKBFBBDIK_DMLEMLJPLPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPIKBFBBDIK) == 0x20, "LPIKBFBBDIK size mismatch");
static_assert(offsetof(LPIKBFBBDIK, MKKLHFCCCNF) == 0x18, "LPIKBFBBDIK.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
