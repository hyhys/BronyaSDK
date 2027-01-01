#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAJAEOICFGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FB0F0)
#define KAJAEOICFGP_PDCOKAIEKLC_OFFSET UNITYSDK_OFFSET(0xC1FB120)
#define KAJAEOICFGP_MLNGCABJCEP_OFFSET UNITYSDK_OFFSET(0xC1FB130)
#define KAJAEOICFGP_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC1FB140)
#define KAJAEOICFGP_ENJBOPDFOGK_OFFSET UNITYSDK_OFFSET(0xC1FB190)
#define KAJAEOICFGP_EDGPEMKPINB_OFFSET UNITYSDK_OFFSET(0xC1FB1E0)
#define KAJAEOICFGP_AGKJHPIKIED_OFFSET UNITYSDK_OFFSET(0xC1FB230)
#define KAJAEOICFGP_GNOMNKFIJMC_OFFSET UNITYSDK_OFFSET(0xC1FB280)
#define KAJAEOICFGP_JKIIEKLBAOM_OFFSET UNITYSDK_OFFSET(0xC1FB2D0)
#define KAJAEOICFGP_CGAEMMLOANP_OFFSET UNITYSDK_OFFSET(0xC1FB330)
#define KAJAEOICFGP_EAPAELCJODF_OFFSET UNITYSDK_OFFSET(0xC1FB3A0)
#define KAJAEOICFGP_OMJLNCKGJOK_OFFSET UNITYSDK_OFFSET(0xC1FB400)
#define KAJAEOICFGP_KNJNJHBLHJC_OFFSET UNITYSDK_OFFSET(0xC1FB460)
#define KAJAEOICFGP_KFIGIFIHPFO_OFFSET UNITYSDK_OFFSET(0xC1FB600)
#define KAJAEOICFGP_DBEONNEKDGO_OFFSET UNITYSDK_OFFSET(0xC1FB900)

