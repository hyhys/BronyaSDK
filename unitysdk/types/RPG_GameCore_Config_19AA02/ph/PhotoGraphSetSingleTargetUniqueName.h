#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphFindNpc.h"

#define RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D5D30)
#define RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D5CE0)
#define RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D5D40)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSetSingleTargetUniqueName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D5D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D5CE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D5D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSetSingleTargetUniqueName_TypeDefinitionIndex = 22661u;
#pragma pack(push, 1)
class PhotoGraphSetSingleTargetUniqueName : public ::RPG::GameCore::PhotoGraphFindNpc {
public:
    ::RPG::GameCore::DynamicString* UniqueName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETSINGLETARGETUNIQUENAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSetSingleTargetUniqueName) == 0x28, "PhotoGraphSetSingleTargetUniqueName size mismatch");
static_assert(offsetof(PhotoGraphSetSingleTargetUniqueName, UniqueName) == 0x20, "PhotoGraphSetSingleTargetUniqueName.UniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
