#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42F210)
#define RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42F050)

namespace RPG::GameCore {
namespace offsets {
struct ActivityVoracityInvasionProRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12974u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressDes = 0x10u;
    static constexpr ::std::size_t kField_ActivityProgress = 0x20u;
    static constexpr ::std::size_t kField_RedPoint = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42F210u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42F050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVoracityInvasionProRow_TypeDefinitionIndex = 12974u;
#pragma pack(push, 1)
class ActivityVoracityInvasionProRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID ProgressDes; // 0x10
    ::System::Single ActivityProgress; // 0x20
    ::System::UInt32 RedPoint; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityVoracityInvasionProRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityVoracityInvasionProRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityVoracityInvasionProRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYVORACITYINVASIONPROROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVoracityInvasionProRow) == 0x28, "ActivityVoracityInvasionProRow size mismatch");
static_assert(offsetof(ActivityVoracityInvasionProRow, ProgressDes) == 0x10, "ActivityVoracityInvasionProRow.ProgressDes offset mismatch");
static_assert(offsetof(ActivityVoracityInvasionProRow, ActivityProgress) == 0x20, "ActivityVoracityInvasionProRow.ActivityProgress offset mismatch");
static_assert(offsetof(ActivityVoracityInvasionProRow, RedPoint) == 0x24, "ActivityVoracityInvasionProRow.RedPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
