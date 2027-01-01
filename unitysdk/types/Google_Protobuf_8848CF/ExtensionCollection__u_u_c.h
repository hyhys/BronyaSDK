#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D81AFA0)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D81AFE0)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_0_OFFSET UNITYSDK_OFFSET(0x1D81AFF0)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_1_OFFSET UNITYSDK_OFFSET(0x1D81B000)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_2_OFFSET UNITYSDK_OFFSET(0x1D81B060)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_3_OFFSET UNITYSDK_OFFSET(0x1D81B070)
#define GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_4_OFFSET UNITYSDK_OFFSET(0x1D81B1E0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ExtensionCollection__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x189E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_4 = 0x189E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x189F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x189F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x18A00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x18A08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D81AFA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D81AFE0u;
    static constexpr ::std::uintptr_t kRva_m_CrossLink_b_u_9_0 = 0x1D81AFF0u;
    static constexpr ::std::uintptr_t kRva_m_CrossLink_b_u_9_1 = 0x1D81B000u;
    static constexpr ::std::uintptr_t kRva_m_CrossLink_b_u_9_2 = 0x1D81B060u;
    static constexpr ::std::uintptr_t kRva_m_CrossLink_b_u_9_3 = 0x1D81B070u;
    static constexpr ::std::uintptr_t kRva_m_CrossLink_b_u_9_4 = 0x1D81B1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionCollection__u_u_c_TypeDefinitionIndex = 5554u;
#pragma pack(push, 1)
class ExtensionCollection__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x189E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x189E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x189F0u));
    }
    [[nodiscard]] static ::Google::Protobuf::Reflection::ExtensionCollection__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Google::Protobuf::Reflection::ExtensionCollection__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x189F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x18A00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExtensionCollection__u_u_c_TypeDefinitionIndex, 0x18A08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D81AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D81AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CrossLink_b_u_9_0 = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CrossLink_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1D81AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CrossLink>b__9_0"; using Fn = Fn_m_CrossLink_b_u_9_0; };
    ::Google::Protobuf::Reflection::MessageDescriptor* m_CrossLink_b_u_9_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CrossLink_b_u_9_1 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CrossLink_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x1D81B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CrossLink>b__9_1"; using Fn = Fn_m_CrossLink_b_u_9_1; };
    ::Il2CppObject* m_CrossLink_b_u_9_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CrossLink_b_u_9_2 = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CrossLink_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0x1D81B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CrossLink>b__9_2"; using Fn = Fn_m_CrossLink_b_u_9_2; };
    ::Google::Protobuf::Reflection::MessageDescriptor* m_CrossLink_b_u_9_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CrossLink_b_u_9_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CrossLink_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0x1D81B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CrossLink>b__9_3"; using Fn = Fn_m_CrossLink_b_u_9_3; };
    ::Il2CppObject* m_CrossLink_b_u_9_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CrossLink_b_u_9_4 = ::System::Int32 (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_m_CrossLink_b_u_9_4 { static constexpr ::std::uintptr_t rva = 0x1D81B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CrossLink>b__9_4"; using Fn = Fn_m_CrossLink_b_u_9_4; };
    ::System::Int32 m_CrossLink_b_u_9_4(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_EXTENSIONCOLLECTION_U_U_C_CROSSLINK_B_9_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionCollection__u_u_c) == 0x10, "ExtensionCollection__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
