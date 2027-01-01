#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRank.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRANKICONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426160)
#define RPG_GAMECORE_ACTIVITYRANKICONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F425AC0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRankIconRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11594u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonRankIconPath = 0x10u;
    static constexpr ::std::size_t kField_Text = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F426160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F425AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRankIconRow_TypeDefinitionIndex = 11594u;
#pragma pack(push, 1)
class ActivityRankIconRow : public ::Il2CppObject {
public:
    ::System::String* CommonRankIconPath; // 0x10
    ::RPG::Client::TextID Text; // 0x18
    ::RPG::GameCore::ActivityRank ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F426160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRANKICONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRANKICONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRankIconRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F425AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRankIconRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRANKICONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRankIconRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRANKICONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRankIconRow) == 0x30, "ActivityRankIconRow size mismatch");
static_assert(offsetof(ActivityRankIconRow, CommonRankIconPath) == 0x10, "ActivityRankIconRow.CommonRankIconPath offset mismatch");
static_assert(offsetof(ActivityRankIconRow, Text) == 0x18, "ActivityRankIconRow.Text offset mismatch");
static_assert(offsetof(ActivityRankIconRow, ID) == 0x28, "ActivityRankIconRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
