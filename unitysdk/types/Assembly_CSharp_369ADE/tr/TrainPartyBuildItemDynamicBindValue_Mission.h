#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildItemDynamicBindValue.h"

#define RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_CTOR_OFFSET UNITYSDK_OFFSET(0xF761D60)
#define RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF761CC0)

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildItemDynamicBindValue_Mission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72036u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF761D60u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF761CC0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildItemDynamicBindValue_Mission_TypeDefinitionIndex = 72036u;
#pragma pack(push, 1)
class TrainPartyBuildItemDynamicBindValue_Mission : public ::RPG::Client::TrainPartyBuildItemDynamicBindValue {
public:
    ::System::UInt32 SubMissionID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF761D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF761CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_MISSION_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildItemDynamicBindValue_Mission) == 0x18, "TrainPartyBuildItemDynamicBindValue_Mission size mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_Mission, SubMissionID) == 0x10, "TrainPartyBuildItemDynamicBindValue_Mission.SubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
