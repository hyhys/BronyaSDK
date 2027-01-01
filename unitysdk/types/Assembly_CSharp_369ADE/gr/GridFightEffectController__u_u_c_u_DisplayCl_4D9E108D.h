#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE438440)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67171u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_remain = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE438440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 67171u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x18
    ::System::Int32 remain; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE438440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass53_0) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass53_0, onFinish) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass53_0.onFinish offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass53_0, u_u_4_u_this) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass53_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass53_0, remain) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass53_0.remain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
