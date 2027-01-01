#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistantShowCaseType.h"

#define RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BBD40)
#define RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4BBBE0)

namespace RPG::GameCore {
namespace offsets {
struct AssistantTipsShowCaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13106u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TipsIDList = 0x10u;
    static constexpr ::std::size_t kField_ShowCase = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BBD40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4BBBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistantTipsShowCaseRow_TypeDefinitionIndex = 13106u;
#pragma pack(push, 1)
class AssistantTipsShowCaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TipsIDList; // 0x10
    ::RPG::GameCore::AssistantShowCaseType ShowCase; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistantTipsShowCaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4BBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistantTipsShowCaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistantTipsShowCaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTANTTIPSSHOWCASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistantTipsShowCaseRow) == 0x20, "AssistantTipsShowCaseRow size mismatch");
static_assert(offsetof(AssistantTipsShowCaseRow, TipsIDList) == 0x10, "AssistantTipsShowCaseRow.TipsIDList offset mismatch");
static_assert(offsetof(AssistantTipsShowCaseRow, ShowCase) == 0x18, "AssistantTipsShowCaseRow.ShowCase offset mismatch");
static_assert(offsetof(AssistantTipsShowCaseRow, ID) == 0x1C, "AssistantTipsShowCaseRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
