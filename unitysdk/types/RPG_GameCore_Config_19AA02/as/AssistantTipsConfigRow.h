#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistantRuleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BBBD0)
#define RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4BB9D0)

namespace RPG::GameCore {
namespace offsets {
struct AssistantTipsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13108u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_TipsRule = 0x18u;
    static constexpr ::std::size_t kField_TipsID = 0x1Cu;
    static constexpr ::std::size_t kField_Content = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BBBD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4BB9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistantTipsConfigRow_TypeDefinitionIndex = 13108u;
#pragma pack(push, 1)
class AssistantTipsConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::AssistantRuleType TipsRule; // 0x18
    ::System::UInt32 TipsID; // 0x1C
    ::RPG::Client::TextID Content; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistantTipsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4BB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistantTipsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistantTipsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTANTTIPSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistantTipsConfigRow) == 0x30, "AssistantTipsConfigRow size mismatch");
static_assert(offsetof(AssistantTipsConfigRow, ParamList) == 0x10, "AssistantTipsConfigRow.ParamList offset mismatch");
static_assert(offsetof(AssistantTipsConfigRow, TipsRule) == 0x18, "AssistantTipsConfigRow.TipsRule offset mismatch");
static_assert(offsetof(AssistantTipsConfigRow, TipsID) == 0x1C, "AssistantTipsConfigRow.TipsID offset mismatch");
static_assert(offsetof(AssistantTipsConfigRow, Content) == 0x20, "AssistantTipsConfigRow.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
