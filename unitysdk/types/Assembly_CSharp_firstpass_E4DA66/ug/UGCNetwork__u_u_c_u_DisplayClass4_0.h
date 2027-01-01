#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D780)
#define MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_HTTPGETBINARY_B_0_OFFSET UNITYSDK_OFFSET(0xBA0D910)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D780u;
    static constexpr ::std::uintptr_t kRva_m_HttpGetBinary_b_u_0 = 0xBA0D910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 48313u;
#pragma pack(push, 1)
class UGCNetwork__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::String* url; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpGetBinary_b_u_0 = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpGetBinary_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGetBinary>b__0"; using Fn = Fn_m_HttpGetBinary_b_u_0; };
    ::UnityEngine::Networking::UnityWebRequest* m_HttpGetBinary_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_HTTPGETBINARY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_U_DISPLAYCLASS4_0_HTTPGETBINARY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork__u_u_c_u_DisplayClass4_0) == 0x18, "UGCNetwork__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(UGCNetwork__u_u_c_u_DisplayClass4_0, url) == 0x10, "UGCNetwork__u_u_c_u_DisplayClass4_0.url offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
