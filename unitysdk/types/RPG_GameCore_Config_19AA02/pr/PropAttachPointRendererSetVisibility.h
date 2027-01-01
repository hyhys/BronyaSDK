#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA35DD0)
#define RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA35D80)
#define RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA35E00)

namespace RPG::GameCore {
namespace offsets {
struct PropAttachPointRendererSetVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21380u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Visible = 0x18u;
    static constexpr ::std::size_t kField_AttachPoints = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA35DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA35D80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA35E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropAttachPointRendererSetVisibility_TypeDefinitionIndex = 21380u;
#pragma pack(push, 1)
class PropAttachPointRendererSetVisibility : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Visible; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* AttachPoints; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA35DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttachPointRendererSetVisibility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA35D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropAttachPointRendererSetVisibility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttachPointRendererSetVisibility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttachPointRendererSetVisibility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA35E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropAttachPointRendererSetVisibility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttachPointRendererSetVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTACHPOINTRENDERERSETVISIBILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropAttachPointRendererSetVisibility) == 0x30, "PropAttachPointRendererSetVisibility size mismatch");
static_assert(offsetof(PropAttachPointRendererSetVisibility, Visible) == 0x18, "PropAttachPointRendererSetVisibility.Visible offset mismatch");
static_assert(offsetof(PropAttachPointRendererSetVisibility, AttachPoints) == 0x20, "PropAttachPointRendererSetVisibility.AttachPoints offset mismatch");
static_assert(offsetof(PropAttachPointRendererSetVisibility, TargetType) == 0x28, "PropAttachPointRendererSetVisibility.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
