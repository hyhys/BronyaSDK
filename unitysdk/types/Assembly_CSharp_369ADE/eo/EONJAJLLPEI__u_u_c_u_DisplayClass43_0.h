#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FAC280)
#define EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_PREVIEWCELL_B_0_OFFSET UNITYSDK_OFFSET(0x16FB09A0)

namespace offsets {
struct EONJAJLLPEI__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82740u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cellIndex = 0x18u;
    static constexpr ::std::size_t kField_laneIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FAC280u;
    static constexpr ::std::uintptr_t kRva_m_PreviewCell_b_u_0 = 0x16FB09A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EONJAJLLPEI__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 82740u;
#pragma pack(push, 1)
class EONJAJLLPEI__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::EONJAJLLPEI* u_u_4_u_this; // 0x10
    ::System::Int32 cellIndex; // 0x18
    ::System::Int32 laneIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FAC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreviewCell_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreviewCell_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16FB09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreviewCell>b__0"; using Fn = Fn_m_PreviewCell_b_u_0; };
    ::System::Void m_PreviewCell_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_PREVIEWCELL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EONJAJLLPEI_U_U_C_U_DISPLAYCLASS43_0_PREVIEWCELL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EONJAJLLPEI__u_u_c_u_DisplayClass43_0) == 0x20, "EONJAJLLPEI__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(EONJAJLLPEI__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x10, "EONJAJLLPEI__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EONJAJLLPEI__u_u_c_u_DisplayClass43_0, cellIndex) == 0x18, "EONJAJLLPEI__u_u_c_u_DisplayClass43_0.cellIndex offset mismatch");
static_assert(offsetof(EONJAJLLPEI__u_u_c_u_DisplayClass43_0, laneIndex) == 0x1C, "EONJAJLLPEI__u_u_c_u_DisplayClass43_0.laneIndex offset mismatch");
UNITYSDK_DIAG_POP