namespace offsets {
struct KAJAEOICFGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x10u;
    static constexpr ::std::size_t kField_NECGGDJFGHP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FB0F0u;
    static constexpr ::std::uintptr_t kRva_PDCOKAIEKLC = 0xC1FB120u;
    static constexpr int kSlot_PDCOKAIEKLC = 4;
    static constexpr ::std::uintptr_t kRva_MLNGCABJCEP = 0xC1FB130u;
    static constexpr int kSlot_MLNGCABJCEP = 5;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC1FB140u;
    static constexpr int kSlot_JKEONEEPIHH = 7;
    static constexpr ::std::uintptr_t kRva_ENJBOPDFOGK = 0xC1FB190u;
    static constexpr int kSlot_ENJBOPDFOGK = 8;
    static constexpr ::std::uintptr_t kRva_EDGPEMKPINB = 0xC1FB1E0u;
    static constexpr int kSlot_EDGPEMKPINB = 9;
    static constexpr ::std::uintptr_t kRva_AGKJHPIKIED = 0xC1FB230u;
    static constexpr int kSlot_AGKJHPIKIED = 10;
    static constexpr ::std::uintptr_t kRva_GNOMNKFIJMC = 0xC1FB280u;
    static constexpr int kSlot_GNOMNKFIJMC = 11;
    static constexpr ::std::uintptr_t kRva_JKIIEKLBAOM = 0xC1FB2D0u;
    static constexpr int kSlot_JKIIEKLBAOM = 12;
    static constexpr ::std::uintptr_t kRva_CGAEMMLOANP = 0xC1FB330u;
    static constexpr int kSlot_CGAEMMLOANP = 13;
    static constexpr ::std::uintptr_t kRva_EAPAELCJODF = 0xC1FB3A0u;
    static constexpr int kSlot_EAPAELCJODF = 14;
    static constexpr ::std::uintptr_t kRva_OMJLNCKGJOK = 0xC1FB400u;
    static constexpr int kSlot_OMJLNCKGJOK = 15;
    static constexpr ::std::uintptr_t kRva_KNJNJHBLHJC = 0xC1FB460u;
    static constexpr int kSlot_KNJNJHBLHJC = 6;
    static constexpr ::std::uintptr_t kRva_KFIGIFIHPFO = 0xC1FB600u;
    static constexpr ::std::uintptr_t kRva_DBEONNEKDGO = 0xC1FB900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAJAEOICFGP_TypeDefinitionIndex = 58365u;
#pragma pack(push, 1)
class KAJAEOICFGP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightManager* KGCNPIEDOCA; // 0x10
    ::MBAHHBDJKKG* NECGGDJFGHP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDCOKAIEKLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PDCOKAIEKLC { static constexpr ::std::uintptr_t rva = 0xC1FB120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PDCOKAIEKLC"; using Fn = Fn_PDCOKAIEKLC; };
    ::System::Boolean PDCOKAIEKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_PDCOKAIEKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_PDCOKAIEKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PDCOKAIEKLC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLNGCABJCEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLNGCABJCEP { static constexpr ::std::uintptr_t rva = 0xC1FB130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLNGCABJCEP"; using Fn = Fn_MLNGCABJCEP; };
    ::System::Boolean MLNGCABJCEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_MLNGCABJCEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_MLNGCABJCEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLNGCABJCEP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC1FB140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JKEONEEPIHH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ENJBOPDFOGK = ::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*);
    struct Hook_ENJBOPDFOGK { static constexpr ::std::uintptr_t rva = 0xC1FB190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ENJBOPDFOGK"; using Fn = Fn_ENJBOPDFOGK; };
    ::RPG::GameCore::StageType ENJBOPDFOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_ENJBOPDFOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_ENJBOPDFOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::StageType CallVirtual_ENJBOPDFOGK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::StageType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EDGPEMKPINB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EDGPEMKPINB { static constexpr ::std::uintptr_t rva = 0xC1FB1E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EDGPEMKPINB"; using Fn = Fn_EDGPEMKPINB; };
    ::System::String* EDGPEMKPINB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_EDGPEMKPINB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_EDGPEMKPINB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EDGPEMKPINB() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AGKJHPIKIED = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGKJHPIKIED { static constexpr ::std::uintptr_t rva = 0xC1FB230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AGKJHPIKIED"; using Fn = Fn_AGKJHPIKIED; };
    ::System::String* AGKJHPIKIED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_AGKJHPIKIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_AGKJHPIKIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGKJHPIKIED() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GNOMNKFIJMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNOMNKFIJMC { static constexpr ::std::uintptr_t rva = 0xC1FB280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GNOMNKFIJMC"; using Fn = Fn_GNOMNKFIJMC; };
    ::System::Boolean GNOMNKFIJMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_GNOMNKFIJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_GNOMNKFIJMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNOMNKFIJMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JKIIEKLBAOM = ::System::Void (*)(void*, ::Il2CppList<::OBPDPGDFKGA>*, const ::MethodInfo*);
    struct Hook_JKIIEKLBAOM { static constexpr ::std::uintptr_t rva = 0xC1FB2D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JKIIEKLBAOM"; using Fn = Fn_JKIIEKLBAOM; };
    ::System::Void JKIIEKLBAOM(::Il2CppList<::OBPDPGDFKGA>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_JKIIEKLBAOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OBPDPGDFKGA>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_JKIIEKLBAOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKIIEKLBAOM(::Il2CppList<::OBPDPGDFKGA>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CGAEMMLOANP = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_CGAEMMLOANP { static constexpr ::std::uintptr_t rva = 0xC1FB330u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CGAEMMLOANP"; using Fn = Fn_CGAEMMLOANP; };
    ::System::Void CGAEMMLOANP(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_CGAEMMLOANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_CGAEMMLOANP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CGAEMMLOANP(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_EAPAELCJODF = ::System::Void (*)(void*, ::Il2CppList<::BMAIAAKIGGD>*, const ::MethodInfo*);
    struct Hook_EAPAELCJODF { static constexpr ::std::uintptr_t rva = 0xC1FB3A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EAPAELCJODF"; using Fn = Fn_EAPAELCJODF; };
    ::System::Void EAPAELCJODF(::Il2CppList<::BMAIAAKIGGD>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_EAPAELCJODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BMAIAAKIGGD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_EAPAELCJODF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EAPAELCJODF(::Il2CppList<::BMAIAAKIGGD>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OMJLNCKGJOK = ::System::Void (*)(void*, ::Il2CppList<::LDKPLFCLHFF>*, const ::MethodInfo*);
    struct Hook_OMJLNCKGJOK { static constexpr ::std::uintptr_t rva = 0xC1FB400u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OMJLNCKGJOK"; using Fn = Fn_OMJLNCKGJOK; };
    ::System::Void OMJLNCKGJOK(::Il2CppList<::LDKPLFCLHFF>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_OMJLNCKGJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LDKPLFCLHFF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_OMJLNCKGJOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OMJLNCKGJOK(::Il2CppList<::LDKPLFCLHFF>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_KNJNJHBLHJC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::AMEKLEEOBBI*, const ::MethodInfo*);
    struct Hook_KNJNJHBLHJC { static constexpr ::std::uintptr_t rva = 0xC1FB460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KNJNJHBLHJC"; using Fn = Fn_KNJNJHBLHJC; };
    ::System::Boolean KNJNJHBLHJC(::RPG::GameCore::GameEntity* a1, ::AMEKLEEOBBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_KNJNJHBLHJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::AMEKLEEOBBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_KNJNJHBLHJC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KNJNJHBLHJC(::RPG::GameCore::GameEntity* a1, ::AMEKLEEOBBI* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KFIGIFIHPFO = ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* (*)(::Il2CppArray<::RPG::GameCore::GridFightChargeType>*, const ::MethodInfo*);
    struct Hook_KFIGIFIHPFO { static constexpr ::std::uintptr_t rva = 0xC1FB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIGIFIHPFO"; using Fn = Fn_KFIGIFIHPFO; };
    static ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* KFIGIFIHPFO(::Il2CppArray<::RPG::GameCore::GridFightChargeType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_KFIGIFIHPFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* (*)(::Il2CppArray<::RPG::GameCore::GridFightChargeType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_KFIGIFIHPFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBEONNEKDGO = ::System::Boolean (*)(::RPG::GameCore::GridFightChargeType, ::RPG::GameCore::ActivityBeModelChargeHint*, const ::MethodInfo*);
    struct Hook_DBEONNEKDGO { static constexpr ::std::uintptr_t rva = 0xC1FB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEONNEKDGO"; using Fn = Fn_DBEONNEKDGO; };
    static ::System::Boolean DBEONNEKDGO(::RPG::GameCore::GridFightChargeType a1, ::RPG::GameCore::ActivityBeModelChargeHint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJAEOICFGP_DBEONNEKDGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightChargeType, ::RPG::GameCore::ActivityBeModelChargeHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJAEOICFGP_DBEONNEKDGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAJAEOICFGP) == 0x20, "KAJAEOICFGP size mismatch");
static_assert(offsetof(KAJAEOICFGP, KGCNPIEDOCA) == 0x10, "KAJAEOICFGP.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(KAJAEOICFGP, NECGGDJFGHP) == 0x18, "KAJAEOICFGP.NECGGDJFGHP offset mismatch");
UNITYSDK_DIAG_POP
