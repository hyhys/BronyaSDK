#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB96F0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_PRELOADPROPERTYRESOURCESWITHHANDLE_B_0_OFFSET UNITYSDK_OFFSET(0xCDBD670)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_h = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB96F0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadPropertyResourcesWithHandle_b_u_0 = 0xCDBD670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 51369u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::Int32 h; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadPropertyResourcesWithHandle_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_PreloadPropertyResourcesWithHandle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDBD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadPropertyResourcesWithHandle>b__0"; using Fn = Fn_m_PreloadPropertyResourcesWithHandle_b_u_0; };
    ::System::Void m_PreloadPropertyResourcesWithHandle_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_PRELOADPROPERTYRESOURCESWITHHANDLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS63_0_PRELOADPROPERTYRESOURCESWITHHANDLE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass63_0) == 0x20, "NPJKDMFBDFG__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass63_0, u_u_9_u_0) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass63_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass63_0, h) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass63_0.h offset mismatch");
UNITYSDK_DIAG_POP
