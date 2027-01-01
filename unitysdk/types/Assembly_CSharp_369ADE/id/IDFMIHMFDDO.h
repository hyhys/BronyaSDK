#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IDFMIHMFDDO_CTOR_OFFSET UNITYSDK_OFFSET(0x179BA580)
#define IDFMIHMFDDO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179B98E0)
#define IDFMIHMFDDO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x179B99A0)
#define IDFMIHMFDDO_BPGLLLGDNGP_OFFSET UNITYSDK_OFFSET(0x179B9C30)
#define IDFMIHMFDDO_EGKEMBPHPMI_OFFSET UNITYSDK_OFFSET(0x179B9DB0)
#define IDFMIHMFDDO_PHEPLPLJCKD_OFFSET UNITYSDK_OFFSET(0x179B9E50)
#define IDFMIHMFDDO_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x179B9F20)
#define IDFMIHMFDDO_LAPHBDLCIDB_OFFSET UNITYSDK_OFFSET(0x179B9FD0)
#define IDFMIHMFDDO_DINJFKKHCLM_OFFSET UNITYSDK_OFFSET(0x179BA0F0)
#define IDFMIHMFDDO_OMPCJOHICOP_OFFSET UNITYSDK_OFFSET(0x179BA170)
#define IDFMIHMFDDO_KGHMNNLHOJK_OFFSET UNITYSDK_OFFSET(0x179BA1E0)
#define IDFMIHMFDDO_BDNHCLGJADP_OFFSET UNITYSDK_OFFSET(0x179BA250)
#define IDFMIHMFDDO_MMGOMAGFGNP_OFFSET UNITYSDK_OFFSET(0x179BA2B0)
#define IDFMIHMFDDO_BAJPNJKJDBO_OFFSET UNITYSDK_OFFSET(0x179B9A40)
#define IDFMIHMFDDO_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0x179BA4A0)
#define IDFMIHMFDDO_KHOEDMDFGCG_OFFSET UNITYSDK_OFFSET(0x179B9C80)
#define IDFMIHMFDDO_HGNGKLBMAOI_OFFSET UNITYSDK_OFFSET(0x179BA040)
#define IDFMIHMFDDO_GKCCKDIFHDP_OFFSET UNITYSDK_OFFSET(0x179B9AE0)

