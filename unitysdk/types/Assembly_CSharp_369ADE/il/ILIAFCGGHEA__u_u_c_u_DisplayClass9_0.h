#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE65170)
#define ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_MIGRATELEGACYCONNECTORS_B_0_OFFSET UNITYSDK_OFFSET(0xBE66AE0)

namespace offsets {
struct ILIAFCGGHEA__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50836u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_qualifiedId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE65170u;
    static constexpr ::std::uintptr_t kRva_m_MigrateLegacyConnectors_b_u_0 = 0xBE66AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILIAFCGGHEA__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 50836u;
#pragma pack(push, 1)
class ILIAFCGGHEA__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::String* qualifiedId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE65170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MigrateLegacyConnectors_b_u_0 = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_m_MigrateLegacyConnectors_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE66AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MigrateLegacyConnectors>b__0"; using Fn = Fn_m_MigrateLegacyConnectors_b_u_0; };
    ::System::Boolean m_MigrateLegacyConnectors_b_u_0(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_MIGRATELEGACYCONNECTORS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIAFCGGHEA_U_U_C_U_DISPLAYCLASS9_0_MIGRATELEGACYCONNECTORS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILIAFCGGHEA__u_u_c_u_DisplayClass9_0) == 0x20, "ILIAFCGGHEA__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(ILIAFCGGHEA__u_u_c_u_DisplayClass9_0, u_u_9_u_0) == 0x10, "ILIAFCGGHEA__u_u_c_u_DisplayClass9_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(ILIAFCGGHEA__u_u_c_u_DisplayClass9_0, qualifiedId) == 0x18, "ILIAFCGGHEA__u_u_c_u_DisplayClass9_0.qualifiedId offset mismatch");
UNITYSDK_DIAG_POP
