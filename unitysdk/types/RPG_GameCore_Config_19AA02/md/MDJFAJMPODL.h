#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MDJFAJMPODL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DB480)
#define MDJFAJMPODL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DB440)
#define MDJFAJMPODL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DB490)

namespace offsets {
struct MDJFAJMPODL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20890u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNCFBGANPCD = 0x18u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x20u;
    static constexpr ::std::size_t kField_LADICPOACOE = 0x28u;
    static constexpr ::std::size_t kField_ODNBACCMKHM = 0x30u;
    static constexpr ::std::size_t kField_JKODDAJDOJO = 0x38u;
    static constexpr ::std::size_t kField_IANCHJFBKFC = 0x3Au;
    static constexpr ::std::size_t kField_HNMFDELHIEK = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DB480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1DB440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1DB490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJFAJMPODL_TypeDefinitionIndex = 20890u;
#pragma pack(push, 1)
class MDJFAJMPODL : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DNCFBGANPCD; // 0x18
    ::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LADICPOACOE; // 0x28
    ::RPG::GameCore::DynamicFloat* ODNBACCMKHM; // 0x30
    ::RPG::GameCore::FateRinCardPileType JKODDAJDOJO; // 0x38
    ::RPG::GameCore::FateRinCardPileType IANCHJFBKFC; // 0x3A
    ::System::Boolean HNMFDELHIEK; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJFAJMPODL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJFAJMPODL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MDJFAJMPODL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1DB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDJFAJMPODL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJFAJMPODL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDJFAJMPODL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJFAJMPODL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MDJFAJMPODL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDJFAJMPODL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJFAJMPODL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDJFAJMPODL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJFAJMPODL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJFAJMPODL) == 0x40, "MDJFAJMPODL size mismatch");
static_assert(offsetof(MDJFAJMPODL, DNCFBGANPCD) == 0x18, "MDJFAJMPODL.DNCFBGANPCD offset mismatch");
static_assert(offsetof(MDJFAJMPODL, HCDEOKNIGKG) == 0x20, "MDJFAJMPODL.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(MDJFAJMPODL, LADICPOACOE) == 0x28, "MDJFAJMPODL.LADICPOACOE offset mismatch");
static_assert(offsetof(MDJFAJMPODL, ODNBACCMKHM) == 0x30, "MDJFAJMPODL.ODNBACCMKHM offset mismatch");
static_assert(offsetof(MDJFAJMPODL, JKODDAJDOJO) == 0x38, "MDJFAJMPODL.JKODDAJDOJO offset mismatch");
static_assert(offsetof(MDJFAJMPODL, IANCHJFBKFC) == 0x3A, "MDJFAJMPODL.IANCHJFBKFC offset mismatch");
static_assert(offsetof(MDJFAJMPODL, HNMFDELHIEK) == 0x3C, "MDJFAJMPODL.HNMFDELHIEK offset mismatch");
UNITYSDK_DIAG_POP
