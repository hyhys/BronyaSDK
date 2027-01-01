#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x210BE620)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x210BE660)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_IMPORTCLASSMAPPING_B_28_0_OFFSET UNITYSDK_OFFSET(0x210BE670)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlReflectionImporter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x32640u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32648u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210BE620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BE660u;
    static constexpr ::std::uintptr_t kRva_m_ImportClassMapping_b_u_28_0 = 0x210BE670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReflectionImporter__u_u_c_TypeDefinitionIndex = 2019u;
#pragma pack(push, 1)
class XmlReflectionImporter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(XmlReflectionImporter__u_u_c_TypeDefinitionIndex, 0x32640u));
    }
    [[nodiscard]] static ::System::Xml::Serialization::XmlReflectionImporter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Xml::Serialization::XmlReflectionImporter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(XmlReflectionImporter__u_u_c_TypeDefinitionIndex, 0x32648u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210BE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ImportClassMapping_b_u_28_0 = ::System::Int32 (*)(void*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::Xml::Serialization::XmlReflectionMember*, const ::MethodInfo*);
    struct Hook_m_ImportClassMapping_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x210BE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ImportClassMapping>b__28_0"; using Fn = Fn_m_ImportClassMapping_b_u_28_0; };
    ::System::Int32 m_ImportClassMapping_b_u_28_0(::System::Xml::Serialization::XmlReflectionMember* a1, ::System::Xml::Serialization::XmlReflectionMember* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_IMPORTCLASSMAPPING_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::Xml::Serialization::XmlReflectionMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_U_U_C_IMPORTCLASSMAPPING_B_28_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReflectionImporter__u_u_c) == 0x10, "XmlReflectionImporter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
