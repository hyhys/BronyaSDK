#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGamePredicateConfig.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CA820)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3CEA10)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CA830)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3CC380)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3CEA60)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_ByRandom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10630u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftRandomMin = 0x20u;
    static constexpr ::std::size_t kField_LeftRandomMax = 0x24u;
    static constexpr ::std::size_t kField_RightValue = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CA820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3CEA10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CA830u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3CC380u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3CEA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_ByRandom_TypeDefinitionIndex = 10630u;
#pragma pack(push, 1)
class ST_ByRandom : public ::RPG::Client::LittleGameShare::LittleGamePredicateConfig {
public:
    ::System::Int32 LeftRandomMin; // 0x20
    ::System::Int32 LeftRandomMax; // 0x24
    ::System::Int32 RightValue; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_ByRandom**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3CEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_ByRandom** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_ByRandom**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_ByRandom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::LittleGameShare::ST_ByRandom**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3CC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::Client::LittleGameShare::ST_ByRandom** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::LittleGameShare::ST_ByRandom**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3CEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::Client::LittleGameShare::ST_ByRandom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_BYRANDOM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_ByRandom) == 0x30, "ST_ByRandom size mismatch");
static_assert(offsetof(ST_ByRandom, LeftRandomMin) == 0x20, "ST_ByRandom.LeftRandomMin offset mismatch");
static_assert(offsetof(ST_ByRandom, LeftRandomMax) == 0x24, "ST_ByRandom.LeftRandomMax offset mismatch");
static_assert(offsetof(ST_ByRandom, RightValue) == 0x28, "ST_ByRandom.RightValue offset mismatch");
static_assert(offsetof(ST_ByRandom, CompareType) == 0x2C, "ST_ByRandom.CompareType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
