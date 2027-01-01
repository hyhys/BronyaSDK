#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJBDLEBCEKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC570D40)
#define BJBDLEBCEKF_KGNPIJGGMPO_OFFSET UNITYSDK_OFFSET(0xC570CA0)
#define BJBDLEBCEKF_PGIKCJLGLLO_OFFSET UNITYSDK_OFFSET(0xC570CC0)
#define BJBDLEBCEKF_LKHEJLJAHBI_OFFSET UNITYSDK_OFFSET(0xC570CE0)
#define BJBDLEBCEKF_IBICJKHIEGN_OFFSET UNITYSDK_OFFSET(0xC570D00)
#define BJBDLEBCEKF_GIGLFACAOBA_OFFSET UNITYSDK_OFFSET(0xC570D20)
#define BJBDLEBCEKF_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC570D30)
#define BJBDLEBCEKF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC570ED0)
#define BJBDLEBCEKF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC570F90)

namespace offsets {
struct BJBDLEBCEKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59621u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x10u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x18u;
    static constexpr ::std::size_t kField_POPOCDALKPP = 0x20u;
    static constexpr ::std::size_t kField_KJCMILHNJBN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC570D40u;
    static constexpr ::std::uintptr_t kRva_KGNPIJGGMPO = 0xC570CA0u;
    static constexpr ::std::uintptr_t kRva_PGIKCJLGLLO = 0xC570CC0u;
    static constexpr ::std::uintptr_t kRva_LKHEJLJAHBI = 0xC570CE0u;
    static constexpr ::std::uintptr_t kRva_IBICJKHIEGN = 0xC570D00u;
    static constexpr ::std::uintptr_t kRva_GIGLFACAOBA = 0xC570D20u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC570D30u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC570ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC570F90u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJBDLEBCEKF_TypeDefinitionIndex = 59621u;
#pragma pack(push, 1)
class BJBDLEBCEKF : public ::Il2CppObject {
public:
    ::PAADPKGPFMJ* MIPMCEJIAMC; // 0x10
    ::RPG::GameCore::FreeStyleAnimEventConfig* EJJEEJENLDA; // 0x18
    ::KFELGAIGHAP* POPOCDALKPP; // 0x20
    ::System::Int32 KJCMILHNJBN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAADPKGPFMJ*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FreeStyleAnimEventConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC570D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAADPKGPFMJ* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::FreeStyleAnimEventConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAADPKGPFMJ*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FreeStyleAnimEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGNPIJGGMPO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KGNPIJGGMPO { static constexpr ::std::uintptr_t rva = 0xC570CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNPIJGGMPO"; using Fn = Fn_KGNPIJGGMPO; };
    ::System::String* KGNPIJGGMPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_KGNPIJGGMPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_KGNPIJGGMPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGIKCJLGLLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGIKCJLGLLO { static constexpr ::std::uintptr_t rva = 0xC570CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIKCJLGLLO"; using Fn = Fn_PGIKCJLGLLO; };
    ::System::Boolean PGIKCJLGLLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_PGIKCJLGLLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_PGIKCJLGLLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKHEJLJAHBI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKHEJLJAHBI { static constexpr ::std::uintptr_t rva = 0xC570CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHEJLJAHBI"; using Fn = Fn_LKHEJLJAHBI; };
    ::System::Single LKHEJLJAHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_LKHEJLJAHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_LKHEJLJAHBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBICJKHIEGN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBICJKHIEGN { static constexpr ::std::uintptr_t rva = 0xC570D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBICJKHIEGN"; using Fn = Fn_IBICJKHIEGN; };
    ::System::Boolean IBICJKHIEGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_IBICJKHIEGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_IBICJKHIEGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGLFACAOBA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GIGLFACAOBA { static constexpr ::std::uintptr_t rva = 0xC570D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGLFACAOBA"; using Fn = Fn_GIGLFACAOBA; };
    ::System::Int32 GIGLFACAOBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_GIGLFACAOBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_GIGLFACAOBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC570D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC570ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC570F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJBDLEBCEKF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJBDLEBCEKF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJBDLEBCEKF) == 0x30, "BJBDLEBCEKF size mismatch");
static_assert(offsetof(BJBDLEBCEKF, MIPMCEJIAMC) == 0x10, "BJBDLEBCEKF.MIPMCEJIAMC offset mismatch");
static_assert(offsetof(BJBDLEBCEKF, EJJEEJENLDA) == 0x18, "BJBDLEBCEKF.EJJEEJENLDA offset mismatch");
static_assert(offsetof(BJBDLEBCEKF, POPOCDALKPP) == 0x20, "BJBDLEBCEKF.POPOCDALKPP offset mismatch");
static_assert(offsetof(BJBDLEBCEKF, KJCMILHNJBN) == 0x28, "BJBDLEBCEKF.KJCMILHNJBN offset mismatch");
UNITYSDK_DIAG_POP
