#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_2 UNITYSDK_OFFSET(0x1EC9E280)
#define EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_3 UNITYSDK_OFFSET(0x1EC9EEF0)
#define EMMLHDGOLIP_KGBMNPFLGKD_OFFSET UNITYSDK_OFFSET(0x1EC9EA20)
#define EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_4 UNITYSDK_OFFSET(0x1ECA0020)
#define EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_5 UNITYSDK_OFFSET(0x1ECA0130)
#define EMMLHDGOLIP_FMLHGFNAKHB_OFFSET UNITYSDK_OFFSET(0x1EC9E3C0)
#define EMMLHDGOLIP_CLHKIODDKMP_OFFSET UNITYSDK_OFFSET(0x1EC9E9E0)
#define EMMLHDGOLIP_JGCMHDNJAHO_OFFSET UNITYSDK_OFFSET(0x1EC9F020)

namespace offsets {
struct EMMLHDGOLIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BDLGHLAEHLF_2 = 0x1EC9E280u;
    static constexpr ::std::uintptr_t kRva_BDLGHLAEHLF_3 = 0x1EC9EEF0u;
    static constexpr ::std::uintptr_t kRva_KGBMNPFLGKD = 0x1EC9EA20u;
    static constexpr ::std::uintptr_t kRva_BDLGHLAEHLF_4 = 0x1ECA0020u;
    static constexpr ::std::uintptr_t kRva_BDLGHLAEHLF_5 = 0x1ECA0130u;
    static constexpr ::std::uintptr_t kRva_FMLHGFNAKHB = 0x1EC9E3C0u;
    static constexpr ::std::uintptr_t kRva_CLHKIODDKMP = 0x1EC9E9E0u;
    static constexpr ::std::uintptr_t kRva_JGCMHDNJAHO = 0x1EC9F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMMLHDGOLIP_TypeDefinitionIndex = 45682u;
#pragma pack(push, 1)
class EMMLHDGOLIP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0_1 = ::EMMLHDGOLIP__u_u_c_u_DisplayClass0_0_1;
    using u_u_c_u_DisplayClass4_0 = ::EMMLHDGOLIP__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::EMMLHDGOLIP__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BDLGHLAEHLF_2 = ::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_BDLGHLAEHLF_2 { static constexpr ::std::uintptr_t rva = 0x1EC9E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLGHLAEHLF"; using Fn = Fn_BDLGHLAEHLF_2; };
    static ::LJHCGAGNIKN* BDLGHLAEHLF_2(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDLGHLAEHLF_3 = ::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDLGHLAEHLF_3 { static constexpr ::std::uintptr_t rva = 0x1EC9EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLGHLAEHLF"; using Fn = Fn_BDLGHLAEHLF_3; };
    static ::LJHCGAGNIKN* BDLGHLAEHLF_3(::System::Reflection::PropertyInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGBMNPFLGKD = ::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, ::JGLPONENAKN*, ::System::String*, const ::MethodInfo*);
    struct Hook_KGBMNPFLGKD { static constexpr ::std::uintptr_t rva = 0x1EC9EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBMNPFLGKD"; using Fn = Fn_KGBMNPFLGKD; };
    static ::LJHCGAGNIKN* KGBMNPFLGKD(::System::Reflection::PropertyInfo* a1, ::JGLPONENAKN* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_KGBMNPFLGKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCGAGNIKN* (*)(::System::Reflection::PropertyInfo*, ::JGLPONENAKN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_KGBMNPFLGKD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BDLGHLAEHLF_4 = ::LJHCGAGNIKN* (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_BDLGHLAEHLF_4 { static constexpr ::std::uintptr_t rva = 0x1ECA0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLGHLAEHLF"; using Fn = Fn_BDLGHLAEHLF_4; };
    static ::LJHCGAGNIKN* BDLGHLAEHLF_4(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCGAGNIKN* (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDLGHLAEHLF_5 = ::LJHCGAGNIKN* (*)(::System::Reflection::FieldInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDLGHLAEHLF_5 { static constexpr ::std::uintptr_t rva = 0x1ECA0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLGHLAEHLF"; using Fn = Fn_BDLGHLAEHLF_5; };
    static ::LJHCGAGNIKN* BDLGHLAEHLF_5(::System::Reflection::FieldInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCGAGNIKN* (*)(::System::Reflection::FieldInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_BDLGHLAEHLF_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FMLHGFNAKHB = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::JGLPONENAKN**, ::System::Type**, const ::MethodInfo*);
    struct Hook_FMLHGFNAKHB { static constexpr ::std::uintptr_t rva = 0x1EC9E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLHGFNAKHB"; using Fn = Fn_FMLHGFNAKHB; };
    static ::System::Boolean FMLHGFNAKHB(::System::Reflection::PropertyInfo* a1, ::JGLPONENAKN** a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_FMLHGFNAKHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::JGLPONENAKN**, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_FMLHGFNAKHB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CLHKIODDKMP = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CLHKIODDKMP { static constexpr ::std::uintptr_t rva = 0x1EC9E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLHKIODDKMP"; using Fn = Fn_CLHKIODDKMP; };
    static ::System::String* CLHKIODDKMP(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_CLHKIODDKMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_CLHKIODDKMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGCMHDNJAHO = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JGCMHDNJAHO { static constexpr ::std::uintptr_t rva = 0x1EC9F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCMHDNJAHO"; using Fn = Fn_JGCMHDNJAHO; };
    static ::System::String* JGCMHDNJAHO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMLHDGOLIP_JGCMHDNJAHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMLHDGOLIP_JGCMHDNJAHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMMLHDGOLIP) == 0x10, "EMMLHDGOLIP size mismatch");
UNITYSDK_DIAG_POP
