#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB89E0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_0_OFFSET UNITYSDK_OFFSET(0xCDBCC70)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_1_OFFSET UNITYSDK_OFFSET(0xCDBCFF0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_2_OFFSET UNITYSDK_OFFSET(0xCDBD190)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51367u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_asyncResLoadingHandle = 0x18u;
    static constexpr ::std::size_t kField_allHandle = 0x20u;
    static constexpr ::std::size_t kField_preloadedHandles = 0x28u;
    static constexpr ::std::size_t kField_h = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB89E0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadPropertyResources1_b_u_0 = 0xCDBCC70u;
    static constexpr ::std::uintptr_t kRva_m_PreloadPropertyResources1_b_u_1 = 0xCDBCFF0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadPropertyResources1_b_u_2 = 0xCDBD190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 51367u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::NPJKDMFBDFG* u_u_4_u_this; // 0x10
    ::BIGECLNFJPJ* asyncResLoadingHandle; // 0x18
    ::ODGPPIHLOFF* allHandle; // 0x20
    ::Il2CppObject* preloadedHandles; // 0x28
    ::System::Int32 h; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadPropertyResources1_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PreloadPropertyResources1_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDBCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadPropertyResources1>b__0"; using Fn = Fn_m_PreloadPropertyResources1_b_u_0; };
    ::System::Void m_PreloadPropertyResources1_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreloadPropertyResources1_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreloadPropertyResources1_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDBCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadPropertyResources1>b__1"; using Fn = Fn_m_PreloadPropertyResources1_b_u_1; };
    ::System::Void m_PreloadPropertyResources1_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadPropertyResources1_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PreloadPropertyResources1_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCDBD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadPropertyResources1>b__2"; using Fn = Fn_m_PreloadPropertyResources1_b_u_2; };
    ::System::Void m_PreloadPropertyResources1_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_0_PRELOADPROPERTYRESOURCES1_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0) == 0x38, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0, asyncResLoadingHandle) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0.asyncResLoadingHandle offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0, allHandle) == 0x20, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0.allHandle offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0, preloadedHandles) == 0x28, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0.preloadedHandles offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_0, h) == 0x30, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_0.h offset mismatch");
UNITYSDK_DIAG_POP
