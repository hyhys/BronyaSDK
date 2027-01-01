#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1741F6B0)
#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_0_OFFSET UNITYSDK_OFFSET(0x17420CC0)
#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_1_OFFSET UNITYSDK_OFFSET(0x17420D00)

namespace offsets {
struct GDFNADFEMLH__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1741F6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildCatalog_b_u_0 = 0x17420CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildCatalog_b_u_1 = 0x17420D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDFNADFEMLH__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 87944u;
#pragma pack(push, 1)
class GDFNADFEMLH__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::GDFNADFEMLH* u_u_4_u_this; // 0x10
    ::AGDCEOLGJIK* content; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1741F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildCatalog_b_u_0 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_BuildCatalog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17420CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildCatalog>b__0"; using Fn = Fn_u_u_BuildCatalog_b_u_0; };
    ::System::Boolean u_u_BuildCatalog_b_u_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildCatalog_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildCatalog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17420D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildCatalog>b__1"; using Fn = Fn_u_u_BuildCatalog_b_u_1; };
    ::System::Boolean u_u_BuildCatalog_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS30_0_BUILDCATALOG_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDFNADFEMLH__u_u_c_u_DisplayClass30_0) == 0x20, "GDFNADFEMLH__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(GDFNADFEMLH__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "GDFNADFEMLH__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GDFNADFEMLH__u_u_c_u_DisplayClass30_0, content) == 0x18, "GDFNADFEMLH__u_u_c_u_DisplayClass30_0.content offset mismatch");
UNITYSDK_DIAG_POP
