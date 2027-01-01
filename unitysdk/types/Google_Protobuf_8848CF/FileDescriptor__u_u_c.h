#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D825E50)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D825E90)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_DETERMINEPUBLICDEPENDENCIES_B_9_0_OFFSET UNITYSDK_OFFSET(0x1D825EA0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLGENERATEDEXTENSIONS_B_50_0_OFFSET UNITYSDK_OFFSET(0x1D825F20)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONS_B_51_0_OFFSET UNITYSDK_OFFSET(0x1D825F30)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_B_52_0_OFFSET UNITYSDK_OFFSET(0x1D825F50)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FileDescriptor__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x18F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_0 = 0x18F88u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_51_0 = 0x18F98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x18FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D825E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D825E90u;
    static constexpr ::std::uintptr_t kRva_m_DeterminePublicDependencies_b_u_9_0 = 0x1D825EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGeneratedExtensions_b_u_50_0 = 0x1D825F20u;
    static constexpr ::std::uintptr_t kRva_m_GetAllDependedExtensions_b_u_51_0 = 0x1D825F30u;
    static constexpr ::std::uintptr_t kRva_m_GetAllDependedExtensionsFromMessage_b_u_52_0 = 0x1D825F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDescriptor__u_u_c_TypeDefinitionIndex = 5561u;
#pragma pack(push, 1)
class FileDescriptor__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FileDescriptor__u_u_c_TypeDefinitionIndex, 0x18F80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FileDescriptor__u_u_c_TypeDefinitionIndex, 0x18F88u));
    }
    [[nodiscard]] static ::Google::Protobuf::Reflection::FileDescriptor__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FileDescriptor__u_u_c_TypeDefinitionIndex, 0x18F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_51_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FileDescriptor__u_u_c_TypeDefinitionIndex, 0x18F98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FileDescriptor__u_u_c_TypeDefinitionIndex, 0x18FA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D825E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D825E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeterminePublicDependencies_b_u_9_0 = ::System::String* (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_m_DeterminePublicDependencies_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1D825EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeterminePublicDependencies>b__9_0"; using Fn = Fn_m_DeterminePublicDependencies_b_u_9_0; };
    ::System::String* m_DeterminePublicDependencies_b_u_9_0(::Google::Protobuf::Reflection::FileDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_DETERMINEPUBLICDEPENDENCIES_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_DETERMINEPUBLICDEPENDENCIES_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllGeneratedExtensions_b_u_50_0 = ::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_m_GetAllGeneratedExtensions_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x1D825F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllGeneratedExtensions>b__50_0"; using Fn = Fn_m_GetAllGeneratedExtensions_b_u_50_0; };
    ::System::Boolean m_GetAllGeneratedExtensions_b_u_50_0(::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLGENERATEDEXTENSIONS_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLGENERATEDEXTENSIONS_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllDependedExtensions_b_u_51_0 = ::Google::Protobuf::Extension* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_m_GetAllDependedExtensions_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0x1D825F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllDependedExtensions>b__51_0"; using Fn = Fn_m_GetAllDependedExtensions_b_u_51_0; };
    ::Google::Protobuf::Extension* m_GetAllDependedExtensions_b_u_51_0(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONS_B_51_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Extension* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONS_B_51_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllDependedExtensionsFromMessage_b_u_52_0 = ::Google::Protobuf::Extension* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_m_GetAllDependedExtensionsFromMessage_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0x1D825F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllDependedExtensionsFromMessage>b__52_0"; using Fn = Fn_m_GetAllDependedExtensionsFromMessage_b_u_52_0; };
    ::Google::Protobuf::Extension* m_GetAllDependedExtensionsFromMessage_b_u_52_0(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_B_52_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Extension* (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_U_U_C_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_B_52_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDescriptor__u_u_c) == 0x10, "FileDescriptor__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
