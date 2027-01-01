#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8C380)
#define JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xBF8C410)

namespace offsets {
struct JBOLKLEHLME__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sectionID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8C380u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xBF8C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBOLKLEHLME__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78061u;
#pragma pack(push, 1)
class JBOLKLEHLME__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::UInt32 sectionID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SectionConfig*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF8C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Boolean m_Create_b_u_0(::RPG::Client::NavMap::FiveDim::SectionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SectionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBOLKLEHLME__u_u_c_u_DisplayClass0_0) == 0x18, "JBOLKLEHLME__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(JBOLKLEHLME__u_u_c_u_DisplayClass0_0, sectionID) == 0x10, "JBOLKLEHLME__u_u_c_u_DisplayClass0_0.sectionID offset mismatch");
UNITYSDK_DIAG_POP
