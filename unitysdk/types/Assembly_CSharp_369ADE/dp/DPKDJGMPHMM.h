#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPKDJGMPHMM_CTOR_OFFSET UNITYSDK_OFFSET(0x144E55E0)
#define DPKDJGMPHMM_DFPCNKJFGBG_OFFSET UNITYSDK_OFFSET(0x144E30F0)
#define DPKDJGMPHMM_OBLHOALFOLJ_OFFSET UNITYSDK_OFFSET(0x144E4AF0)
#define DPKDJGMPHMM_GAEEMEGIFGO_OFFSET UNITYSDK_OFFSET(0x144E3210)
#define DPKDJGMPHMM_DMGNCLKJLPA_OFFSET UNITYSDK_OFFSET(0x144E3420)
#define DPKDJGMPHMM_NADHFDDFIID_OFFSET UNITYSDK_OFFSET(0x144E4EE0)
#define DPKDJGMPHMM_DHMMKBFEMFJ_OFFSET UNITYSDK_OFFSET(0x144E3730)
#define DPKDJGMPHMM_GIJJMOJLGIA_OFFSET UNITYSDK_OFFSET(0x144E3C90)
#define DPKDJGMPHMM_HOBDDGKOIBE_OFFSET UNITYSDK_OFFSET(0x144E4230)
#define DPKDJGMPHMM_FNFDFGNJBEM_OFFSET UNITYSDK_OFFSET(0x144E53C0)
#define DPKDJGMPHMM_HNCGJCMELJA_OFFSET UNITYSDK_OFFSET(0x144E54D0)
#define DPKDJGMPHMM_OJFOHGIMGIB_OFFSET UNITYSDK_OFFSET(0x144E47D0)