namespace offsets {
struct IDFMIHMFDDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87222u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POIDJMHLKJN = 0x10u;
    static constexpr ::std::size_t kField_NPEDFBPAPMO = 0x18u;
    static constexpr ::std::size_t kField_OIFGAIFLBBK = 0x20u;
    static constexpr ::std::size_t kField_EHFENKGDGJD = 0x28u;
    static constexpr ::std::size_t kField_MOLFABBPJGB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179BA580u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179B98E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x179B99A0u;
    static constexpr ::std::uintptr_t kRva_BPGLLLGDNGP = 0x179B9C30u;
    static constexpr ::std::uintptr_t kRva_EGKEMBPHPMI = 0x179B9DB0u;
    static constexpr ::std::uintptr_t kRva_PHEPLPLJCKD = 0x179B9E50u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x179B9F20u;
    static constexpr ::std::uintptr_t kRva_LAPHBDLCIDB = 0x179B9FD0u;
    static constexpr ::std::uintptr_t kRva_DINJFKKHCLM = 0x179BA0F0u;
    static constexpr ::std::uintptr_t kRva_OMPCJOHICOP = 0x179BA170u;
    static constexpr ::std::uintptr_t kRva_KGHMNNLHOJK = 0x179BA1E0u;
    static constexpr ::std::uintptr_t kRva_BDNHCLGJADP = 0x179BA250u;
    static constexpr ::std::uintptr_t kRva_MMGOMAGFGNP = 0x179BA2B0u;
    static constexpr ::std::uintptr_t kRva_BAJPNJKJDBO = 0x179B9A40u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0x179BA4A0u;
    static constexpr ::std::uintptr_t kRva_KHOEDMDFGCG = 0x179B9C80u;
    static constexpr ::std::uintptr_t kRva_HGNGKLBMAOI = 0x179BA040u;
    static constexpr ::std::uintptr_t kRva_GKCCKDIFHDP = 0x179B9AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDFMIHMFDDO_TypeDefinitionIndex = 87222u;
#pragma pack(push, 1)
class IDFMIHMFDDO : public ::Il2CppObject {
public:
    ::CIFKCGJNFHF* POIDJMHLKJN; // 0x10
    ::RPG::GameCore::GameEntity* NPEDFBPAPMO; // 0x18
    ::NOGJOIKFJGE* OIFGAIFLBBK; // 0x20
    ::RPG::GameCore::CharacterModelComponent* EHFENKGDGJD; // 0x28
    ::System::UInt32 MOLFABBPJGB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179BA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179B98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x179B99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPGLLLGDNGP = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BPGLLLGDNGP { static constexpr ::std::uintptr_t rva = 0x179B9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGLLLGDNGP"; using Fn = Fn_BPGLLLGDNGP; };
    ::RPG::GameCore::GameEntity* BPGLLLGDNGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_BPGLLLGDNGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_BPGLLLGDNGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKEMBPHPMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGKEMBPHPMI { static constexpr ::std::uintptr_t rva = 0x179B9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKEMBPHPMI"; using Fn = Fn_EGKEMBPHPMI; };
    ::System::Void EGKEMBPHPMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_EGKEMBPHPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_EGKEMBPHPMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHEPLPLJCKD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PHEPLPLJCKD { static constexpr ::std::uintptr_t rva = 0x179B9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHEPLPLJCKD"; using Fn = Fn_PHEPLPLJCKD; };
    ::System::Void PHEPLPLJCKD(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_PHEPLPLJCKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_PHEPLPLJCKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x179B9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAPHBDLCIDB = ::System::Void (*)(void*, ::MONJFDPKFBA*, const ::MethodInfo*);
    struct Hook_LAPHBDLCIDB { static constexpr ::std::uintptr_t rva = 0x179B9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPHBDLCIDB"; using Fn = Fn_LAPHBDLCIDB; };
    ::System::Void LAPHBDLCIDB(::MONJFDPKFBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_LAPHBDLCIDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MONJFDPKFBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_LAPHBDLCIDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DINJFKKHCLM = ::System::Void (*)(void*, ::RPG::Client::B51Racing::CarSlotType, ::System::String*, const ::MethodInfo*);
    struct Hook_DINJFKKHCLM { static constexpr ::std::uintptr_t rva = 0x179BA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINJFKKHCLM"; using Fn = Fn_DINJFKKHCLM; };
    ::System::Void DINJFKKHCLM(::RPG::Client::B51Racing::CarSlotType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_DINJFKKHCLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::CarSlotType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_DINJFKKHCLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMPCJOHICOP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OMPCJOHICOP { static constexpr ::std::uintptr_t rva = 0x179BA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMPCJOHICOP"; using Fn = Fn_OMPCJOHICOP; };
    ::System::Void OMPCJOHICOP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_OMPCJOHICOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_OMPCJOHICOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGHMNNLHOJK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KGHMNNLHOJK { static constexpr ::std::uintptr_t rva = 0x179BA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHMNNLHOJK"; using Fn = Fn_KGHMNNLHOJK; };
    ::System::Void KGHMNNLHOJK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_KGHMNNLHOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_KGHMNNLHOJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDNHCLGJADP = ::System::Void (*)(void*, ::RPG::Client::B51Racing::CarSlotType, const ::MethodInfo*);
    struct Hook_BDNHCLGJADP { static constexpr ::std::uintptr_t rva = 0x179BA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNHCLGJADP"; using Fn = Fn_BDNHCLGJADP; };
    ::System::Void BDNHCLGJADP(::RPG::Client::B51Racing::CarSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_BDNHCLGJADP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::CarSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_BDNHCLGJADP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMGOMAGFGNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMGOMAGFGNP { static constexpr ::std::uintptr_t rva = 0x179BA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGOMAGFGNP"; using Fn = Fn_MMGOMAGFGNP; };
    ::System::Void MMGOMAGFGNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_MMGOMAGFGNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_MMGOMAGFGNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAJPNJKJDBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAJPNJKJDBO { static constexpr ::std::uintptr_t rva = 0x179B9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJPNJKJDBO"; using Fn = Fn_BAJPNJKJDBO; };
    ::System::Void BAJPNJKJDBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_BAJPNJKJDBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_BAJPNJKJDBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0x179BA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_AANLCPCOMDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHOEDMDFGCG = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KHOEDMDFGCG { static constexpr ::std::uintptr_t rva = 0x179B9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOEDMDFGCG"; using Fn = Fn_KHOEDMDFGCG; };
    ::RPG::GameCore::GameEntity* KHOEDMDFGCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_KHOEDMDFGCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_KHOEDMDFGCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNGKLBMAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGNGKLBMAOI { static constexpr ::std::uintptr_t rva = 0x179BA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNGKLBMAOI"; using Fn = Fn_HGNGKLBMAOI; };
    ::System::Void HGNGKLBMAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_HGNGKLBMAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_HGNGKLBMAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKCCKDIFHDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKCCKDIFHDP { static constexpr ::std::uintptr_t rva = 0x179B9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCCKDIFHDP"; using Fn = Fn_GKCCKDIFHDP; };
    ::System::Void GKCCKDIFHDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFMIHMFDDO_GKCCKDIFHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFMIHMFDDO_GKCCKDIFHDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDFMIHMFDDO) == 0x38, "IDFMIHMFDDO size mismatch");
static_assert(offsetof(IDFMIHMFDDO, POIDJMHLKJN) == 0x10, "IDFMIHMFDDO.POIDJMHLKJN offset mismatch");
static_assert(offsetof(IDFMIHMFDDO, NPEDFBPAPMO) == 0x18, "IDFMIHMFDDO.NPEDFBPAPMO offset mismatch");
static_assert(offsetof(IDFMIHMFDDO, OIFGAIFLBBK) == 0x20, "IDFMIHMFDDO.OIFGAIFLBBK offset mismatch");
static_assert(offsetof(IDFMIHMFDDO, EHFENKGDGJD) == 0x28, "IDFMIHMFDDO.EHFENKGDGJD offset mismatch");
static_assert(offsetof(IDFMIHMFDDO, MOLFABBPJGB) == 0x30, "IDFMIHMFDDO.MOLFABBPJGB offset mismatch");
UNITYSDK_DIAG_POP
