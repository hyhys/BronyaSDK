#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYTARGETLISTINTERSECTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FE270)
#define RPG_GAMECORE_BYTARGETLISTINTERSECTS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5FE230)
#define RPG_GAMECORE_BYTARGETLISTINTERSECTS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5FE280)
#define RPG_GAMECORE_BYTARGETLISTINTERSECTS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5FE500)
#define RPG_GAMECORE_BYTARGETLISTINTERSECTS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5FE540)

namespace RPG::GameCore {
namespace offsets {
struct ByTargetListIntersects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24909u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FirstTargetType = 0x20u;
    static constexpr ::std::size_t kField_FirstTargetAliveOnly = 0x28u;
    static constexpr ::std::size_t kField_SecondTargetType = 0x30u;
    static constexpr ::std::size_t kField_SecondTargetAliveOnly = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5FE270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5FE230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5FE280u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5FE500u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5FE540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByTargetListIntersects_TypeDefinitionIndex = 24909u;
#pragma pack(push, 1)
class ByTargetListIntersects : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* FirstTargetType; // 0x20
    ::System::Boolean FirstTargetAliveOnly; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::TargetEvaluator* SecondTargetType; // 0x30
    ::System::Boolean SecondTargetAliveOnly; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5FE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETLISTINTERSECTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETLISTINTERSECTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetListIntersects**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5FE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetListIntersects** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETLISTINTERSECTS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetListIntersects**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETLISTINTERSECTS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetListIntersects*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5FE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetListIntersects* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETLISTINTERSECTS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetListIntersects*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETLISTINTERSECTS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetListIntersects**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5FE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetListIntersects** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETLISTINTERSECTS_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetListIntersects**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETLISTINTERSECTS_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetListIntersects*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5FE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetListIntersects* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETLISTINTERSECTS_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetListIntersects*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETLISTINTERSECTS_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByTargetListIntersects) == 0x40, "ByTargetListIntersects size mismatch");
static_assert(offsetof(ByTargetListIntersects, FirstTargetType) == 0x20, "ByTargetListIntersects.FirstTargetType offset mismatch");
static_assert(offsetof(ByTargetListIntersects, FirstTargetAliveOnly) == 0x28, "ByTargetListIntersects.FirstTargetAliveOnly offset mismatch");
static_assert(offsetof(ByTargetListIntersects, SecondTargetType) == 0x30, "ByTargetListIntersects.SecondTargetType offset mismatch");
static_assert(offsetof(ByTargetListIntersects, SecondTargetAliveOnly) == 0x38, "ByTargetListIntersects.SecondTargetAliveOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
