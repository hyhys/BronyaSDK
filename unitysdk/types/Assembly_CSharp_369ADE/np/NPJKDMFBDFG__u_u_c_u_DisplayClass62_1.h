#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPJKDMFBDFG__DKOKCJCMKPM.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB90A0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_PRELOADPROPERTYRESOURCES1_B_3_OFFSET UNITYSDK_OFFSET(0xCDBD2F0)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass62_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51368u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_plpath = 0x18u;
    static constexpr ::std::size_t kField_hs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB90A0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadPropertyResources1_b_u_3 = 0xCDBD2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass62_1_TypeDefinitionIndex = 51368u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass62_1 : public ::Il2CppObject {
public:
    ::NPJKDMFBDFG__u_u_c_u_DisplayClass62_0* CS_u_8_u_locals1; // 0x10
    ::NPJKDMFBDFG__DKOKCJCMKPM plpath; // 0x18
    ::ODGPPIHLOFF* hs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadPropertyResources1_b_u_3 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_PreloadPropertyResources1_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCDBD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadPropertyResources1>b__3"; using Fn = Fn_m_PreloadPropertyResources1_b_u_3; };
    ::System::Void m_PreloadPropertyResources1_b_u_3(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_PRELOADPROPERTYRESOURCES1_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS62_1_PRELOADPROPERTYRESOURCES1_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_1) == 0x30, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_1 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_1, CS_u_8_u_locals1) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_1, plpath) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_1.plpath offset mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass62_1, hs) == 0x28, "NPJKDMFBDFG__u_u_c_u_DisplayClass62_1.hs offset mismatch");
UNITYSDK_DIAG_POP
