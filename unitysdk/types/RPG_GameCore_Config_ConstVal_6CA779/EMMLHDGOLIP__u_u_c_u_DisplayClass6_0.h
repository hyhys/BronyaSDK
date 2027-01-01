#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA0770)
#define EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CREATEPROPERTYMAPPER_B_0_OFFSET UNITYSDK_OFFSET(0x1ECA0D90)

namespace offsets {
struct EMMLHDGOLIP__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45685u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field = 0x10u;
    static constexpr ::std::size_t kField_fullKey = 0x18u;
    static constexpr ::std::size_t kField_converter = 0x20u;
    static constexpr ::std::size_t kField_query = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA0770u;
    static constexpr ::std::uintptr_t kRva_m_CreatePropertyMapper_b_u_0 = 0x1ECA0D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMMLHDGOLIP__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 45685u;
#pragma pack(push, 1)
class EMMLHDGOLIP__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Reflection::FieldInfo* field; // 0x10
    ::System::String* fullKey; // 0x18
    ::JEMEIPMCICA* converter; // 0x20
    ::JPMCBFLFDIL* query; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePropertyMapper_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::KMDMCCENAPE*, const ::MethodInfo*);
    struct Hook_m_CreatePropertyMapper_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1ECA0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePropertyMapper>b__0"; using Fn = Fn_m_CreatePropertyMapper_b_u_0; };
    ::System::Void m_CreatePropertyMapper_b_u_0(::Il2CppObject* a1, ::KMDMCCENAPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CREATEPROPERTYMAPPER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::KMDMCCENAPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_U_U_C_U_DISPLAYCLASS6_0_CREATEPROPERTYMAPPER_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMMLHDGOLIP__u_u_c_u_DisplayClass6_0) == 0x30, "EMMLHDGOLIP__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(EMMLHDGOLIP__u_u_c_u_DisplayClass6_0, field) == 0x10, "EMMLHDGOLIP__u_u_c_u_DisplayClass6_0.field offset mismatch");
static_assert(offsetof(EMMLHDGOLIP__u_u_c_u_DisplayClass6_0, fullKey) == 0x18, "EMMLHDGOLIP__u_u_c_u_DisplayClass6_0.fullKey offset mismatch");
static_assert(offsetof(EMMLHDGOLIP__u_u_c_u_DisplayClass6_0, converter) == 0x20, "EMMLHDGOLIP__u_u_c_u_DisplayClass6_0.converter offset mismatch");
static_assert(offsetof(EMMLHDGOLIP__u_u_c_u_DisplayClass6_0, query) == 0x28, "EMMLHDGOLIP__u_u_c_u_DisplayClass6_0.query offset mismatch");
UNITYSDK_DIAG_POP