namespace offsets {
struct DPKDJGMPHMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDDMFLOCKGG = 0x10u;
    static constexpr ::std::size_t kField_PELCILIFOIC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E55E0u;
    static constexpr ::std::uintptr_t kRva_DFPCNKJFGBG = 0x144E30F0u;
    static constexpr ::std::uintptr_t kRva_OBLHOALFOLJ = 0x144E4AF0u;
    static constexpr ::std::uintptr_t kRva_GAEEMEGIFGO = 0x144E3210u;
    static constexpr ::std::uintptr_t kRva_DMGNCLKJLPA = 0x144E3420u;
    static constexpr ::std::uintptr_t kRva_NADHFDDFIID = 0x144E4EE0u;
    static constexpr ::std::uintptr_t kRva_DHMMKBFEMFJ = 0x144E3730u;
    static constexpr ::std::uintptr_t kRva_GIJJMOJLGIA = 0x144E3C90u;
    static constexpr ::std::uintptr_t kRva_HOBDDGKOIBE = 0x144E4230u;
    static constexpr ::std::uintptr_t kRva_FNFDFGNJBEM = 0x144E53C0u;
    static constexpr ::std::uintptr_t kRva_HNCGJCMELJA = 0x144E54D0u;
    static constexpr ::std::uintptr_t kRva_OJFOHGIMGIB = 0x144E47D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKDJGMPHMM_TypeDefinitionIndex = 84084u;
#pragma pack(push, 1)
class DPKDJGMPHMM : public ::Il2CppObject {
public:
    ::DCPJBCMKMIK* NDDMFLOCKGG; // 0x10
    ::System::Int32 PELCILIFOIC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFPCNKJFGBG = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*);
    struct Hook_DFPCNKJFGBG { static constexpr ::std::uintptr_t rva = 0x144E30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPCNKJFGBG"; using Fn = Fn_DFPCNKJFGBG; };
    ::System::Void DFPCNKJFGBG(::RPG::Client::PixAir::PixAirEquipBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_DFPCNKJFGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_DFPCNKJFGBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBLHOALFOLJ = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_OBLHOALFOLJ { static constexpr ::std::uintptr_t rva = 0x144E4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLHOALFOLJ"; using Fn = Fn_OBLHOALFOLJ; };
    ::RPG::Client::PixAir::PixAirEquipInstance* OBLHOALFOLJ(::RPG::Client::PixAir::PixAirEquipBar* a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_OBLHOALFOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_OBLHOALFOLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAEEMEGIFGO = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*);
    struct Hook_GAEEMEGIFGO { static constexpr ::std::uintptr_t rva = 0x144E3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEEMEGIFGO"; using Fn = Fn_GAEEMEGIFGO; };
    ::System::Void GAEEMEGIFGO(::RPG::Client::PixAir::PixAirEquipBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_GAEEMEGIFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_GAEEMEGIFGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGNCLKJLPA = ::Il2CppObject* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*);
    struct Hook_DMGNCLKJLPA { static constexpr ::std::uintptr_t rva = 0x144E3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGNCLKJLPA"; using Fn = Fn_DMGNCLKJLPA; };
    ::Il2CppObject* DMGNCLKJLPA(::RPG::Client::PixAir::PixAirEquipBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_DMGNCLKJLPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_DMGNCLKJLPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NADHFDDFIID = ::Il2CppObject* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_NADHFDDFIID { static constexpr ::std::uintptr_t rva = 0x144E4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADHFDDFIID"; using Fn = Fn_NADHFDDFIID; };
    ::Il2CppObject* NADHFDDFIID(::RPG::Client::PixAir::PixAirEquipBar* a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_NADHFDDFIID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_NADHFDDFIID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHMMKBFEMFJ = ::System::Void (*)(void*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*);
    struct Hook_DHMMKBFEMFJ { static constexpr ::std::uintptr_t rva = 0x144E3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMMKBFEMFJ"; using Fn = Fn_DHMMKBFEMFJ; };
    ::System::Void DHMMKBFEMFJ(::Il2CppList<::EPFHDFJPECH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_DHMMKBFEMFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_DHMMKBFEMFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIJJMOJLGIA = ::System::Void (*)(void*, ::AJOECLJGDKO*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*);
    struct Hook_GIJJMOJLGIA { static constexpr ::std::uintptr_t rva = 0x144E3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIJJMOJLGIA"; using Fn = Fn_GIJJMOJLGIA; };
    ::System::Void GIJJMOJLGIA(::AJOECLJGDKO* a1, ::Il2CppList<::EPFHDFJPECH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_GIJJMOJLGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJOECLJGDKO*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_GIJJMOJLGIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOBDDGKOIBE = ::System::Void (*)(void*, ::AJOECLJGDKO*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*);
    struct Hook_HOBDDGKOIBE { static constexpr ::std::uintptr_t rva = 0x144E4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBDDGKOIBE"; using Fn = Fn_HOBDDGKOIBE; };
    ::System::Void HOBDDGKOIBE(::AJOECLJGDKO* a1, ::Il2CppList<::EPFHDFJPECH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_HOBDDGKOIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJOECLJGDKO*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_HOBDDGKOIBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNFDFGNJBEM = ::System::Void (*)(void*, ::AJOECLJGDKO*, ::EPFHDFJPECH*, ::OJONFELBAFM*, const ::MethodInfo*);
    struct Hook_FNFDFGNJBEM { static constexpr ::std::uintptr_t rva = 0x144E53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFDFGNJBEM"; using Fn = Fn_FNFDFGNJBEM; };
    ::System::Void FNFDFGNJBEM(::AJOECLJGDKO* a1, ::EPFHDFJPECH* a2, ::OJONFELBAFM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_FNFDFGNJBEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJOECLJGDKO*, ::EPFHDFJPECH*, ::OJONFELBAFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_FNFDFGNJBEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNCGJCMELJA = ::System::Void (*)(void*, ::AJOECLJGDKO*, ::GOOGNAIABBN*, const ::MethodInfo*);
    struct Hook_HNCGJCMELJA { static constexpr ::std::uintptr_t rva = 0x144E54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNCGJCMELJA"; using Fn = Fn_HNCGJCMELJA; };
    ::System::Void HNCGJCMELJA(::AJOECLJGDKO* a1, ::GOOGNAIABBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_HNCGJCMELJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJOECLJGDKO*, ::GOOGNAIABBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_HNCGJCMELJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJFOHGIMGIB = ::System::Void (*)(void*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*);
    struct Hook_OJFOHGIMGIB { static constexpr ::std::uintptr_t rva = 0x144E47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFOHGIMGIB"; using Fn = Fn_OJFOHGIMGIB; };
    ::System::Void OJFOHGIMGIB(::Il2CppList<::EPFHDFJPECH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKDJGMPHMM_OJFOHGIMGIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKDJGMPHMM_OJFOHGIMGIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKDJGMPHMM) == 0x20, "DPKDJGMPHMM size mismatch");
static_assert(offsetof(DPKDJGMPHMM, NDDMFLOCKGG) == 0x10, "DPKDJGMPHMM.NDDMFLOCKGG offset mismatch");
static_assert(offsetof(DPKDJGMPHMM, PELCILIFOIC) == 0x18, "DPKDJGMPHMM.PELCILIFOIC offset mismatch");
UNITYSDK_DIAG_POP
