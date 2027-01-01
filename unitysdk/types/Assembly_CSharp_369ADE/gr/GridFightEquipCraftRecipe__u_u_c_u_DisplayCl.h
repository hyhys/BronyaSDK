#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE45D690)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67231u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleUID = 0x10u;
    static constexpr ::std::size_t kField_isElationLaughPointSource = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45D690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 67231u;
#pragma pack(push, 1)
class GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleUID; // 0x10
    ::System::Boolean isElationLaughPointSource; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0) == 0x18, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0, roleUID) == 0x10, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0.roleUID offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0, isElationLaughPointSource) == 0x14, "GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0.isElationLaughPointSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
