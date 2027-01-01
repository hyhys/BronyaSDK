#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimContainerLogicOperator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphResultContainerType.h"

#define RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D58E0)
#define RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D5700)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphResultContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22656u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContainerType = 0x10u;
    static constexpr ::std::size_t kField_LogicOperator = 0x14u;
    static constexpr ::std::size_t kField_ChildResults = 0x18u;
    static constexpr ::std::size_t kField_ContainerFlagName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D58E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D5700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphResultContainer_TypeDefinitionIndex = 22656u;
#pragma pack(push, 1)
class PhotoGraphResultContainer : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PhotoGraphResultContainerType ContainerType; // 0x10
    ::RPG::GameCore::PhotoGraphAimContainerLogicOperator LogicOperator; // 0x14
    ::Il2CppArray<::RPG::GameCore::PhotoGraphResultContainer*>* ChildResults; // 0x18
    ::System::String* ContainerFlagName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphResultContainer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphResultContainer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphResultContainer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHRESULTCONTAINER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphResultContainer) == 0x28, "PhotoGraphResultContainer size mismatch");
static_assert(offsetof(PhotoGraphResultContainer, ContainerType) == 0x10, "PhotoGraphResultContainer.ContainerType offset mismatch");
static_assert(offsetof(PhotoGraphResultContainer, LogicOperator) == 0x14, "PhotoGraphResultContainer.LogicOperator offset mismatch");
static_assert(offsetof(PhotoGraphResultContainer, ChildResults) == 0x18, "PhotoGraphResultContainer.ChildResults offset mismatch");
static_assert(offsetof(PhotoGraphResultContainer, ContainerFlagName) == 0x20, "PhotoGraphResultContainer.ContainerFlagName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
