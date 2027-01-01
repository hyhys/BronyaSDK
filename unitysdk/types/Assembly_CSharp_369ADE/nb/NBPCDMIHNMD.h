#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBPCDMIHNMD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB602C0)
#define NBPCDMIHNMD_LHOFDLKIFBF_OFFSET UNITYSDK_OFFSET(0xCB60530)
#define NBPCDMIHNMD_BNHMIJFHNOF_OFFSET UNITYSDK_OFFSET(0xCB605E0)
#define NBPCDMIHNMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB606C0)
#define NBPCDMIHNMD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB60740)
#define NBPCDMIHNMD_BCGPEDOOABL_OFFSET UNITYSDK_OFFSET(0xCB60ED0)
#define NBPCDMIHNMD_BLDBGMJHGCG_OFFSET UNITYSDK_OFFSET(0xCB610C0)
#define NBPCDMIHNMD_EFPNBPCLCHI_OFFSET UNITYSDK_OFFSET(0xCB61320)
#define NBPCDMIHNMD_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xCB61410)
#define NBPCDMIHNMD_DKICLKAAIMN_OFFSET UNITYSDK_OFFSET(0xCB61420)

namespace offsets {
struct NBPCDMIHNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77610u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x10u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_BLDLELNJDML = 0x20u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_OBFFJKADAEC = 0x38u;
    static constexpr ::std::size_t kField_CDEPHIFHNLF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB602C0u;
    static constexpr ::std::uintptr_t kRva_LHOFDLKIFBF = 0xCB60530u;
    static constexpr ::std::uintptr_t kRva_BNHMIJFHNOF = 0xCB605E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB606C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB60740u;
    static constexpr ::std::uintptr_t kRva_BCGPEDOOABL = 0xCB60ED0u;
    static constexpr ::std::uintptr_t kRva_BLDBGMJHGCG = 0xCB610C0u;
    static constexpr ::std::uintptr_t kRva_EFPNBPCLCHI = 0xCB61320u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xCB61410u;
    static constexpr ::std::uintptr_t kRva_DKICLKAAIMN = 0xCB61420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBPCDMIHNMD_TypeDefinitionIndex = 77610u;
#pragma pack(push, 1)
class NBPCDMIHNMD : public ::Il2CppObject {
public:
    ::DMPMGGKKIBH* LGEGKIKIPOB; // 0x10
    ::ABDOMMLHNBC* OJAHLJGABMJ; // 0x18
    ::RPG::Client::ParkourGame::MonoParkourProjectile* BLDLELNJDML; // 0x20
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x28
    ::CFALFIPEHJH* CFKHNPGEAJA; // 0x30
    ::System::Boolean OBFFJKADAEC; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single CDEPHIFHNLF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMPMGGKKIBH*, ::CFALFIPEHJH*, ::ABDOMMLHNBC*, ::RPG::Client::ParkourGame::ParkourSkillConfig_Fire*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB602C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMPMGGKKIBH* a1, ::CFALFIPEHJH* a2, ::ABDOMMLHNBC* a3, ::RPG::Client::ParkourGame::ParkourSkillConfig_Fire* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMPMGGKKIBH*, ::CFALFIPEHJH*, ::ABDOMMLHNBC*, ::RPG::Client::ParkourGame::ParkourSkillConfig_Fire*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LHOFDLKIFBF = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_LHOFDLKIFBF { static constexpr ::std::uintptr_t rva = 0xCB60530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOFDLKIFBF"; using Fn = Fn_LHOFDLKIFBF; };
    ::UnityEngine::Transform* LHOFDLKIFBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_LHOFDLKIFBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_LHOFDLKIFBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHMIJFHNOF = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_BNHMIJFHNOF { static constexpr ::std::uintptr_t rva = 0xCB605E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHMIJFHNOF"; using Fn = Fn_BNHMIJFHNOF; };
    ::UnityEngine::Transform* BNHMIJFHNOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_BNHMIJFHNOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_BNHMIJFHNOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB606C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB60740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCGPEDOOABL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCGPEDOOABL { static constexpr ::std::uintptr_t rva = 0xCB60ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGPEDOOABL"; using Fn = Fn_BCGPEDOOABL; };
    ::System::Void BCGPEDOOABL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_BCGPEDOOABL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_BCGPEDOOABL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLDBGMJHGCG = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_BLDBGMJHGCG { static constexpr ::std::uintptr_t rva = 0xCB610C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDBGMJHGCG"; using Fn = Fn_BLDBGMJHGCG; };
    ::System::Void BLDBGMJHGCG(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_BLDBGMJHGCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_BLDBGMJHGCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFPNBPCLCHI = ::System::Void (*)(void*, ::BIIJADGFFLF*, const ::MethodInfo*);
    struct Hook_EFPNBPCLCHI { static constexpr ::std::uintptr_t rva = 0xCB61320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPNBPCLCHI"; using Fn = Fn_EFPNBPCLCHI; };
    ::System::Void EFPNBPCLCHI(::BIIJADGFFLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_EFPNBPCLCHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIIJADGFFLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_EFPNBPCLCHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::MonoParkourProjectile* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xCB61410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::MonoParkourProjectile* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourProjectile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKICLKAAIMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKICLKAAIMN { static constexpr ::std::uintptr_t rva = 0xCB61420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKICLKAAIMN"; using Fn = Fn_DKICLKAAIMN; };
    ::System::Boolean DKICLKAAIMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPCDMIHNMD_DKICLKAAIMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPCDMIHNMD_DKICLKAAIMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBPCDMIHNMD) == 0x40, "NBPCDMIHNMD size mismatch");
static_assert(offsetof(NBPCDMIHNMD, LGEGKIKIPOB) == 0x10, "NBPCDMIHNMD.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, OJAHLJGABMJ) == 0x18, "NBPCDMIHNMD.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, BLDLELNJDML) == 0x20, "NBPCDMIHNMD.BLDLELNJDML offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, PDJGEDNLBKJ) == 0x28, "NBPCDMIHNMD.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, CFKHNPGEAJA) == 0x30, "NBPCDMIHNMD.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, OBFFJKADAEC) == 0x38, "NBPCDMIHNMD.OBFFJKADAEC offset mismatch");
static_assert(offsetof(NBPCDMIHNMD, CDEPHIFHNLF) == 0x3C, "NBPCDMIHNMD.CDEPHIFHNLF offset mismatch");
UNITYSDK_DIAG_POP
