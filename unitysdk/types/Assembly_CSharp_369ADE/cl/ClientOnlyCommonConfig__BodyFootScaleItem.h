#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_BODYFOOTSCALEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE15BA0)

namespace RPG::Client {
namespace offsets {
struct ClientOnlyCommonConfig__BodyFootScaleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62440u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Body = 0x10u;
    static constexpr ::std::size_t kField_FootScale = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE15BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientOnlyCommonConfig__BodyFootScaleItem_TypeDefinitionIndex = 62440u;
#pragma pack(push, 1)
class ClientOnlyCommonConfig__BodyFootScaleItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::BodySize Body; // 0x10
    ::RPG::MVector3 FootScale; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE15BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_BODYFOOTSCALEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_BODYFOOTSCALEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientOnlyCommonConfig__BodyFootScaleItem) == 0x20, "ClientOnlyCommonConfig__BodyFootScaleItem size mismatch");
static_assert(offsetof(ClientOnlyCommonConfig__BodyFootScaleItem, Body) == 0x10, "ClientOnlyCommonConfig__BodyFootScaleItem.Body offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig__BodyFootScaleItem, FootScale) == 0x14, "ClientOnlyCommonConfig__BodyFootScaleItem.FootScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
