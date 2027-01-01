#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAHAGROWTHEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E55B0)

namespace RPG::Client {
namespace offsets {
struct GridFightAhaGrowthEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67971u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviousGrowthLevel = 0x10u;
    static constexpr ::std::size_t kField_BuyIndex = 0x14u;
    static constexpr ::std::size_t kField_UID = 0x18u;
    static constexpr ::std::size_t kField_PosIndex = 0x1Cu;
    static constexpr ::std::size_t kField_NewGrowthLevel = 0x20u;
    static constexpr ::std::size_t kField_IsRarityUp = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E55B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAhaGrowthEvent_TypeDefinitionIndex = 67971u;
#pragma pack(push, 1)
class GridFightAhaGrowthEvent : public ::Il2CppObject {
public:
    ::System::UInt32 PreviousGrowthLevel; // 0x10
    ::System::Int32 BuyIndex; // 0x14
    ::System::UInt32 UID; // 0x18
    ::System::UInt32 PosIndex; // 0x1C
    ::System::UInt32 NewGrowthLevel; // 0x20
    ::System::Boolean IsRarityUp; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHAGROWTHEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHAGROWTHEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAhaGrowthEvent) == 0x28, "GridFightAhaGrowthEvent size mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, PreviousGrowthLevel) == 0x10, "GridFightAhaGrowthEvent.PreviousGrowthLevel offset mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, BuyIndex) == 0x14, "GridFightAhaGrowthEvent.BuyIndex offset mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, UID) == 0x18, "GridFightAhaGrowthEvent.UID offset mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, PosIndex) == 0x1C, "GridFightAhaGrowthEvent.PosIndex offset mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, NewGrowthLevel) == 0x20, "GridFightAhaGrowthEvent.NewGrowthLevel offset mismatch");
static_assert(offsetof(GridFightAhaGrowthEvent, IsRarityUp) == 0x24, "GridFightAhaGrowthEvent.IsRarityUp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
