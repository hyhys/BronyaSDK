#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_CLIENT_SWITCHHANDCOINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5FAC10)
#define RPG_CLIENT_SWITCHHANDCOINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF5FA850)

namespace RPG::Client {
namespace offsets {
struct SwitchHandCoinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_InstanceID = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5FAC10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF5FA850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandCoinData_TypeDefinitionIndex = 71149u;
#pragma pack(push, 1)
class SwitchHandCoinData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PropState State; // 0x10
    ::System::UInt32 InstanceID; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5FAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwitchHandCoinData* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF5FA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwitchHandCoinData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PropState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwitchHandCoinData* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandCoinData) == 0x20, "SwitchHandCoinData size mismatch");
static_assert(offsetof(SwitchHandCoinData, State) == 0x10, "SwitchHandCoinData.State offset mismatch");
static_assert(offsetof(SwitchHandCoinData, InstanceID) == 0x14, "SwitchHandCoinData.InstanceID offset mismatch");
static_assert(offsetof(SwitchHandCoinData, GroupID) == 0x18, "SwitchHandCoinData.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
