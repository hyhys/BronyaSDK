#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB20330)
#define RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB202B0)
#define RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB20370)
#define RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB20440)
#define RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB204C0)

namespace RPG::GameCore {
namespace offsets {
struct RtTargetFetchModifierBindSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_ModifierName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB20330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB202B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB20370u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB20440u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB204C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTargetFetchModifierBindSnapshot_TypeDefinitionIndex = 25352u;
#pragma pack(push, 1)
class RtTargetFetchModifierBindSnapshot : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
    ::RPG::GameCore::DynamicString* ModifierName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB20330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB20370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB20440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB204C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchModifierBindSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHMODIFIERBINDSNAPSHOT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTargetFetchModifierBindSnapshot) == 0x20, "RtTargetFetchModifierBindSnapshot size mismatch");
static_assert(offsetof(RtTargetFetchModifierBindSnapshot, TargetType) == 0x10, "RtTargetFetchModifierBindSnapshot.TargetType offset mismatch");
static_assert(offsetof(RtTargetFetchModifierBindSnapshot, ModifierName) == 0x18, "RtTargetFetchModifierBindSnapshot.ModifierName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
