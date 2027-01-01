#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCFMCBFNLND_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE7E5D0)
#define OCFMCBFNLND_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7E610)
#define OCFMCBFNLND_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET UNITYSDK_OFFSET(0xCE7E620)

namespace offsets {
struct OCFMCBFNLND__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x55930u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55938u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE7E5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7E610u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_4_0 = 0xCE7E620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCFMCBFNLND__u_u_c_TypeDefinitionIndex = 81947u;
#pragma pack(push, 1)
class OCFMCBFNLND__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OCFMCBFNLND__u_u_c_TypeDefinitionIndex, 0x55930u));
    }
    [[nodiscard]] static ::OCFMCBFNLND__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OCFMCBFNLND__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OCFMCBFNLND__u_u_c_TypeDefinitionIndex, 0x55938u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE7E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectEntityIDs_b_u_4_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xCE7E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__4_0"; using Fn = Fn_m_SelectEntityIDs_b_u_4_0; };
    ::System::Int32 m_SelectEntityIDs_b_u_4_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_U_U_C_SELECTENTITYIDS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCFMCBFNLND__u_u_c) == 0x10, "OCFMCBFNLND__u_u_c size mismatch");
UNITYSDK_DIAG_POP
