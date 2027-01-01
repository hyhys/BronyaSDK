#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_TARGETFETCHAVATARBYID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB93E0)
#define RPG_GAMECORE_TARGETFETCHAVATARBYID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB93B0)
#define RPG_GAMECORE_TARGETFETCHAVATARBYID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB93F0)
#define RPG_GAMECORE_TARGETFETCHAVATARBYID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB94F0)
#define RPG_GAMECORE_TARGETFETCHAVATARBYID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB9520)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAvatarByID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_EnhancedID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB93E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB93B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB93F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB94F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB9520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchAvatarByID_TypeDefinitionIndex = 25070u;
#pragma pack(push, 1)
class TargetFetchAvatarByID : public ::RPG::GameCore::TargetEvaluator {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicFloat* EnhancedID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHAVATARBYID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHAVATARBYID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAvatarByID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAvatarByID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHAVATARBYID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAvatarByID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHAVATARBYID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAvatarByID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAvatarByID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHAVATARBYID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAvatarByID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHAVATARBYID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAvatarByID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAvatarByID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHAVATARBYID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAvatarByID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHAVATARBYID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAvatarByID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAvatarByID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHAVATARBYID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAvatarByID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHAVATARBYID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchAvatarByID) == 0x20, "TargetFetchAvatarByID size mismatch");
static_assert(offsetof(TargetFetchAvatarByID, AvatarID) == 0x10, "TargetFetchAvatarByID.AvatarID offset mismatch");
static_assert(offsetof(TargetFetchAvatarByID, EnhancedID) == 0x18, "TargetFetchAvatarByID.EnhancedID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
