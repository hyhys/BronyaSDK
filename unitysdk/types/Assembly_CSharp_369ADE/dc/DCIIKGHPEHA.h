#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCIIKGHPEHA_CTOR_OFFSET UNITYSDK_OFFSET(0xF868730)
#define DCIIKGHPEHA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF868740)
#define DCIIKGHPEHA_ABDONNMNIIF_OFFSET UNITYSDK_OFFSET(0xF868960)

namespace offsets {
struct DCIIKGHPEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF868730u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF868740u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ABDONNMNIIF = 0xF868960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCIIKGHPEHA_TypeDefinitionIndex = 81226u;
#pragma pack(push, 1)
class DCIIKGHPEHA : public ::Il2CppObject {
public:
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x10
    ::LAECFLNNOFH* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF868730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIIKGHPEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIIKGHPEHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF868740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIIKGHPEHA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIIKGHPEHA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABDONNMNIIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABDONNMNIIF { static constexpr ::std::uintptr_t rva = 0xF868960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDONNMNIIF"; using Fn = Fn_ABDONNMNIIF; };
    ::System::Void ABDONNMNIIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIIKGHPEHA_ABDONNMNIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIIKGHPEHA_ABDONNMNIIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCIIKGHPEHA) == 0x20, "DCIIKGHPEHA size mismatch");
static_assert(offsetof(DCIIKGHPEHA, PDENFEFCAGN) == 0x10, "DCIIKGHPEHA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DCIIKGHPEHA, FKINCGODJEP) == 0x18, "DCIIKGHPEHA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
