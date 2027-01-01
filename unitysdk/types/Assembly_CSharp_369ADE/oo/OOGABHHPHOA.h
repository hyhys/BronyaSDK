#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOGABHHPHOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD080D30)
#define OOGABHHPHOA_PELAECEAGDO_OFFSET UNITYSDK_OFFSET(0xD080D90)
#define OOGABHHPHOA_HOPJPEAOEKF_OFFSET UNITYSDK_OFFSET(0xD081270)
#define OOGABHHPHOA_AFKLPOEPOPK_OFFSET UNITYSDK_OFFSET(0xD081670)
#define OOGABHHPHOA_OEFBEEFDDHH_OFFSET UNITYSDK_OFFSET(0xD081930)
#define OOGABHHPHOA_FKKLCFMNPIJ_OFFSET UNITYSDK_OFFSET(0xD081040)

namespace offsets {
struct OOGABHHPHOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD080D30u;
    static constexpr ::std::uintptr_t kRva_PELAECEAGDO = 0xD080D90u;
    static constexpr ::std::uintptr_t kRva_HOPJPEAOEKF = 0xD081270u;
    static constexpr ::std::uintptr_t kRva_AFKLPOEPOPK = 0xD081670u;
    static constexpr ::std::uintptr_t kRva_OEFBEEFDDHH = 0xD081930u;
    static constexpr ::std::uintptr_t kRva_FKKLCFMNPIJ = 0xD081040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOGABHHPHOA_TypeDefinitionIndex = 81090u;
#pragma pack(push, 1)
class OOGABHHPHOA : public ::Il2CppObject {
public:
    using u_u_c = ::OOGABHHPHOA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD080D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PELAECEAGDO = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_PELAECEAGDO { static constexpr ::std::uintptr_t rva = 0xD080D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELAECEAGDO"; using Fn = Fn_PELAECEAGDO; };
    ::OKIBCDEFAAM* PELAECEAGDO(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_PELAECEAGDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_PELAECEAGDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOPJPEAOEKF = ::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOPJPEAOEKF { static constexpr ::std::uintptr_t rva = 0xD081270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPJPEAOEKF"; using Fn = Fn_HOPJPEAOEKF; };
    ::OKIBCDEFAAM* HOPJPEAOEKF(::MHFNOFEKGJJ* a1, ::System::UInt32 a2, ::RPG::GameCore::DiceyDungeonSkillEffectType a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_HOPJPEAOEKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_HOPJPEAOEKF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AFKLPOEPOPK = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFKLPOEPOPK { static constexpr ::std::uintptr_t rva = 0xD081670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFKLPOEPOPK"; using Fn = Fn_AFKLPOEPOPK; };
    ::OKIBCDEFAAM* AFKLPOEPOPK(::OKIBCDEFAAM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_AFKLPOEPOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_AFKLPOEPOPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEFBEEFDDHH = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_OEFBEEFDDHH { static constexpr ::std::uintptr_t rva = 0xD081930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFBEEFDDHH"; using Fn = Fn_OEFBEEFDDHH; };
    ::OKIBCDEFAAM* OEFBEEFDDHH(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_OEFBEEFDDHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_OEFBEEFDDHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKLCFMNPIJ = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKKLCFMNPIJ { static constexpr ::std::uintptr_t rva = 0xD081040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKLCFMNPIJ"; using Fn = Fn_FKKLCFMNPIJ; };
    ::OKIBCDEFAAM* FKKLCFMNPIJ(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOGABHHPHOA_FKKLCFMNPIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOGABHHPHOA_FKKLCFMNPIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOGABHHPHOA) == 0x10, "OOGABHHPHOA size mismatch");
UNITYSDK_DIAG_POP
