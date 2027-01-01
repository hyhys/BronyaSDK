#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA4D470)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_0_OFFSET UNITYSDK_OFFSET(0xCA56C00)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_1_OFFSET UNITYSDK_OFFSET(0xCA56C30)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass256_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80273u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_propEntity = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA4D470u;
    static constexpr ::std::uintptr_t kRva_m_CreatePropEntityComponentContext_b_u_0 = 0xCA56C00u;
    static constexpr ::std::uintptr_t kRva_m_CreatePropEntityComponentContext_b_u_1 = 0xCA56C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass256_0_TypeDefinitionIndex = 80273u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass256_0 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::INMMPMDELKE* propEntity; // 0x20
    ::Il2CppObject* u_u_9_u_0; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA4D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePropEntityComponentContext_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreatePropEntityComponentContext_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA56C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePropEntityComponentContext>b__0"; using Fn = Fn_m_CreatePropEntityComponentContext_b_u_0; };
    ::System::Void m_CreatePropEntityComponentContext_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePropEntityComponentContext_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreatePropEntityComponentContext_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCA56C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePropEntityComponentContext>b__1"; using Fn = Fn_m_CreatePropEntityComponentContext_b_u_1; };
    ::System::Void m_CreatePropEntityComponentContext_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS256_0_CREATEPROPENTITYCOMPONENTCONTEXT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass256_0) == 0x30, "MNCOPNHONHO__u_u_c_u_DisplayClass256_0 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass256_0, u_u_4_u_this) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass256_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass256_0, u_u_9_u_1) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass256_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass256_0, propEntity) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass256_0.propEntity offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass256_0, u_u_9_u_0) == 0x28, "MNCOPNHONHO__u_u_c_u_DisplayClass256_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
