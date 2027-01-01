#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NIJFPODENJA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7D5C0)
#define NIJFPODENJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7D720)
#define NIJFPODENJA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCC7D790)
#define NIJFPODENJA_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xCC7D8F0)

namespace offsets {
struct NIJFPODENJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62617u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDGDCPLEPFC = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_GJMAJEOIEOP = 0x20u;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x24u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x30u;
    static constexpr ::std::size_t kField_EJGDNPHNEHG = 0x34u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x38u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7D5C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC7D720u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCC7D790u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0xCC7D8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIJFPODENJA_TypeDefinitionIndex = 62617u;
#pragma pack(push, 1)
class NIJFPODENJA : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* PDGDCPLEPFC; // 0x10
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x18
    ::System::Single GJMAJEOIEOP; // 0x20
    ::UnityEngine::Vector3 BGNACBGBMHG; // 0x24
    ::System::Single KBDPMBDJIOF; // 0x30
    ::System::Single EJGDNPHNEHG; // 0x34
    ::System::Boolean PIPLLENMLIM; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJFPODENJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJFPODENJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC7D720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJFPODENJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJFPODENJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCC7D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJFPODENJA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJFPODENJA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0xCC7D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJFPODENJA_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJFPODENJA_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIJFPODENJA) == 0x48, "NIJFPODENJA size mismatch");
static_assert(offsetof(NIJFPODENJA, PDGDCPLEPFC) == 0x10, "NIJFPODENJA.PDGDCPLEPFC offset mismatch");
static_assert(offsetof(NIJFPODENJA, CFKHNPGEAJA) == 0x18, "NIJFPODENJA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(NIJFPODENJA, GJMAJEOIEOP) == 0x20, "NIJFPODENJA.GJMAJEOIEOP offset mismatch");
static_assert(offsetof(NIJFPODENJA, BGNACBGBMHG) == 0x24, "NIJFPODENJA.BGNACBGBMHG offset mismatch");
static_assert(offsetof(NIJFPODENJA, KBDPMBDJIOF) == 0x30, "NIJFPODENJA.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(NIJFPODENJA, EJGDNPHNEHG) == 0x34, "NIJFPODENJA.EJGDNPHNEHG offset mismatch");
static_assert(offsetof(NIJFPODENJA, PIPLLENMLIM) == 0x38, "NIJFPODENJA.PIPLLENMLIM offset mismatch");
static_assert(offsetof(NIJFPODENJA, PDJBFBPEHFE) == 0x3C, "NIJFPODENJA.PDJBFBPEHFE offset mismatch");
UNITYSDK_DIAG_POP
