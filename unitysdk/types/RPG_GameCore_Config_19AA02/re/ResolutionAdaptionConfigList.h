#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D960)
#define RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7D880)

namespace RPG::GameCore {
namespace offsets {
struct ResolutionAdaptionConfigList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17923u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdaptionConfigList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7D960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7D880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolutionAdaptionConfigList_TypeDefinitionIndex = 17923u;
#pragma pack(push, 1)
class ResolutionAdaptionConfigList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::ResolutionAdaptionConfig*>* AdaptionConfigList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResolutionAdaptionConfigList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResolutionAdaptionConfigList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResolutionAdaptionConfigList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOLUTIONADAPTIONCONFIGLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolutionAdaptionConfigList) == 0x18, "ResolutionAdaptionConfigList size mismatch");
static_assert(offsetof(ResolutionAdaptionConfigList, AdaptionConfigList) == 0x10, "ResolutionAdaptionConfigList.AdaptionConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
