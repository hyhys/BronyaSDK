#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MONOEFFECTLODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F960660)
#define RPG_GAMECORE_MONOEFFECTLODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F960520)

namespace RPG::GameCore {
namespace offsets {
struct MonoEffectLodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19919u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoundSize = 0x10u;
    static constexpr ::std::size_t kField_Lifetime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F960660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F960520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectLodDetail_TypeDefinitionIndex = 19919u;
#pragma pack(push, 1)
class MonoEffectLodDetail : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 BoundSize; // 0x10
    ::System::Single Lifetime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F960660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOEFFECTLODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOEFFECTLODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonoEffectLodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F960520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonoEffectLodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOEFFECTLODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonoEffectLodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOEFFECTLODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectLodDetail) == 0x20, "MonoEffectLodDetail size mismatch");
static_assert(offsetof(MonoEffectLodDetail, BoundSize) == 0x10, "MonoEffectLodDetail.BoundSize offset mismatch");
static_assert(offsetof(MonoEffectLodDetail, Lifetime) == 0x1C, "MonoEffectLodDetail.Lifetime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
