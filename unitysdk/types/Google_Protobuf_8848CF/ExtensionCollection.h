#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D819C70)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D819D70)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_GET_UNORDEREDEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D819E70)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D819E80)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ExtensionCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extensionsByTypeInDeclarationOrder = 0x10u;
    static constexpr ::std::size_t kField_m_UnorderedExtensions_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_extensionsByTypeInNumberOrder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D819C70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D819D70u;
    static constexpr ::std::uintptr_t kRva_get_UnorderedExtensions = 0x1D819E70u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D819E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionCollection_TypeDefinitionIndex = 5553u;
#pragma pack(push, 1)
class ExtensionCollection : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::Reflection::ExtensionCollection__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::Google::Protobuf::Reflection::ExtensionCollection__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::Google::Protobuf::Reflection::ExtensionCollection__u_u_c_u_DisplayClass3_0;
    ::Il2CppObject* extensionsByTypeInDeclarationOrder; // 0x10
    ::Il2CppObject* m_UnorderedExtensions_k_u_BackingField; // 0x18
    ::Il2CppObject* extensionsByTypeInNumberOrder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D819C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::FileDescriptor* a1, ::Il2CppArray<::Google::Protobuf::Extension*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D819D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Google::Protobuf::Reflection::MessageDescriptor* a1, ::Il2CppArray<::Google::Protobuf::Extension*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_UnorderedExtensions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnorderedExtensions { static constexpr ::std::uintptr_t rva = 0x1D819E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnorderedExtensions"; using Fn = Fn_get_UnorderedExtensions; };
    ::Il2CppObject* get_UnorderedExtensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_GET_UNORDEREDEXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_GET_UNORDEREDEXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D819E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionCollection) == 0x28, "ExtensionCollection size mismatch");
static_assert(offsetof(ExtensionCollection, extensionsByTypeInDeclarationOrder) == 0x10, "ExtensionCollection.extensionsByTypeInDeclarationOrder offset mismatch");
static_assert(offsetof(ExtensionCollection, m_UnorderedExtensions_k_u_BackingField) == 0x18, "ExtensionCollection.m_UnorderedExtensions_k_u_BackingField offset mismatch");
static_assert(offsetof(ExtensionCollection, extensionsByTypeInNumberOrder) == 0x20, "ExtensionCollection.extensionsByTypeInNumberOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
