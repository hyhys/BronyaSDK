#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB28620)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB28660)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_GET_DEBUGGERDISPLAY_B_9_0_OFFSET UNITYSDK_OFFSET(0xDB28670)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxSet__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BAC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x6BAC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB28620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB28660u;
    static constexpr ::std::uintptr_t kRva__get_u_DebuggerDisplay_b_u_9_0 = 0xDB28670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxSet__u_u_c_TypeDefinitionIndex = 78490u;
#pragma pack(push, 1)
class BlindBoxSet__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BlindBox::Pool::BlindBoxSet__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxSet__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxSet__u_u_c_TypeDefinitionIndex, 0x6BAC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxSet__u_u_c_TypeDefinitionIndex, 0x6BAC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB28620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB28660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_DebuggerDisplay_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBox*, const ::MethodInfo*);
    struct Hook__get_u_DebuggerDisplay_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDB28670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__DebuggerDisplay>b__9_0"; using Fn = Fn__get_u_DebuggerDisplay_b_u_9_0; };
    ::System::Boolean _get_u_DebuggerDisplay_b_u_9_0(::RPG::Client::BlindBox::Pool::BlindBox* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_GET_DEBUGGERDISPLAY_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBox*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_U_U_C_GET_DEBUGGERDISPLAY_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxSet__u_u_c) == 0x10, "BlindBoxSet__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
