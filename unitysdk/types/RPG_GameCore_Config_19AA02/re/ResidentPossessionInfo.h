#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_RESIDENTPOSSESSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D540)
#define RPG_GAMECORE_RESIDENTPOSSESSIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7D350)

namespace RPG::GameCore {
namespace offsets {
struct ResidentPossessionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17138u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::size_t kField_LocalRotation = 0x2Cu;
    static constexpr ::std::size_t kField_LocalScale = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7D540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentPossessionInfo_TypeDefinitionIndex = 17138u;
#pragma pack(push, 1)
class ResidentPossessionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* AttachPoint; // 0x18
    ::RPG::MVector3 LocalPosition; // 0x20
    ::RPG::MVector3 LocalRotation; // 0x2C
    ::System::Single LocalScale; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResidentPossessionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentPossessionInfo) == 0x40, "ResidentPossessionInfo size mismatch");
static_assert(offsetof(ResidentPossessionInfo, Name) == 0x10, "ResidentPossessionInfo.Name offset mismatch");
static_assert(offsetof(ResidentPossessionInfo, AttachPoint) == 0x18, "ResidentPossessionInfo.AttachPoint offset mismatch");
static_assert(offsetof(ResidentPossessionInfo, LocalPosition) == 0x20, "ResidentPossessionInfo.LocalPosition offset mismatch");
static_assert(offsetof(ResidentPossessionInfo, LocalRotation) == 0x2C, "ResidentPossessionInfo.LocalRotation offset mismatch");
static_assert(offsetof(ResidentPossessionInfo, LocalScale) == 0x38, "ResidentPossessionInfo.LocalScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
