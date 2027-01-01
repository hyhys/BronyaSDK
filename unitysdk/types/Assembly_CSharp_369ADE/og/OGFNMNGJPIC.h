#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGFNMNGJPIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF371C0)
#define OGFNMNGJPIC_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xCF37060)
#define OGFNMNGJPIC_SET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xCF37070)
#define OGFNMNGJPIC_GET_DAMAGEFP_OFFSET UNITYSDK_OFFSET(0xCF37080)
#define OGFNMNGJPIC_SET_DAMAGEFP_OFFSET UNITYSDK_OFFSET(0xCF37090)
#define OGFNMNGJPIC_FKBJLLOAHGC_OFFSET UNITYSDK_OFFSET(0xCF370A0)
#define OGFNMNGJPIC_JEPJNAFFDKF_OFFSET UNITYSDK_OFFSET(0xCF37140)

namespace offsets {
struct OGFNMNGJPIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59969u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCBMADOEPOA = 0x10u;
    static constexpr ::std::size_t kField_m_DamageFP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FMABLBJLKBJ = 0x20u;
    static constexpr ::std::size_t kField_BCMEPPEAKFD = 0x28u;
    static constexpr ::std::size_t kField_GAJICDKPHPA = 0x2Cu;
    static constexpr ::std::size_t kField_BNCKFPAGOMF = 0x30u;
    static constexpr ::std::size_t kField_OKMHKBOJBOB = 0x34u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x38u;
    static constexpr ::std::size_t kField_m_TotalDamage_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF371C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDamage = 0xCF37060u;
    static constexpr ::std::uintptr_t kRva_set_TotalDamage = 0xCF37070u;
    static constexpr ::std::uintptr_t kRva_get_DamageFP = 0xCF37080u;
    static constexpr ::std::uintptr_t kRva_set_DamageFP = 0xCF37090u;
    static constexpr ::std::uintptr_t kRva_FKBJLLOAHGC = 0xCF370A0u;
    static constexpr ::std::uintptr_t kRva_JEPJNAFFDKF = 0xCF37140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGFNMNGJPIC_TypeDefinitionIndex = 59969u;
#pragma pack(push, 1)
class OGFNMNGJPIC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GCBMADOEPOA; // 0x10
    ::RPG::GameCore::FixPoint m_DamageFP_k_u_BackingField; // 0x18
    ::System::Double FMABLBJLKBJ; // 0x20
    ::System::UInt32 BCMEPPEAKFD; // 0x28
    ::System::UInt32 GAJICDKPHPA; // 0x2C
    ::System::UInt32 BNCKFPAGOMF; // 0x30
    ::System::UInt32 OKMHKBOJBOB; // 0x34
    ::System::UInt32 ACCJKGEKHKP; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Double m_TotalDamage_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF371C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDamage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDamage { static constexpr ::std::uintptr_t rva = 0xCF37060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDamage"; using Fn = Fn_get_TotalDamage; };
    ::System::Double get_TotalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_GET_TOTALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_GET_TOTALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDamage = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_TotalDamage { static constexpr ::std::uintptr_t rva = 0xCF37070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDamage"; using Fn = Fn_set_TotalDamage; };
    ::System::Void set_TotalDamage(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_SET_TOTALDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_SET_TOTALDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageFP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageFP { static constexpr ::std::uintptr_t rva = 0xCF37080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageFP"; using Fn = Fn_get_DamageFP; };
    ::RPG::GameCore::FixPoint get_DamageFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_GET_DAMAGEFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_GET_DAMAGEFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageFP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageFP { static constexpr ::std::uintptr_t rva = 0xCF37090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageFP"; using Fn = Fn_set_DamageFP; };
    ::System::Void set_DamageFP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_SET_DAMAGEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_SET_DAMAGEFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKBJLLOAHGC = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_FKBJLLOAHGC { static constexpr ::std::uintptr_t rva = 0xCF370A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBJLLOAHGC"; using Fn = Fn_FKBJLLOAHGC; };
    ::System::Double FKBJLLOAHGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_FKBJLLOAHGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_FKBJLLOAHGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEPJNAFFDKF = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JEPJNAFFDKF { static constexpr ::std::uintptr_t rva = 0xCF37140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPJNAFFDKF"; using Fn = Fn_JEPJNAFFDKF; };
    ::System::Void JEPJNAFFDKF(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGFNMNGJPIC_JEPJNAFFDKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGFNMNGJPIC_JEPJNAFFDKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGFNMNGJPIC) == 0x48, "OGFNMNGJPIC size mismatch");
static_assert(offsetof(OGFNMNGJPIC, GCBMADOEPOA) == 0x10, "OGFNMNGJPIC.GCBMADOEPOA offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, m_DamageFP_k_u_BackingField) == 0x18, "OGFNMNGJPIC.m_DamageFP_k_u_BackingField offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, FMABLBJLKBJ) == 0x20, "OGFNMNGJPIC.FMABLBJLKBJ offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, BCMEPPEAKFD) == 0x28, "OGFNMNGJPIC.BCMEPPEAKFD offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, GAJICDKPHPA) == 0x2C, "OGFNMNGJPIC.GAJICDKPHPA offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, BNCKFPAGOMF) == 0x30, "OGFNMNGJPIC.BNCKFPAGOMF offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, OKMHKBOJBOB) == 0x34, "OGFNMNGJPIC.OKMHKBOJBOB offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, ACCJKGEKHKP) == 0x38, "OGFNMNGJPIC.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(OGFNMNGJPIC, m_TotalDamage_k_u_BackingField) == 0x40, "OGFNMNGJPIC.m_TotalDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
