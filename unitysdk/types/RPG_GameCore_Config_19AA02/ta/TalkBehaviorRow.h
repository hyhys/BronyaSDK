#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParaType.h"

#define RPG_GAMECORE_TALKBEHAVIORROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCADDF0)
#define RPG_GAMECORE_TALKBEHAVIORROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCADB60)

namespace RPG::GameCore {
namespace offsets {
struct TalkBehaviorRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15739u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomString = 0x10u;
    static constexpr ::std::size_t kField_ParaList = 0x18u;
    static constexpr ::std::size_t kField_ParaInt = 0x20u;
    static constexpr ::std::size_t kField_CurrencyItem = 0x24u;
    static constexpr ::std::size_t kField_ParaType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_BehaviorType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCADDF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCADB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkBehaviorRow_TypeDefinitionIndex = 15739u;
#pragma pack(push, 1)
class TalkBehaviorRow : public ::Il2CppObject {
public:
    ::System::String* CustomString; // 0x10
    ::Il2CppArray<::System::UInt32>* ParaList; // 0x18
    ::System::UInt32 ParaInt; // 0x20
    ::System::UInt32 CurrencyItem; // 0x24
    ::RPG::GameCore::ParaType ParaType; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 BehaviorType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKBEHAVIORROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKBEHAVIORROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkBehaviorRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCADB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkBehaviorRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKBEHAVIORROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkBehaviorRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKBEHAVIORROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkBehaviorRow) == 0x38, "TalkBehaviorRow size mismatch");
static_assert(offsetof(TalkBehaviorRow, CustomString) == 0x10, "TalkBehaviorRow.CustomString offset mismatch");
static_assert(offsetof(TalkBehaviorRow, ParaList) == 0x18, "TalkBehaviorRow.ParaList offset mismatch");
static_assert(offsetof(TalkBehaviorRow, ParaInt) == 0x20, "TalkBehaviorRow.ParaInt offset mismatch");
static_assert(offsetof(TalkBehaviorRow, CurrencyItem) == 0x24, "TalkBehaviorRow.CurrencyItem offset mismatch");
static_assert(offsetof(TalkBehaviorRow, ParaType) == 0x28, "TalkBehaviorRow.ParaType offset mismatch");
static_assert(offsetof(TalkBehaviorRow, ID) == 0x2C, "TalkBehaviorRow.ID offset mismatch");
static_assert(offsetof(TalkBehaviorRow, BehaviorType) == 0x30, "TalkBehaviorRow.BehaviorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
