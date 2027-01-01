#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_TARGETSORTBYAITAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC7EC0)
#define RPG_GAMECORE_TARGETSORTBYAITAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC7E70)
#define RPG_GAMECORE_TARGETSORTBYAITAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC7ED0)
#define RPG_GAMECORE_TARGETSORTBYAITAG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC8050)
#define RPG_GAMECORE_TARGETSORTBYAITAG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC80A0)

namespace RPG::GameCore {
namespace offsets {
struct TargetSortByAITag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25098u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AITagKey = 0x10u;
    static constexpr ::std::size_t kField_HighestFirst = 0x18u;
    static constexpr ::std::size_t kField_MaxClamp = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC7EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC7E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC7ED0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC8050u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC80A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetSortByAITag_TypeDefinitionIndex = 25098u;
#pragma pack(push, 1)
class TargetSortByAITag : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::System::String* AITagKey; // 0x10
    ::System::Boolean HighestFirst; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* MaxClamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYAITAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYAITAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByAITag**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByAITag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYAITAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByAITag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYAITAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByAITag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYAITAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYAITAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByAITag**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByAITag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYAITAG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByAITag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYAITAG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByAITag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYAITAG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYAITAG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetSortByAITag) == 0x28, "TargetSortByAITag size mismatch");
static_assert(offsetof(TargetSortByAITag, AITagKey) == 0x10, "TargetSortByAITag.AITagKey offset mismatch");
static_assert(offsetof(TargetSortByAITag, HighestFirst) == 0x18, "TargetSortByAITag.HighestFirst offset mismatch");
static_assert(offsetof(TargetSortByAITag, MaxClamp) == 0x20, "TargetSortByAITag.MaxClamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
