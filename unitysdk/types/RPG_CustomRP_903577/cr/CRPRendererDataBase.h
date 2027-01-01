#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPScriptableRenderData.h"

#define RPG_CUSTOMRP_CRPRENDERERDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15A50)
#define RPG_CUSTOMRP_CRPRENDERERDATABASE_RELOADRES_OFFSET UNITYSDK_OFFSET(0x1EC15520)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CRPPostProcessData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15A50u;
    static constexpr ::std::uintptr_t kRva_ReloadRes = 0x1EC15520u;
    static constexpr int kSlot_ReloadRes = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererDataBase_TypeDefinitionIndex = 39455u;
#pragma pack(push, 1)
class CRPRendererDataBase : public ::RPG::CustomRP::CRPScriptableRenderData {
public:
    ::RPG::CustomRP::CustomPostProcessData* CRPPostProcessData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadRes { static constexpr ::std::uintptr_t rva = 0x1EC15520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReloadRes"; using Fn = Fn_ReloadRes; };
    ::System::Void ReloadRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATABASE_RELOADRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATABASE_RELOADRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReloadRes() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererDataBase) == 0x28, "CRPRendererDataBase size mismatch");
static_assert(offsetof(CRPRendererDataBase, CRPPostProcessData) == 0x20, "CRPRendererDataBase.CRPPostProcessData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
