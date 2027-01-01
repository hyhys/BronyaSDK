#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"

#define RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E1A90)
#define RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E1A60)
#define RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E1AA0)

namespace RPG::GameCore {
namespace offsets {
struct AICompareCustomValueSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16124u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomValueKey = 0x10u;
    static constexpr ::std::size_t kField_CompareType = 0x18u;
    static constexpr ::std::size_t kField_CompareTarget = 0x1Cu;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E1A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E1A60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E1AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICompareCustomValueSelector_TypeDefinitionIndex = 16124u;
#pragma pack(push, 1)
class AICompareCustomValueSelector : public ::RPG::GameCore::AISelector {
public:
    ::System::String* CustomValueKey; // 0x10
    ::RPG::GameCore::CompareType CompareType; // 0x18
    ::System::Int32 CompareTarget; // 0x1C
    ::System::Boolean InverseResultFlag; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AICompareCustomValueSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AICompareCustomValueSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AICompareCustomValueSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AICompareCustomValueSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AICompareCustomValueSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AICompareCustomValueSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPARECUSTOMVALUESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICompareCustomValueSelector) == 0x28, "AICompareCustomValueSelector size mismatch");
static_assert(offsetof(AICompareCustomValueSelector, CustomValueKey) == 0x10, "AICompareCustomValueSelector.CustomValueKey offset mismatch");
static_assert(offsetof(AICompareCustomValueSelector, CompareType) == 0x18, "AICompareCustomValueSelector.CompareType offset mismatch");
static_assert(offsetof(AICompareCustomValueSelector, CompareTarget) == 0x1C, "AICompareCustomValueSelector.CompareTarget offset mismatch");
static_assert(offsetof(AICompareCustomValueSelector, InverseResultFlag) == 0x20, "AICompareCustomValueSelector.InverseResultFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
