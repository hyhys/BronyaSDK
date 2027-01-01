#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE45EED0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67724u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_includeDressed = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 67724u;
#pragma pack(push, 1)
class GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::Boolean includeDressed; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0) == 0x18, "GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0, includeDressed) == 0x10, "GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0.includeDressed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
