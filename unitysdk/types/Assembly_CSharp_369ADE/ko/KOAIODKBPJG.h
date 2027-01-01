#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOAIODKBPJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3250)
#define KOAIODKBPJG_KEDKMLMOPDB_OFFSET UNITYSDK_OFFSET(0xC4F32D0)
#define KOAIODKBPJG_DBNCJFBIHAL_OFFSET UNITYSDK_OFFSET(0xC4F3320)
#define KOAIODKBPJG_OOOAAALPEGJ_OFFSET UNITYSDK_OFFSET(0xC4F3370)
#define KOAIODKBPJG_PFMHCPFPMIM_OFFSET UNITYSDK_OFFSET(0xC4F3530)
#define KOAIODKBPJG_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0xC4F3790)

namespace offsets {
struct KOAIODKBPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOIJBPGPNAE = 0x10u;
    static constexpr ::std::size_t kField_OLLHMJJAMCK = 0x18u;
    static constexpr ::std::size_t kField_GGOPIDNLIJJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F3250u;
    static constexpr ::std::uintptr_t kRva_KEDKMLMOPDB = 0xC4F32D0u;
    static constexpr ::std::uintptr_t kRva_DBNCJFBIHAL = 0xC4F3320u;
    static constexpr ::std::uintptr_t kRva_OOOAAALPEGJ = 0xC4F3370u;
    static constexpr ::std::uintptr_t kRva_PFMHCPFPMIM = 0xC4F3530u;
    static constexpr ::std::uintptr_t kRva_JNACBACPDEM = 0xC4F3790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAIODKBPJG_TypeDefinitionIndex = 75923u;
#pragma pack(push, 1)
class KOAIODKBPJG : public ::Il2CppObject {
public:
    ::UnityEngine::Behaviour* EOIJBPGPNAE; // 0x10
    ::Il2CppDictionary<::RPG::Client::RecordPropertyType, ::BHNGBMGOPIA*>* OLLHMJJAMCK; // 0x18
    ::UnityEngine::GameObject* GGOPIDNLIJJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEDKMLMOPDB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KEDKMLMOPDB { static constexpr ::std::uintptr_t rva = 0xC4F32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDKMLMOPDB"; using Fn = Fn_KEDKMLMOPDB; };
    ::System::Void KEDKMLMOPDB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_KEDKMLMOPDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_KEDKMLMOPDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBNCJFBIHAL = ::System::Void (*)(void*, ::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_DBNCJFBIHAL { static constexpr ::std::uintptr_t rva = 0xC4F3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBNCJFBIHAL"; using Fn = Fn_DBNCJFBIHAL; };
    ::System::Void DBNCJFBIHAL(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_DBNCJFBIHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_DBNCJFBIHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOOAAALPEGJ = ::System::Void (*)(void*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*);
    struct Hook_OOOAAALPEGJ { static constexpr ::std::uintptr_t rva = 0xC4F3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOOAAALPEGJ"; using Fn = Fn_OOOAAALPEGJ; };
    ::System::Void OOOAAALPEGJ(::RPG::Client::RecordPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_OOOAAALPEGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_OOOAAALPEGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFMHCPFPMIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFMHCPFPMIM { static constexpr ::std::uintptr_t rva = 0xC4F3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMHCPFPMIM"; using Fn = Fn_PFMHCPFPMIM; };
    ::System::Void PFMHCPFPMIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_PFMHCPFPMIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_PFMHCPFPMIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNACBACPDEM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNACBACPDEM { static constexpr ::std::uintptr_t rva = 0xC4F3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNACBACPDEM"; using Fn = Fn_JNACBACPDEM; };
    ::System::String* JNACBACPDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIODKBPJG_JNACBACPDEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIODKBPJG_JNACBACPDEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAIODKBPJG) == 0x28, "KOAIODKBPJG size mismatch");
static_assert(offsetof(KOAIODKBPJG, EOIJBPGPNAE) == 0x10, "KOAIODKBPJG.EOIJBPGPNAE offset mismatch");
static_assert(offsetof(KOAIODKBPJG, OLLHMJJAMCK) == 0x18, "KOAIODKBPJG.OLLHMJJAMCK offset mismatch");
static_assert(offsetof(KOAIODKBPJG, GGOPIDNLIJJ) == 0x20, "KOAIODKBPJG.GGOPIDNLIJJ offset mismatch");
UNITYSDK_DIAG_POP
