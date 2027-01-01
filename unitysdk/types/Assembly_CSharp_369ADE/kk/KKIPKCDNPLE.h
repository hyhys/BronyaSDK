#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKIPKCDNPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC417CE0)
#define KKIPKCDNPLE_GET_ALLYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC4171B0)
#define KKIPKCDNPLE_SET_ALLYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC4171C0)
#define KKIPKCDNPLE_GET_ENEMYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC4171D0)
#define KKIPKCDNPLE_SET_ENEMYCHIMERAS_OFFSET UNITYSDK_OFFSET(0xC4171E0)
#define KKIPKCDNPLE_DJJJMLNDNHH_OFFSET UNITYSDK_OFFSET(0xC4171F0)
#define KKIPKCDNPLE_EOJLNDIPOHK_OFFSET UNITYSDK_OFFSET(0xC4176C0)
#define KKIPKCDNPLE_PDMGEKCCJNK_OFFSET UNITYSDK_OFFSET(0xC417250)
#define KKIPKCDNPLE_GAMKJOEPBKO_OFFSET UNITYSDK_OFFSET(0xC417720)
#define KKIPKCDNPLE_NAGCIEFMPGA_OFFSET UNITYSDK_OFFSET(0xC417960)
#define KKIPKCDNPLE_MMFOLOJJFIA_OFFSET UNITYSDK_OFFSET(0xC417A60)

namespace offsets {
struct KKIPKCDNPLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65934u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyChimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllyChimeras_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MHOGLAHCCED = 0x20u;
    static constexpr ::std::size_t kField_IAKDNNCLGAN = 0x24u;
    static constexpr ::std::size_t kField_ODNLKFEADMI = 0x28u;
    static constexpr ::std::size_t kField_PAKNNEFOEON = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC417CE0u;
    static constexpr ::std::uintptr_t kRva_get_AllyChimeras = 0xC4171B0u;
    static constexpr ::std::uintptr_t kRva_set_AllyChimeras = 0xC4171C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyChimeras = 0xC4171D0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyChimeras = 0xC4171E0u;
    static constexpr ::std::uintptr_t kRva_DJJJMLNDNHH = 0xC4171F0u;
    static constexpr ::std::uintptr_t kRva_EOJLNDIPOHK = 0xC4176C0u;
    static constexpr ::std::uintptr_t kRva_PDMGEKCCJNK = 0xC417250u;
    static constexpr ::std::uintptr_t kRva_GAMKJOEPBKO = 0xC417720u;
    static constexpr ::std::uintptr_t kRva_NAGCIEFMPGA = 0xC417960u;
    static constexpr ::std::uintptr_t kRva_MMFOLOJJFIA = 0xC417A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKIPKCDNPLE_TypeDefinitionIndex = 65934u;
#pragma pack(push, 1)
class KKIPKCDNPLE : public ::Il2CppObject {
public:
    using u_u_c = ::KKIPKCDNPLE__u_u_c;
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_EnemyChimeras_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_AllyChimeras_k_u_BackingField; // 0x18
    ::System::UInt32 MHOGLAHCCED; // 0x20
    ::System::Int32 IAKDNNCLGAN; // 0x24
    ::System::UInt32 ODNLKFEADMI; // 0x28
    ::System::Boolean PAKNNEFOEON; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC417CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyChimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyChimeras { static constexpr ::std::uintptr_t rva = 0xC4171B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyChimeras"; using Fn = Fn_get_AllyChimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_AllyChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_GET_ALLYCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_GET_ALLYCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyChimeras = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_AllyChimeras { static constexpr ::std::uintptr_t rva = 0xC4171C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyChimeras"; using Fn = Fn_set_AllyChimeras; };
    ::System::Void set_AllyChimeras(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_SET_ALLYCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_SET_ALLYCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyChimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyChimeras { static constexpr ::std::uintptr_t rva = 0xC4171D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyChimeras"; using Fn = Fn_get_EnemyChimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_EnemyChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_GET_ENEMYCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_GET_ENEMYCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyChimeras = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_EnemyChimeras { static constexpr ::std::uintptr_t rva = 0xC4171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyChimeras"; using Fn = Fn_set_EnemyChimeras; };
    ::System::Void set_EnemyChimeras(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_SET_ENEMYCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_SET_ENEMYCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJJJMLNDNHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJJJMLNDNHH { static constexpr ::std::uintptr_t rva = 0xC4171F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJJMLNDNHH"; using Fn = Fn_DJJJMLNDNHH; };
    ::System::Void DJJJMLNDNHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_DJJJMLNDNHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_DJJJMLNDNHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOJLNDIPOHK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOJLNDIPOHK { static constexpr ::std::uintptr_t rva = 0xC4176C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLNDIPOHK"; using Fn = Fn_EOJLNDIPOHK; };
    ::System::Void EOJLNDIPOHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_EOJLNDIPOHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_EOJLNDIPOHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMGEKCCJNK = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(::Il2CppObject*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_PDMGEKCCJNK { static constexpr ::std::uintptr_t rva = 0xC417250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMGEKCCJNK"; using Fn = Fn_PDMGEKCCJNK; };
    static ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* PDMGEKCCJNK(::Il2CppObject* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_PDMGEKCCJNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(::Il2CppObject*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_PDMGEKCCJNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAMKJOEPBKO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GAMKJOEPBKO { static constexpr ::std::uintptr_t rva = 0xC417720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMKJOEPBKO"; using Fn = Fn_GAMKJOEPBKO; };
    ::System::Int32 GAMKJOEPBKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_GAMKJOEPBKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_GAMKJOEPBKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAGCIEFMPGA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NAGCIEFMPGA { static constexpr ::std::uintptr_t rva = 0xC417960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGCIEFMPGA"; using Fn = Fn_NAGCIEFMPGA; };
    ::System::String* NAGCIEFMPGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_NAGCIEFMPGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_NAGCIEFMPGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFOLOJJFIA = ::System::String* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_MMFOLOJJFIA { static constexpr ::std::uintptr_t rva = 0xC417A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFOLOJJFIA"; using Fn = Fn_MMFOLOJJFIA; };
    static ::System::String* MMFOLOJJFIA(::System::UInt32 a1, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_MMFOLOJJFIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_MMFOLOJJFIA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKIPKCDNPLE) == 0x30, "KKIPKCDNPLE size mismatch");
static_assert(offsetof(KKIPKCDNPLE, m_EnemyChimeras_k_u_BackingField) == 0x10, "KKIPKCDNPLE.m_EnemyChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(KKIPKCDNPLE, m_AllyChimeras_k_u_BackingField) == 0x18, "KKIPKCDNPLE.m_AllyChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(KKIPKCDNPLE, MHOGLAHCCED) == 0x20, "KKIPKCDNPLE.MHOGLAHCCED offset mismatch");
static_assert(offsetof(KKIPKCDNPLE, IAKDNNCLGAN) == 0x24, "KKIPKCDNPLE.IAKDNNCLGAN offset mismatch");
static_assert(offsetof(KKIPKCDNPLE, ODNLKFEADMI) == 0x28, "KKIPKCDNPLE.ODNLKFEADMI offset mismatch");
static_assert(offsetof(KKIPKCDNPLE, PAKNNEFOEON) == 0x2C, "KKIPKCDNPLE.PAKNNEFOEON offset mismatch");
UNITYSDK_DIAG_POP
