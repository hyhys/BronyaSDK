#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D83C220)
#define GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D83C230)
#define GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1D83C240)
#define GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FILE_OFFSET UNITYSDK_OFFSET(0x1D83C250)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct PackageDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_file = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_fullName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D83C220u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D83C230u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1D83C240u;
    static constexpr int kSlot_get_FullName = 5;
    static constexpr ::std::uintptr_t kRva_get_File = 0x1D83C250u;
    static constexpr int kSlot_get_File = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackageDescriptor_TypeDefinitionIndex = 5575u;
#pragma pack(push, 1)
class PackageDescriptor : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::FileDescriptor* file; // 0x10
    ::System::String* name; // 0x18
    ::System::String* fullName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D83C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::Google::Protobuf::Reflection::FileDescriptor* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D83C230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1D83C240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_File = ::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_File { static constexpr ::std::uintptr_t rva = 0x1D83C250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_File"; using Fn = Fn_get_File; };
    ::Google::Protobuf::Reflection::FileDescriptor* get_File(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_PACKAGEDESCRIPTOR_GET_FILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::FileDescriptor* CallVirtual_get_File() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::FileDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackageDescriptor) == 0x28, "PackageDescriptor size mismatch");
static_assert(offsetof(PackageDescriptor, file) == 0x10, "PackageDescriptor.file offset mismatch");
static_assert(offsetof(PackageDescriptor, name) == 0x18, "PackageDescriptor.name offset mismatch");
static_assert(offsetof(PackageDescriptor, fullName) == 0x20, "PackageDescriptor.fullName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
