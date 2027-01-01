#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"

#define GJHONIIOJOC_CTOR_OFFSET UNITYSDK_OFFSET(0x17500860)
#define GJHONIIOJOC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17500530)
#define GJHONIIOJOC_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x175005D0)
#define GJHONIIOJOC_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17500750)
#define GJHONIIOJOC_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x17500810)

namespace offsets {
struct GJHONIIOJOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77857u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFJDABCFGK = 0x28u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17500860u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17500530u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x175005D0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x17500750u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x17500810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJHONIIOJOC_TypeDefinitionIndex = 77857u;
#pragma pack(push, 1)
class GJHONIIOJOC : public ::MFDDEJCPLON {
public:
    ::CLFIGBPHLHI* GCFJDABCFGK; // 0x28
    ::System::Single GAFENHHEBPG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17500860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHONIIOJOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHONIIOJOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GJHONIIOJOC* (*)(::RPG::Client::PlanetFesFloatingController*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17500530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GJHONIIOJOC* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHONIIOJOC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJHONIIOJOC* (*)(::RPG::Client::PlanetFesFloatingController*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHONIIOJOC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x175005D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHONIIOJOC_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHONIIOJOC_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x17500750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHONIIOJOC_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHONIIOJOC_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x17500810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHONIIOJOC_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHONIIOJOC_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJHONIIOJOC) == 0x38, "GJHONIIOJOC size mismatch");
static_assert(offsetof(GJHONIIOJOC, GCFJDABCFGK) == 0x28, "GJHONIIOJOC.GCFJDABCFGK offset mismatch");
static_assert(offsetof(GJHONIIOJOC, GAFENHHEBPG) == 0x30, "GJHONIIOJOC.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
