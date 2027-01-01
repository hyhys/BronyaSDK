#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE47B3F0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_includeVariant = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 68311u;
#pragma pack(push, 1)
class GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Boolean includeVariant; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0) == 0x18, "GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0, includeVariant) == 0x10, "GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0.includeVariant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
