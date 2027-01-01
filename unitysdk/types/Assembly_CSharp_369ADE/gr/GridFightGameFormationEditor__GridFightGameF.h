#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A4330)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationRoleOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationRoleOption_TypeDefinitionIndex = 67359u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationRoleOption : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* Role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEOPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationRoleOption) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationRoleOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationRoleOption, Role) == 0x10, "GridFightGameFormationEditor__GridFightGameFormationRoleOption.Role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
