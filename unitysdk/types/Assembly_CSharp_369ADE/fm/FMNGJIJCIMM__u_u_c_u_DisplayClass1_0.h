#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172CA430)
#define FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_FOREACHCHARACTER_B_0_OFFSET UNITYSDK_OFFSET(0x172CAE00)

namespace offsets {
struct FMNGJIJCIMM__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visitor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CA430u;
    static constexpr ::std::uintptr_t kRva_m_ForEachCharacter_b_u_0 = 0x172CAE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMNGJIJCIMM__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86154u;
#pragma pack(push, 1)
class FMNGJIJCIMM__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* visitor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForEachCharacter_b_u_0 = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_m_ForEachCharacter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172CAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForEachCharacter>b__0"; using Fn = Fn_m_ForEachCharacter_b_u_0; };
    ::System::Void m_ForEachCharacter_b_u_0(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_FOREACHCHARACTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_U_U_C_U_DISPLAYCLASS1_0_FOREACHCHARACTER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMNGJIJCIMM__u_u_c_u_DisplayClass1_0) == 0x18, "FMNGJIJCIMM__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FMNGJIJCIMM__u_u_c_u_DisplayClass1_0, visitor) == 0x10, "FMNGJIJCIMM__u_u_c_u_DisplayClass1_0.visitor offset mismatch");
UNITYSDK_DIAG_POP
