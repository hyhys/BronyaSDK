#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_OPECAJNMBHB_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6C530)

namespace RPG::Client {
namespace offsets {
struct ModelUI3DModeConstraint__OPECAJNMBHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJEGPHCFBFH = 0x10u;
    static constexpr ::std::size_t kField_LPHDGEKELNH = 0x18u;
    static constexpr ::std::size_t kField_AGLDCHDGJIB = 0x20u;
    static constexpr ::std::size_t kField_CGCKKCPIBKB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6C530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModelUI3DModeConstraint__OPECAJNMBHB_TypeDefinitionIndex = 71662u;
#pragma pack(push, 1)
class ModelUI3DModeConstraint__OPECAJNMBHB : public ::Il2CppObject {
public:
    ::System::String* BJEGPHCFBFH; // 0x10
    ::RPG::Client::BaseShaderPropertyTransition* LPHDGEKELNH; // 0x18
    ::Il2CppList<::RPG::Client::ModelUI3DModeConstraint__CameraRotateScopeShaderTransition*>* AGLDCHDGJIB; // 0x20
    ::System::Single CGCKKCPIBKB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_OPECAJNMBHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_OPECAJNMBHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModelUI3DModeConstraint__OPECAJNMBHB) == 0x30, "ModelUI3DModeConstraint__OPECAJNMBHB size mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__OPECAJNMBHB, BJEGPHCFBFH) == 0x10, "ModelUI3DModeConstraint__OPECAJNMBHB.BJEGPHCFBFH offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__OPECAJNMBHB, LPHDGEKELNH) == 0x18, "ModelUI3DModeConstraint__OPECAJNMBHB.LPHDGEKELNH offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__OPECAJNMBHB, AGLDCHDGJIB) == 0x20, "ModelUI3DModeConstraint__OPECAJNMBHB.AGLDCHDGJIB offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__OPECAJNMBHB, CGCKKCPIBKB) == 0x28, "ModelUI3DModeConstraint__OPECAJNMBHB.CGCKKCPIBKB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
