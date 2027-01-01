#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBB407C0)
#define BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_REFRESHITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xBB40960)

namespace offsets {
struct BDOPGBJHDKF__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_highlightList = 0x10u;
    static constexpr ::std::size_t kField_weaknessList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB407C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshItems_b_u_0 = 0xBB40960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDOPGBJHDKF__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 75004u;
#pragma pack(push, 1)
class BDOPGBJHDKF__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::KILLLKIAIDO*>* highlightList; // 0x10
    ::Il2CppList<::KILLLKIAIDO*>* weaknessList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB407C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshItems_b_u_0 = ::System::Void (*)(void*, ::CKODJIFHIPI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBB40960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshItems>b__0"; using Fn = Fn_u_u_RefreshItems_b_u_0; };
    ::System::Void u_u_RefreshItems_b_u_0(::CKODJIFHIPI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_REFRESHITEMS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKODJIFHIPI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_U_U_C_U_DISPLAYCLASS3_0_REFRESHITEMS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDOPGBJHDKF__u_u_c_u_DisplayClass3_0) == 0x20, "BDOPGBJHDKF__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(BDOPGBJHDKF__u_u_c_u_DisplayClass3_0, highlightList) == 0x10, "BDOPGBJHDKF__u_u_c_u_DisplayClass3_0.highlightList offset mismatch");
static_assert(offsetof(BDOPGBJHDKF__u_u_c_u_DisplayClass3_0, weaknessList) == 0x18, "BDOPGBJHDKF__u_u_c_u_DisplayClass3_0.weaknessList offset mismatch");
UNITYSDK_DIAG_POP
