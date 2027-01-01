#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassPuzzleItemBase.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1FD150)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF1FCE00)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleStaticItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83613u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1FD150u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF1FCE00u;
    static constexpr int kSlot_RefreshObjectStatus = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleStaticItemBase_TypeDefinitionIndex = 83613u;
#pragma pack(push, 1)
class WormCompassPuzzleStaticItemBase : public ::RPG::Client::Prop::WormCompassPuzzleItemBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1FD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF1FCE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLESTATICITEMBASE_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleStaticItemBase) == 0x48, "WormCompassPuzzleStaticItemBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
