#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E400)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_0_OFFSET UNITYSDK_OFFSET(0x17A2EE10)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_2_OFFSET UNITYSDK_OFFSET(0x17A2EEC0)
#define IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_G_MATCHES_4_OFFSET UNITYSDK_OFFSET(0x17A2EFF0)

namespace offsets {
struct IFOEBJMEFKG__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84135u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_placedCountOfChip = 0x10u;
    static constexpr ::std::size_t kField_recommendMold = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2E400u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForExam_b_u_0 = 0x17A2EE10u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForExam_b_u_2 = 0x17A2EEC0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryRecommendMoldForExam_g_u_Matches_4 = 0x17A2EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 84135u;
#pragma pack(push, 1)
class IFOEBJMEFKG__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* placedCountOfChip; // 0x10
    ::CHGHIALKMFM* recommendMold; // 0x18
    ::IFOEBJMEFKG* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForExam_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForExam_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17A2EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForExam>b__0"; using Fn = Fn_u_u_TryRecommendMoldForExam_b_u_0; };
    ::Il2CppObject* u_u_TryRecommendMoldForExam_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForExam_b_u_2 = ::CHGHIALKMFM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForExam_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17A2EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForExam>b__2"; using Fn = Fn_u_u_TryRecommendMoldForExam_b_u_2; };
    ::CHGHIALKMFM* u_u_TryRecommendMoldForExam_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryRecommendMoldForExam_g_u_Matches_4 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_TryRecommendMoldForExam_g_u_Matches_4 { static constexpr ::std::uintptr_t rva = 0x17A2EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryRecommendMoldForExam>g__Matches|4"; using Fn = Fn_u_u_TryRecommendMoldForExam_g_u_Matches_4; };
    ::System::Boolean u_u_TryRecommendMoldForExam_g_u_Matches_4(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_G_MATCHES_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_U_U_C_U_DISPLAYCLASS51_0_TRYRECOMMENDMOLDFOREXAM_G_MATCHES_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_0) == 0x28, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_0, placedCountOfChip) == 0x10, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_0.placedCountOfChip offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_0, recommendMold) == 0x18, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_0.recommendMold offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x20, "IFOEBJMEFKG__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
