#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9AC90)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_0_OFFSET UNITYSDK_OFFSET(0xEE9B230)
#define RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_1_OFFSET UNITYSDK_OFFSET(0xEE9B260)

namespace RPG::Client {
namespace offsets {
struct PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76675u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_runtimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9AC90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRefreshState_b_u_0 = 0xEE9B230u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRefreshState_b_u_1 = 0xEE9B260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 76675u;
#pragma pack(push, 1)
class PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PartialFlipDeviceComponent* u_u_4_u_this; // 0x10
    ::System::UInt32 runtimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRefreshState_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*);
    struct Hook_u_u_OnRefreshState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE9B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRefreshState>b__0"; using Fn = Fn_u_u_OnRefreshState_b_u_0; };
    ::System::Boolean u_u_OnRefreshState_b_u_0(::RPG::Client::FlipDevicePoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnRefreshState_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*);
    struct Hook_u_u_OnRefreshState_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE9B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRefreshState>b__1"; using Fn = Fn_u_u_OnRefreshState_b_u_1; };
    ::System::Boolean u_u_OnRefreshState_b_u_1(::RPG::Client::FlipDevicePoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTIALFLIPDEVICECOMPONENT_U_U_C_U_DISPLAYCLASS42_0_ONREFRESHSTATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0) == 0x20, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x10, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0, runtimeID) == 0x18, "PartialFlipDeviceComponent__u_u_c_u_DisplayClass42_0.runtimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
