#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF7E10)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_GETALLTYPES_B_0_OFFSET UNITYSDK_OFFSET(0x16D0A790)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52403u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_exclude_generic_definition = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF7E10u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTypes_b_u_0 = 0x16D0A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 52403u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::Boolean exclude_generic_definition; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTypes_b_u_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_GetAllTypes_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D0A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTypes>b__0"; using Fn = Fn_m_GetAllTypes_b_u_0; };
    ::System::Boolean m_GetAllTypes_b_u_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_GETALLTYPES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS2_0_GETALLTYPES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass2_0) == 0x20, "Utils__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass2_0, u_u_9_u_0) == 0x10, "Utils__u_u_c_u_DisplayClass2_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass2_0, exclude_generic_definition) == 0x18, "Utils__u_u_c_u_DisplayClass2_0.exclude_generic_definition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
