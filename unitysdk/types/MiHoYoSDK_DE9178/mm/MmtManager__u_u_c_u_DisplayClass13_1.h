#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE66EE0)

namespace MiHoYo::SDK {
namespace offsets {
struct MmtManager__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resultModel = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE66EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MmtManager__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 8090u;
#pragma pack(push, 1)
class MmtManager__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MmtManager__CheckResultModel* resultModel; // 0x10
    ::MiHoYo::SDK::MmtManager__u_u_c_u_DisplayClass13_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE66EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MmtManager__u_u_c_u_DisplayClass13_1) == 0x20, "MmtManager__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(MmtManager__u_u_c_u_DisplayClass13_1, resultModel) == 0x10, "MmtManager__u_u_c_u_DisplayClass13_1.resultModel offset mismatch");
static_assert(offsetof(MmtManager__u_u_c_u_DisplayClass13_1, CS_u_8_u_locals1) == 0x18, "MmtManager__u_u_c_u_DisplayClass13_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
