#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE0CDD0)
#define RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0CE10)
#define RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_POSTEVENT_B_2_0_OFFSET UNITYSDK_OFFSET(0xDE0CE20)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkViewProxy__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x1F088u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE0CDD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0CE10u;
    static constexpr ::std::uintptr_t kRva_m_PostEvent_b_u_2_0 = 0xDE0CE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkViewProxy__u_u_c_TypeDefinitionIndex = 71807u;
#pragma pack(push, 1)
class ChimeraWorkViewProxy__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChimeraWorkViewProxy__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraWorkViewProxy__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkViewProxy__u_u_c_TypeDefinitionIndex, 0x1F080u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkViewProxy__u_u_c_TypeDefinitionIndex, 0x1F088u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE0CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostEvent_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostEvent_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDE0CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostEvent>b__2_0"; using Fn = Fn_m_PostEvent_b_u_2_0; };
    ::System::Void m_PostEvent_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_POSTEVENT_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKVIEWPROXY_U_U_C_POSTEVENT_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkViewProxy__u_u_c) == 0x10, "ChimeraWorkViewProxy__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
