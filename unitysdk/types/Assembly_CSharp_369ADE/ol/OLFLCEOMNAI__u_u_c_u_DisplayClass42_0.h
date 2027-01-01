#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFFC930)
#define OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_GETASYNCOPERATION_B_0_OFFSET UNITYSDK_OFFSET(0xCFFD900)

namespace offsets {
struct OLFLCEOMNAI__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88495u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFFC930u;
    static constexpr ::std::uintptr_t kRva_m_GetAsyncOperation_b_u_0 = 0xCFFD900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLFLCEOMNAI__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 88495u;
#pragma pack(push, 1)
class OLFLCEOMNAI__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFFC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAsyncOperation_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetAsyncOperation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFFD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAsyncOperation>b__0"; using Fn = Fn_m_GetAsyncOperation_b_u_0; };
    ::System::Boolean m_GetAsyncOperation_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_GETASYNCOPERATION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS42_0_GETASYNCOPERATION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLFLCEOMNAI__u_u_c_u_DisplayClass42_0) == 0x18, "OLFLCEOMNAI__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(OLFLCEOMNAI__u_u_c_u_DisplayClass42_0, name) == 0x10, "OLFLCEOMNAI__u_u_c_u_DisplayClass42_0.name offset mismatch");
UNITYSDK_DIAG_POP
