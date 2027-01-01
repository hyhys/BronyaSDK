#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5EC240)
#define RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5EC210)
#define RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5EC250)
#define RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5EC400)
#define RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5EC430)

namespace RPG::GameCore {
namespace offsets {
struct ByMuseumProjectorThemeNum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21535u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ThemeNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5EC240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5EC210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5EC250u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5EC400u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5EC430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByMuseumProjectorThemeNum_TypeDefinitionIndex = 21535u;
#pragma pack(push, 1)
class ByMuseumProjectorThemeNum : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::UInt32 ThemeNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5EC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByMuseumProjectorThemeNum**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5EC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByMuseumProjectorThemeNum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByMuseumProjectorThemeNum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByMuseumProjectorThemeNum*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5EC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByMuseumProjectorThemeNum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByMuseumProjectorThemeNum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByMuseumProjectorThemeNum**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5EC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByMuseumProjectorThemeNum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByMuseumProjectorThemeNum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByMuseumProjectorThemeNum*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5EC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByMuseumProjectorThemeNum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByMuseumProjectorThemeNum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYMUSEUMPROJECTORTHEMENUM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByMuseumProjectorThemeNum) == 0x30, "ByMuseumProjectorThemeNum size mismatch");
static_assert(offsetof(ByMuseumProjectorThemeNum, TargetType) == 0x20, "ByMuseumProjectorThemeNum.TargetType offset mismatch");
static_assert(offsetof(ByMuseumProjectorThemeNum, ThemeNum) == 0x28, "ByMuseumProjectorThemeNum.ThemeNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
