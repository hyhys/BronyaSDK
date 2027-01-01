#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F427280)
#define RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F427120)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRelicBoxQuestTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12765u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabID = 0x10u;
    static constexpr ::std::size_t kField_TabName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F427280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F427120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRelicBoxQuestTabRow_TypeDefinitionIndex = 12765u;
#pragma pack(push, 1)
class ActivityRelicBoxQuestTabRow : public ::Il2CppObject {
public:
    ::System::UInt32 TabID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID TabName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F427280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRelicBoxQuestTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F427120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRelicBoxQuestTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRelicBoxQuestTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRELICBOXQUESTTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRelicBoxQuestTabRow) == 0x28, "ActivityRelicBoxQuestTabRow size mismatch");
static_assert(offsetof(ActivityRelicBoxQuestTabRow, TabID) == 0x10, "ActivityRelicBoxQuestTabRow.TabID offset mismatch");
static_assert(offsetof(ActivityRelicBoxQuestTabRow, TabName) == 0x18, "ActivityRelicBoxQuestTabRow.TabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
