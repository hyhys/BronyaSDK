#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYACTIVITYQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49A6F0)
#define RPG_GAMECORE_ALLEYACTIVITYQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49A500)

namespace RPG::GameCore {
namespace offsets {
struct AlleyActivityQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_SubTab = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_MainTabTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49A6F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyActivityQuestRow_TypeDefinitionIndex = 13066u;
#pragma pack(push, 1)
class AlleyActivityQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 SubTab; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::Client::TextID MainTabTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYACTIVITYQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYACTIVITYQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyActivityQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyActivityQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYACTIVITYQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyActivityQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYACTIVITYQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyActivityQuestRow) == 0x30, "AlleyActivityQuestRow size mismatch");
static_assert(offsetof(AlleyActivityQuestRow, QuestList) == 0x10, "AlleyActivityQuestRow.QuestList offset mismatch");
static_assert(offsetof(AlleyActivityQuestRow, SubTab) == 0x18, "AlleyActivityQuestRow.SubTab offset mismatch");
static_assert(offsetof(AlleyActivityQuestRow, ID) == 0x1C, "AlleyActivityQuestRow.ID offset mismatch");
static_assert(offsetof(AlleyActivityQuestRow, MainTabTitle) == 0x20, "AlleyActivityQuestRow.MainTabTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
