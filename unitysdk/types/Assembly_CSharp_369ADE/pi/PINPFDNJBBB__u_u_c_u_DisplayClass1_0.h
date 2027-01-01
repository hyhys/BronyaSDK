#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B8280)
#define PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_GETMAP_B_0_OFFSET UNITYSDK_OFFSET(0xD3B99E0)

namespace offsets {
struct PINPFDNJBBB__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85468u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B8280u;
    static constexpr ::std::uintptr_t kRva_m_GetMap_b_u_0 = 0xD3B99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PINPFDNJBBB__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85468u;
#pragma pack(push, 1)
class PINPFDNJBBB__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMap_b_u_0 = ::System::Boolean (*)(void*, ::CIPCDNCKCGE*, const ::MethodInfo*);
    struct Hook_m_GetMap_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3B99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMap>b__0"; using Fn = Fn_m_GetMap_b_u_0; };
    ::System::Boolean m_GetMap_b_u_0(::CIPCDNCKCGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_GETMAP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CIPCDNCKCGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINPFDNJBBB_U_U_C_U_DISPLAYCLASS1_0_GETMAP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PINPFDNJBBB__u_u_c_u_DisplayClass1_0) == 0x18, "PINPFDNJBBB__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PINPFDNJBBB__u_u_c_u_DisplayClass1_0, id) == 0x10, "PINPFDNJBBB__u_u_c_u_DisplayClass1_0.id offset mismatch");
UNITYSDK_DIAG_POP
