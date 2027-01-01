#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBLCCFAFPFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8884E0)
#define MBLCCFAFPFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC888620)
#define MBLCCFAFPFD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC8886A0)
#define MBLCCFAFPFD_CMHNGDDPFFB_OFFSET UNITYSDK_OFFSET(0xC888BA0)
#define MBLCCFAFPFD_DMEABHILNOD_OFFSET UNITYSDK_OFFSET(0xC888E30)
#define MBLCCFAFPFD_MGMDCDBEMNK_OFFSET UNITYSDK_OFFSET(0xC888F10)
#define MBLCCFAFPFD_KAOPDJDKIMF_OFFSET UNITYSDK_OFFSET(0xC8891A0)
#define MBLCCFAFPFD_ALFMHBHCKOF_OFFSET UNITYSDK_OFFSET(0xC8888B0)
#define MBLCCFAFPFD_FNOACBMHFKA_OFFSET UNITYSDK_OFFSET(0xC889410)
#define MBLCCFAFPFD_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0xC889490)
#define MBLCCFAFPFD_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xC889590)

namespace offsets {
struct MBLCCFAFPFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFLEJHNNIJL = 0x10u;
    static constexpr ::std::size_t kField_PBOCHNGLHGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8884E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC888620u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC8886A0u;
    static constexpr ::std::uintptr_t kRva_CMHNGDDPFFB = 0xC888BA0u;
    static constexpr ::std::uintptr_t kRva_DMEABHILNOD = 0xC888E30u;
    static constexpr ::std::uintptr_t kRva_MGMDCDBEMNK = 0xC888F10u;
    static constexpr ::std::uintptr_t kRva_KAOPDJDKIMF = 0xC8891A0u;
    static constexpr ::std::uintptr_t kRva_ALFMHBHCKOF = 0xC8888B0u;
    static constexpr ::std::uintptr_t kRva_FNOACBMHFKA = 0xC889410u;
    static constexpr ::std::uintptr_t kRva_COBDNLCNDED = 0xC889490u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xC889590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLCCFAFPFD_TypeDefinitionIndex = 62968u;
#pragma pack(push, 1)
class MBLCCFAFPFD : public ::Il2CppObject {
public:
    using BEHGDHBIDEN = ::MBLCCFAFPFD__BEHGDHBIDEN;
    ::Il2CppObject* DFLEJHNNIJL; // 0x10
    ::Il2CppObject* PBOCHNGLHGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8884E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC888620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC8886A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMHNGDDPFFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMHNGDDPFFB { static constexpr ::std::uintptr_t rva = 0xC888BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMHNGDDPFFB"; using Fn = Fn_CMHNGDDPFFB; };
    ::System::Void CMHNGDDPFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_CMHNGDDPFFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_CMHNGDDPFFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMEABHILNOD = ::RPG::GameCore::FiveDimRTPCConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DMEABHILNOD { static constexpr ::std::uintptr_t rva = 0xC888E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEABHILNOD"; using Fn = Fn_DMEABHILNOD; };
    ::RPG::GameCore::FiveDimRTPCConfig* DMEABHILNOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_DMEABHILNOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimRTPCConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_DMEABHILNOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGMDCDBEMNK = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MGMDCDBEMNK { static constexpr ::std::uintptr_t rva = 0xC888F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMDCDBEMNK"; using Fn = Fn_MGMDCDBEMNK; };
    ::System::Void MGMDCDBEMNK(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_MGMDCDBEMNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_MGMDCDBEMNK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAOPDJDKIMF = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KAOPDJDKIMF { static constexpr ::std::uintptr_t rva = 0xC8891A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOPDJDKIMF"; using Fn = Fn_KAOPDJDKIMF; };
    ::System::Void KAOPDJDKIMF(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_KAOPDJDKIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_KAOPDJDKIMF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ALFMHBHCKOF = ::System::Void (*)(void*, ::MBLCCFAFPFD__BEHGDHBIDEN*, ::RPG::GameCore::FiveDimRTPCConfig*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ALFMHBHCKOF { static constexpr ::std::uintptr_t rva = 0xC8888B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFMHBHCKOF"; using Fn = Fn_ALFMHBHCKOF; };
    ::System::Void ALFMHBHCKOF(::MBLCCFAFPFD__BEHGDHBIDEN* a1, ::RPG::GameCore::FiveDimRTPCConfig* a2, ::System::Single a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_ALFMHBHCKOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLCCFAFPFD__BEHGDHBIDEN*, ::RPG::GameCore::FiveDimRTPCConfig*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_ALFMHBHCKOF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FNOACBMHFKA = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FNOACBMHFKA { static constexpr ::std::uintptr_t rva = 0xC889410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOACBMHFKA"; using Fn = Fn_FNOACBMHFKA; };
    ::System::Void FNOACBMHFKA(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_FNOACBMHFKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_FNOACBMHFKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_COBDNLCNDED = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_COBDNLCNDED { static constexpr ::std::uintptr_t rva = 0xC889490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBDNLCNDED"; using Fn = Fn_COBDNLCNDED; };
    ::System::Void COBDNLCNDED(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_COBDNLCNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_COBDNLCNDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xC889590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLCCFAFPFD) == 0x20, "MBLCCFAFPFD size mismatch");
static_assert(offsetof(MBLCCFAFPFD, DFLEJHNNIJL) == 0x10, "MBLCCFAFPFD.DFLEJHNNIJL offset mismatch");
static_assert(offsetof(MBLCCFAFPFD, PBOCHNGLHGK) == 0x18, "MBLCCFAFPFD.PBOCHNGLHGK offset mismatch");
UNITYSDK_DIAG_POP
