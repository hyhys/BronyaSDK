#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE97F60)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_ONSTREAMINGINSTANCECHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xEE9B130)

namespace RPG::Client {
namespace offsets {
struct PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76672u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instance = 0x10u;
    static constexpr ::std::size_t kField_block = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE97F60u;
    static constexpr ::std::uintptr_t kRva_m_OnStreamingInstanceChange_b_u_0 = 0xEE9B130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 76672u;
#pragma pack(push, 1)
class PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::HPKACEPPPCA* instance; // 0x10
    ::KLEFGGIHGMI* block; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE97F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStreamingInstanceChange_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStreamingInstanceChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE9B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnStreamingInstanceChange>b__0"; using Fn = Fn_m_OnStreamingInstanceChange_b_u_0; };
    ::System::Boolean m_OnStreamingInstanceChange_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_ONSTREAMINGINSTANCECHANGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS24_0_ONSTREAMINGINSTANCECHANGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0) == 0x20, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0, instance) == 0x10, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0.instance offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0, block) == 0x18, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass24_0.block offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
