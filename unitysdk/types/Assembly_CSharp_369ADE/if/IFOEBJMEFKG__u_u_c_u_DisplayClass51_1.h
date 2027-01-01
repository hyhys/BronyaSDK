#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2EFE0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_TRYRECOMMENDMOLDFOREXAM_B_6_OFFSET UNITYSDK_OFFSET(0x17A2F000)

namespace offsets {
struct IFOEBJMEFKG__u_u_c_u_DisplayClass51_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84136u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_h_u_TransparentIdentifier0 = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2EFE0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForExam_b_u_6 = 0x17A2F000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__u_u_c_u_DisplayClass51_1_TypeDefinitionIndex = 84136u;
#pragma pack(push, 1)
class IFOEBJMEFKG__u_u_c_u_DisplayClass51_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_h_u_TransparentIdentifier0; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForExam_b_u_6 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForExam_b_u_6 { static constexpr ::std::uintptr_t rva = 0x17A2F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForExam>b__6"; using Fn = Fn_u_u_TryRecommendMoldForExam_b_u_6; };
    ::System::Boolean u_u_TryRecommendMoldForExam_b_u_6(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_TRYRECOMMENDMOLDFOREXAM_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_1_TRYRECOMMENDMOLDFOREXAM_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_1) == 0x18, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_1 size mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_1, u_u_h_u_TransparentIdentifier0) == 0x10, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_1.u_u_h_u_TransparentIdentifier0 offset mismatch");
UNITYSDK_DIAG_POP
