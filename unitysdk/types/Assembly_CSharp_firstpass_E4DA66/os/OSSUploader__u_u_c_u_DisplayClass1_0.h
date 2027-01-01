#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA10E30)
#define MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_INTERNALUPLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xBA10E40)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct OSSUploader__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_task = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA10E30u;
    static constexpr ::std::uintptr_t kRva_m_InternalUpload_b_u_0 = 0xBA10E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OSSUploader__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 48540u;
#pragma pack(push, 1)
class OSSUploader__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Uploader::Task* task; // 0x10
    ::MiHoYo::SDK::Uploader::OSSUploader* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA10E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InternalUpload_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InternalUpload_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA10E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InternalUpload>b__0"; using Fn = Fn_m_InternalUpload_b_u_0; };
    ::System::Void m_InternalUpload_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_INTERNALUPLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_OSSUPLOADER_U_U_C_U_DISPLAYCLASS1_0_INTERNALUPLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OSSUploader__u_u_c_u_DisplayClass1_0) == 0x20, "OSSUploader__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(OSSUploader__u_u_c_u_DisplayClass1_0, task) == 0x10, "OSSUploader__u_u_c_u_DisplayClass1_0.task offset mismatch");
static_assert(offsetof(OSSUploader__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "OSSUploader__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
