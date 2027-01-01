#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMEOAGDPKEO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1E7C0)
#define NMEOAGDPKEO_GET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0xCD1E300)
#define NMEOAGDPKEO_SET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0xCD1E310)
#define NMEOAGDPKEO_PEKGGDMDKMI_OFFSET UNITYSDK_OFFSET(0xCD1E320)
#define NMEOAGDPKEO_APFBHJOIOBK_OFFSET UNITYSDK_OFFSET(0xCD1E460)
#define NMEOAGDPKEO_LCNGKEDDMGH_OFFSET UNITYSDK_OFFSET(0xCD1E4E0)
#define NMEOAGDPKEO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCD1E590)
#define NMEOAGDPKEO_TICK_B_11_0_OFFSET UNITYSDK_OFFSET(0xCD1E7D0)

namespace offsets {
struct NMEOAGDPKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82979u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDKMCJLGOFI = 0x10u;
    static constexpr ::std::size_t kField_NIHJGJMOEGB = 0x18u;
    static constexpr ::std::size_t kField_MLAEBDBIGLD = 0x20u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x28u;
    static constexpr ::std::size_t kField_m_IsStopped_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1E7C0u;
    static constexpr ::std::uintptr_t kRva_get_IsStopped = 0xCD1E300u;
    static constexpr ::std::uintptr_t kRva_set_IsStopped = 0xCD1E310u;
    static constexpr ::std::uintptr_t kRva_PEKGGDMDKMI = 0xCD1E320u;
    static constexpr ::std::uintptr_t kRva_APFBHJOIOBK = 0xCD1E460u;
    static constexpr ::std::uintptr_t kRva_LCNGKEDDMGH = 0xCD1E4E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCD1E590u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_11_0 = 0xCD1E7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMEOAGDPKEO_TypeDefinitionIndex = 82979u;
#pragma pack(push, 1)
class NMEOAGDPKEO : public ::Il2CppObject {
public:
    ::Il2CppObject* HDKMCJLGOFI; // 0x10
    ::NJMLJBNICND* NIHJGJMOEGB; // 0x18
    ::GBMLMONHJME* MLAEBDBIGLD; // 0x20
    ::Il2CppObject* OJFECHILFHG; // 0x28
    ::System::Boolean m_IsStopped_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStopped { static constexpr ::std::uintptr_t rva = 0xCD1E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStopped"; using Fn = Fn_get_IsStopped; };
    ::System::Boolean get_IsStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_GET_ISSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_GET_ISSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStopped { static constexpr ::std::uintptr_t rva = 0xCD1E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStopped"; using Fn = Fn_set_IsStopped; };
    ::System::Void set_IsStopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_SET_ISSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_SET_ISSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEKGGDMDKMI = ::Il2CppObject* (*)(void*, ::NJMLJBNICND*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PEKGGDMDKMI { static constexpr ::std::uintptr_t rva = 0xCD1E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKGGDMDKMI"; using Fn = Fn_PEKGGDMDKMI; };
    ::Il2CppObject* PEKGGDMDKMI(::NJMLJBNICND* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_PEKGGDMDKMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NJMLJBNICND*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_PEKGGDMDKMI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APFBHJOIOBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APFBHJOIOBK { static constexpr ::std::uintptr_t rva = 0xCD1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFBHJOIOBK"; using Fn = Fn_APFBHJOIOBK; };
    ::System::Void APFBHJOIOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_APFBHJOIOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_APFBHJOIOBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCNGKEDDMGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCNGKEDDMGH { static constexpr ::std::uintptr_t rva = 0xCD1E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNGKEDDMGH"; using Fn = Fn_LCNGKEDDMGH; };
    ::System::Void LCNGKEDDMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_LCNGKEDDMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_LCNGKEDDMGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCD1E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Tick_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xCD1E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__11_0"; using Fn = Fn_m_Tick_b_u_11_0; };
    ::System::Void m_Tick_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMEOAGDPKEO_TICK_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMEOAGDPKEO_TICK_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMEOAGDPKEO) == 0x38, "NMEOAGDPKEO size mismatch");
static_assert(offsetof(NMEOAGDPKEO, HDKMCJLGOFI) == 0x10, "NMEOAGDPKEO.HDKMCJLGOFI offset mismatch");
static_assert(offsetof(NMEOAGDPKEO, NIHJGJMOEGB) == 0x18, "NMEOAGDPKEO.NIHJGJMOEGB offset mismatch");
static_assert(offsetof(NMEOAGDPKEO, MLAEBDBIGLD) == 0x20, "NMEOAGDPKEO.MLAEBDBIGLD offset mismatch");
static_assert(offsetof(NMEOAGDPKEO, OJFECHILFHG) == 0x28, "NMEOAGDPKEO.OJFECHILFHG offset mismatch");
static_assert(offsetof(NMEOAGDPKEO, m_IsStopped_k_u_BackingField) == 0x30, "NMEOAGDPKEO.m_IsStopped_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
