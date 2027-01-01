#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F562880)
#define RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F562840)
#define RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5628A0)
#define RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F562BF0)
#define RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F562C30)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareCountOfBaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24685u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_BaseTypeList = 0x28u;
    static constexpr ::std::size_t kField_BaseTypeKind = 0x30u;
    static constexpr ::std::size_t kField_BaseTypeSourceTarget = 0x38u;
    static constexpr ::std::size_t kField_SourceBaseTypeKind = 0x40u;
    static constexpr ::std::size_t kField_CompareType = 0x44u;
    static constexpr ::std::size_t kField_CompareValue = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F562880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F562840u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5628A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F562BF0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F562C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareCountOfBaseType_TypeDefinitionIndex = 24685u;
#pragma pack(push, 1)
class ByCompareCountOfBaseType : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::ByCompareCountOfBaseType__u_u_O;
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BaseTypeList; // 0x28
    ::RPG::GameCore::AvatarBaseTypeKind BaseTypeKind; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TargetEvaluator* BaseTypeSourceTarget; // 0x38
    ::RPG::GameCore::AvatarBaseTypeKind SourceBaseTypeKind; // 0x40
    ::RPG::GameCore::CompareType CompareType; // 0x44
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F562880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCountOfBaseType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F562840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareCountOfBaseType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCountOfBaseType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCountOfBaseType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5628A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareCountOfBaseType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCountOfBaseType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCountOfBaseType**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F562BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareCountOfBaseType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCountOfBaseType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCountOfBaseType*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F562C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareCountOfBaseType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCountOfBaseType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECOUNTOFBASETYPE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareCountOfBaseType) == 0x50, "ByCompareCountOfBaseType size mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, TargetType) == 0x20, "ByCompareCountOfBaseType.TargetType offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, BaseTypeList) == 0x28, "ByCompareCountOfBaseType.BaseTypeList offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, BaseTypeKind) == 0x30, "ByCompareCountOfBaseType.BaseTypeKind offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, BaseTypeSourceTarget) == 0x38, "ByCompareCountOfBaseType.BaseTypeSourceTarget offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, SourceBaseTypeKind) == 0x40, "ByCompareCountOfBaseType.SourceBaseTypeKind offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, CompareType) == 0x44, "ByCompareCountOfBaseType.CompareType offset mismatch");
static_assert(offsetof(ByCompareCountOfBaseType, CompareValue) == 0x48, "ByCompareCountOfBaseType.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
