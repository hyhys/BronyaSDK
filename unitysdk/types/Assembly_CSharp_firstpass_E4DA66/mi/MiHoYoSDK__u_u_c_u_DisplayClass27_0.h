#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB964360)
#define MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_FETCHDIRECTWATERMARKIMAGEBYTES_B_0_OFFSET UNITYSDK_OFFSET(0xB964910)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDK__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48132u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB964360u;
    static constexpr ::std::uintptr_t kRva_m_FetchDirectWatermarkImageBytes_b_u_0 = 0xB964910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDK__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 48132u;
#pragma pack(push, 1)
class MiHoYoSDK__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB964360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchDirectWatermarkImageBytes_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_m_FetchDirectWatermarkImageBytes_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB964910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchDirectWatermarkImageBytes>b__0"; using Fn = Fn_m_FetchDirectWatermarkImageBytes_b_u_0; };
    ::System::Void m_FetchDirectWatermarkImageBytes_b_u_0(::System::Int32 a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_FETCHDIRECTWATERMARKIMAGEBYTES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDK_U_U_C_U_DISPLAYCLASS27_0_FETCHDIRECTWATERMARKIMAGEBYTES_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDK__u_u_c_u_DisplayClass27_0) == 0x18, "MiHoYoSDK__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(MiHoYoSDK__u_u_c_u_DisplayClass27_0, callback) == 0x10, "MiHoYoSDK__u_u_c_u_DisplayClass27_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
