#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D43AB0)
#define ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CREATEFORSTORY_B_5_OFFSET UNITYSDK_OFFSET(0x16D43E10)

namespace offsets {
struct ALBNIGBDDKI__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87020u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_engagement = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D43AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_b_u_5 = 0x16D43E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBNIGBDDKI__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 87020u;
#pragma pack(push, 1)
class ALBNIGBDDKI__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::ILDNJGBJGPF* engagement; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D43AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_b_u_5 = ::System::Boolean (*)(void*, ::DCKGNOHECDC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_b_u_5 { static constexpr ::std::uintptr_t rva = 0x16D43E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>b__5"; using Fn = Fn_u_u_CreateForStory_b_u_5; };
    ::System::Boolean u_u_CreateForStory_b_u_5(::DCKGNOHECDC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CREATEFORSTORY_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCKGNOHECDC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_U_U_C_U_DISPLAYCLASS3_0_CREATEFORSTORY_B_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBNIGBDDKI__u_u_c_u_DisplayClass3_0) == 0x18, "ALBNIGBDDKI__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ALBNIGBDDKI__u_u_c_u_DisplayClass3_0, engagement) == 0x10, "ALBNIGBDDKI__u_u_c_u_DisplayClass3_0.engagement offset mismatch");
UNITYSDK_DIAG_POP
