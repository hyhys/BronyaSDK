#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildItemDynamicBindValue.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"

#define RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET UNITYSDK_OFFSET(0xF761CB0)
#define RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF761C20)

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildItemDynamicBindValue_FSV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72035u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorSavedName = 0x10u;
    static constexpr ::std::size_t kField_FloorSavedValue = 0x18u;
    static constexpr ::std::size_t kField_Compare = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF761CB0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF761C20u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildItemDynamicBindValue_FSV_TypeDefinitionIndex = 72035u;
#pragma pack(push, 1)
class TrainPartyBuildItemDynamicBindValue_FSV : public ::RPG::Client::TrainPartyBuildItemDynamicBindValue {
public:
    ::System::String* FloorSavedName; // 0x10
    ::System::Int16 FloorSavedValue; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::CompareType Compare; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF761CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF761C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildItemDynamicBindValue_FSV) == 0x20, "TrainPartyBuildItemDynamicBindValue_FSV size mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, FloorSavedName) == 0x10, "TrainPartyBuildItemDynamicBindValue_FSV.FloorSavedName offset mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, FloorSavedValue) == 0x18, "TrainPartyBuildItemDynamicBindValue_FSV.FloorSavedValue offset mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, Compare) == 0x1C, "TrainPartyBuildItemDynamicBindValue_FSV.Compare offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
