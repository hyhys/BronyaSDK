#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D840)
#define MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_HTTPPOSTBINARY_B_0_OFFSET UNITYSDK_OFFSET(0xBA0D9D0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48314u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x10u;
    static constexpr ::std::size_t kField_bodyRaw = 0x18u;
    static constexpr ::std::size_t kField_strContentType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D840u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostBinary_b_u_0 = 0xBA0D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 48314u;
#pragma pack(push, 1)
class UGCNetwork__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::String* url; // 0x10
    ::Il2CppArray<::System::Byte>* bodyRaw; // 0x18
    ::System::String* strContentType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpPostBinary_b_u_0 = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpPostBinary_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostBinary>b__0"; using Fn = Fn_m_HttpPostBinary_b_u_0; };
    ::UnityEngine::Networking::UnityWebRequest* m_HttpPostBinary_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_HTTPPOSTBINARY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS5_0_HTTPPOSTBINARY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork__u_u_c_u_DisplayClass5_0) == 0x28, "UGCNetwork__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(UGCNetwork__u_u_c_u_DisplayClass5_0, url) == 0x10, "UGCNetwork__u_u_c_u_DisplayClass5_0.url offset mismatch");
static_assert(offsetof(UGCNetwork__u_u_c_u_DisplayClass5_0, bodyRaw) == 0x18, "UGCNetwork__u_u_c_u_DisplayClass5_0.bodyRaw offset mismatch");
static_assert(offsetof(UGCNetwork__u_u_c_u_DisplayClass5_0, strContentType) == 0x20, "UGCNetwork__u_u_c_u_DisplayClass5_0.strContentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
