#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC19490)
#define NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CONTAINSNODE_B_0_OFFSET UNITYSDK_OFFSET(0xCC194A0)

namespace offsets {
struct NFKCKIAINPM__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67821u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chapterID = 0x10u;
    static constexpr ::std::size_t kField_sectionID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC19490u;
    static constexpr ::std::uintptr_t kRva_m_ContainsNode_b_u_0 = 0xCC194A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFKCKIAINPM__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 67821u;
#pragma pack(push, 1)
class NFKCKIAINPM__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::UInt32 chapterID; // 0x10
    ::System::UInt32 sectionID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC19490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainsNode_b_u_0 = ::System::Boolean (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_ContainsNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCC194A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsNode>b__0"; using Fn = Fn_m_ContainsNode_b_u_0; };
    ::System::Boolean m_ContainsNode_b_u_0(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CONTAINSNODE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKCKIAINPM_U_U_C_U_DISPLAYCLASS1_0_CONTAINSNODE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFKCKIAINPM__u_u_c_u_DisplayClass1_0) == 0x18, "NFKCKIAINPM__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(NFKCKIAINPM__u_u_c_u_DisplayClass1_0, chapterID) == 0x10, "NFKCKIAINPM__u_u_c_u_DisplayClass1_0.chapterID offset mismatch");
static_assert(offsetof(NFKCKIAINPM__u_u_c_u_DisplayClass1_0, sectionID) == 0x14, "NFKCKIAINPM__u_u_c_u_DisplayClass1_0.sectionID offset mismatch");
UNITYSDK_DIAG_POP
