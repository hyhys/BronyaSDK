#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SCENETVMENUDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB42EC0)
#define RPG_GAMECORE_SCENETVMENUDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB42BC0)

namespace RPG::GameCore {
namespace offsets {
struct SceneTVMenuDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15085u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfAnAsset = 0x10u;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::size_t kField_SoundEvent = 0x20u;
    static constexpr ::std::size_t kField_PlayType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_Order = 0x34u;
    static constexpr ::std::size_t kField_ProgramGroupID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB42EC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB42BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneTVMenuDataRow_TypeDefinitionIndex = 15085u;
#pragma pack(push, 1)
class SceneTVMenuDataRow : public ::Il2CppObject {
public:
    ::System::String* IfAnAsset; // 0x10
    ::System::String* Asset; // 0x18
    ::System::String* SoundEvent; // 0x20
    ::System::Int32 PlayType; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::Single Duration; // 0x30
    ::System::Int32 Order; // 0x34
    ::System::Int32 ProgramGroupID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB42EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCENETVMENUDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCENETVMENUDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SceneTVMenuDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB42BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SceneTVMenuDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCENETVMENUDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SceneTVMenuDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCENETVMENUDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneTVMenuDataRow) == 0x40, "SceneTVMenuDataRow size mismatch");
static_assert(offsetof(SceneTVMenuDataRow, IfAnAsset) == 0x10, "SceneTVMenuDataRow.IfAnAsset offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, Asset) == 0x18, "SceneTVMenuDataRow.Asset offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, SoundEvent) == 0x20, "SceneTVMenuDataRow.SoundEvent offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, PlayType) == 0x28, "SceneTVMenuDataRow.PlayType offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, ID) == 0x2C, "SceneTVMenuDataRow.ID offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, Duration) == 0x30, "SceneTVMenuDataRow.Duration offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, Order) == 0x34, "SceneTVMenuDataRow.Order offset mismatch");
static_assert(offsetof(SceneTVMenuDataRow, ProgramGroupID) == 0x38, "SceneTVMenuDataRow.ProgramGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
