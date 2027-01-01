#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB42440)
#define RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB42380)
#define RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB424E0)

namespace RPG::GameCore {
namespace offsets {
struct ScalePropByCollectionProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21397u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MinScale = 0x20u;
    static constexpr ::std::size_t kField_MaxScale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB42440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB42380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB424E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScalePropByCollectionProgress_TypeDefinitionIndex = 21397u;
#pragma pack(push, 1)
class ScalePropByCollectionProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* MinScale; // 0x20
    ::RPG::GameCore::DynamicFloat* MaxScale; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB42440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScalePropByCollectionProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB42380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScalePropByCollectionProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScalePropByCollectionProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScalePropByCollectionProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScalePropByCollectionProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScalePropByCollectionProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCALEPROPBYCOLLECTIONPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScalePropByCollectionProgress) == 0x30, "ScalePropByCollectionProgress size mismatch");
static_assert(offsetof(ScalePropByCollectionProgress, TargetType) == 0x18, "ScalePropByCollectionProgress.TargetType offset mismatch");
static_assert(offsetof(ScalePropByCollectionProgress, MinScale) == 0x20, "ScalePropByCollectionProgress.MinScale offset mismatch");
static_assert(offsetof(ScalePropByCollectionProgress, MaxScale) == 0x28, "ScalePropByCollectionProgress.MaxScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
