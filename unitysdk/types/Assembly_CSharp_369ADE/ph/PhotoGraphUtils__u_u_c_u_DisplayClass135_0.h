#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF2E8D0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_0_OFFSET UNITYSDK_OFFSET(0xEF2FCF0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_1_OFFSET UNITYSDK_OFFSET(0xEF2FD10)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_c_u_DisplayClass135_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72629u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_desc = 0x10u;
    static constexpr ::std::size_t kField_saveCallback = 0x18u;
    static constexpr ::std::size_t kField_fileName = 0x20u;
    static constexpr ::std::size_t kField_mediaBytes = 0x28u;
    static constexpr ::std::size_t kField_title = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF2E8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SaveToGallery_b_u_0 = 0xEF2FCF0u;
    static constexpr ::std::uintptr_t kRva_u_u_SaveToGallery_b_u_1 = 0xEF2FD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_c_u_DisplayClass135_0_TypeDefinitionIndex = 72629u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_c_u_DisplayClass135_0 : public ::Il2CppObject {
public:
    ::System::String* desc; // 0x10
    ::Il2CppObject* saveCallback; // 0x18
    ::System::String* fileName; // 0x20
    ::Il2CppArray<::System::Byte>* mediaBytes; // 0x28
    ::System::String* title; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF2E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SaveToGallery_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_SaveToGallery_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF2FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SaveToGallery>b__0"; using Fn = Fn_u_u_SaveToGallery_b_u_0; };
    ::System::Void u_u_SaveToGallery_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SaveToGallery_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_SaveToGallery_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEF2FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SaveToGallery>b__1"; using Fn = Fn_u_u_SaveToGallery_b_u_1; };
    ::System::Void u_u_SaveToGallery_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS135_0_SAVETOGALLERY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0) == 0x38, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0 size mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0, desc) == 0x10, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0.desc offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0, saveCallback) == 0x18, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0.saveCallback offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0, fileName) == 0x20, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0.fileName offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0, mediaBytes) == 0x28, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0.mediaBytes offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass135_0, title) == 0x30, "PhotoGraphUtils__u_u_c_u_DisplayClass135_0.title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
