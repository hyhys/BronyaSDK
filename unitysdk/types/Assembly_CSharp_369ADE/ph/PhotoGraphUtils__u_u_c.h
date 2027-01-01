#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF2F6C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF2F700)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_TRIGGERIDLESHOW_B_34_0_OFFSET UNITYSDK_OFFSET(0xEF2F710)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72624u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x364D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x364D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF2F6C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF2F700u;
    static constexpr ::std::uintptr_t kRva_m_TriggerIdleShow_b_u_34_0 = 0xEF2F710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_c_TypeDefinitionIndex = 72624u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils__u_u_c_TypeDefinitionIndex, 0x364D0u));
    }
    [[nodiscard]] static ::RPG::Client::PhotoGraphUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PhotoGraphUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils__u_u_c_TypeDefinitionIndex, 0x364D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF2F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF2F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerIdleShow_b_u_34_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerIdleShow_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xEF2F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerIdleShow>b__34_0"; using Fn = Fn_m_TriggerIdleShow_b_u_34_0; };
    ::System::Void m_TriggerIdleShow_b_u_34_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_TRIGGERIDLESHOW_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_TRIGGERIDLESHOW_B_34_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_c) == 0x10, "PhotoGraphUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
