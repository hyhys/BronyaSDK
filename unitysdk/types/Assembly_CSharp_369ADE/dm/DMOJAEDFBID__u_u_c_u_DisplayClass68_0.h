#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCFCA0)
#define DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_SETUPLINKEDITEM_B_0_OFFSET UNITYSDK_OFFSET(0x11CD1650)

namespace offsets {
struct DMOJAEDFBID__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74509u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iconPaths = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCFCA0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupLinkedItem_b_u_0 = 0x11CD1650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOJAEDFBID__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 74509u;
#pragma pack(push, 1)
class DMOJAEDFBID__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* iconPaths; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupLinkedItem_b_u_0 = ::System::Void (*)(void*, ::JBOMDAAPCHD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_SetupLinkedItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11CD1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupLinkedItem>b__0"; using Fn = Fn_u_u_SetupLinkedItem_b_u_0; };
    ::System::Void u_u_SetupLinkedItem_b_u_0(::JBOMDAAPCHD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_SETUPLINKEDITEM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOMDAAPCHD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_U_DISPLAYCLASS68_0_SETUPLINKEDITEM_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOJAEDFBID__u_u_c_u_DisplayClass68_0) == 0x18, "DMOJAEDFBID__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(DMOJAEDFBID__u_u_c_u_DisplayClass68_0, iconPaths) == 0x10, "DMOJAEDFBID__u_u_c_u_DisplayClass68_0.iconPaths offset mismatch");
UNITYSDK_DIAG_POP
