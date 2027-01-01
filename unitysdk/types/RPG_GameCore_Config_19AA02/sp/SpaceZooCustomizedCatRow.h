#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4D980)
#define RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4D7D0)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooCustomizedCatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12805u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChannelFeature = 0x10u;
    static constexpr ::std::size_t kField_AddCatID = 0x18u;
    static constexpr ::std::size_t kField_NotShowDialog = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4D980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4D7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooCustomizedCatRow_TypeDefinitionIndex = 12805u;
#pragma pack(push, 1)
class SpaceZooCustomizedCatRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChannelFeature; // 0x10
    ::System::UInt32 AddCatID; // 0x18
    ::System::Boolean NotShowDialog; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooCustomizedCatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooCustomizedCatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooCustomizedCatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCUSTOMIZEDCATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooCustomizedCatRow) == 0x20, "SpaceZooCustomizedCatRow size mismatch");
static_assert(offsetof(SpaceZooCustomizedCatRow, ChannelFeature) == 0x10, "SpaceZooCustomizedCatRow.ChannelFeature offset mismatch");
static_assert(offsetof(SpaceZooCustomizedCatRow, AddCatID) == 0x18, "SpaceZooCustomizedCatRow.AddCatID offset mismatch");
static_assert(offsetof(SpaceZooCustomizedCatRow, NotShowDialog) == 0x1C, "SpaceZooCustomizedCatRow.NotShowDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
