#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5D430)
#define RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5D3F0)
#define RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5D440)

namespace RPG::GameCore {
namespace offsets {
struct WaitRotatableRegionChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22241u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegionID = 0x20u;
    static constexpr ::std::size_t kField_IsEnter = 0x24u;
    static constexpr ::std::size_t kField_OnChange = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5D430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5D3F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5D440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitRotatableRegionChange_TypeDefinitionIndex = 22241u;
#pragma pack(push, 1)
class WaitRotatableRegionChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::System::Int32 RegionID; // 0x20
    ::System::Boolean IsEnter; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRotatableRegionChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRotatableRegionChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRotatableRegionChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRotatableRegionChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRotatableRegionChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRotatableRegionChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROTATABLEREGIONCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitRotatableRegionChange) == 0x30, "WaitRotatableRegionChange size mismatch");
static_assert(offsetof(WaitRotatableRegionChange, RegionID) == 0x20, "WaitRotatableRegionChange.RegionID offset mismatch");
static_assert(offsetof(WaitRotatableRegionChange, IsEnter) == 0x24, "WaitRotatableRegionChange.IsEnter offset mismatch");
static_assert(offsetof(WaitRotatableRegionChange, OnChange) == 0x28, "WaitRotatableRegionChange.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
