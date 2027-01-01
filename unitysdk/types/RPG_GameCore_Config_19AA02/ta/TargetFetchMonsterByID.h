#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_TARGETFETCHMONSTERBYID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCBCAF0)
#define RPG_GAMECORE_TARGETFETCHMONSTERBYID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCBCA50)
#define RPG_GAMECORE_TARGETFETCHMONSTERBYID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCBCB00)
#define RPG_GAMECORE_TARGETFETCHMONSTERBYID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCBCB90)
#define RPG_GAMECORE_TARGETFETCHMONSTERBYID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCBCBC0)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchMonsterByID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCBCAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCBCA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCBCB00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCBCB90u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCBCBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchMonsterByID_TypeDefinitionIndex = 25069u;
#pragma pack(push, 1)
class TargetFetchMonsterByID : public ::RPG::GameCore::TargetEvaluator {
public:
    ::System::UInt32 MonsterID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCBCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHMONSTERBYID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHMONSTERBYID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchMonsterByID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCBCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchMonsterByID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHMONSTERBYID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchMonsterByID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHMONSTERBYID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchMonsterByID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCBCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchMonsterByID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHMONSTERBYID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchMonsterByID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHMONSTERBYID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchMonsterByID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCBCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchMonsterByID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHMONSTERBYID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchMonsterByID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHMONSTERBYID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchMonsterByID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCBCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchMonsterByID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHMONSTERBYID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchMonsterByID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHMONSTERBYID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchMonsterByID) == 0x18, "TargetFetchMonsterByID size mismatch");
static_assert(offsetof(TargetFetchMonsterByID, MonsterID) == 0x10, "TargetFetchMonsterByID.MonsterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
