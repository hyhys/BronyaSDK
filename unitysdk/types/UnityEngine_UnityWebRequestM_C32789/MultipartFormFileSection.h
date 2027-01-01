#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21709DD0)
#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_INIT_OFFSET UNITYSDK_OFFSET(0x21709DB0)
#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONNAME_OFFSET UNITYSDK_OFFSET(0x21709E90)
#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONDATA_OFFSET UNITYSDK_OFFSET(0x21709EA0)
#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x21709EB0)
#define UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x21709EC0)

namespace UnityEngine::Networking {
namespace offsets {
struct MultipartFormFileSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5371u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::size_t kField_file = 0x20u;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21709DD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21709DB0u;
    static constexpr ::std::uintptr_t kRva_get_sectionName = 0x21709E90u;
    static constexpr int kSlot_get_sectionName = 4;
    static constexpr ::std::uintptr_t kRva_get_sectionData = 0x21709EA0u;
    static constexpr int kSlot_get_sectionData = 5;
    static constexpr ::std::uintptr_t kRva_get_fileName = 0x21709EB0u;
    static constexpr int kSlot_get_fileName = 6;
    static constexpr ::std::uintptr_t kRva_get_contentType = 0x21709EC0u;
    static constexpr int kSlot_get_contentType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipartFormFileSection_TypeDefinitionIndex = 5371u;
#pragma pack(push, 1)
class MultipartFormFileSection : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppArray<::System::Byte>* data; // 0x18
    ::System::String* file; // 0x20
    ::System::String* content; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21709DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21709DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_sectionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sectionName { static constexpr ::std::uintptr_t rva = 0x21709E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_sectionName"; using Fn = Fn_get_sectionName; };
    ::System::String* get_sectionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_sectionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_sectionData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sectionData { static constexpr ::std::uintptr_t rva = 0x21709EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_sectionData"; using Fn = Fn_get_sectionData; };
    ::Il2CppArray<::System::Byte>* get_sectionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_SECTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_sectionData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_fileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fileName { static constexpr ::std::uintptr_t rva = 0x21709EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_fileName"; using Fn = Fn_get_fileName; };
    ::System::String* get_fileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_FILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_FILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_fileName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_contentType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_contentType { static constexpr ::std::uintptr_t rva = 0x21709EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_contentType"; using Fn = Fn_get_contentType; };
    ::System::String* get_contentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_CONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_MULTIPARTFORMFILESECTION_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_contentType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipartFormFileSection) == 0x30, "MultipartFormFileSection size mismatch");
static_assert(offsetof(MultipartFormFileSection, name) == 0x10, "MultipartFormFileSection.name offset mismatch");
static_assert(offsetof(MultipartFormFileSection, data) == 0x18, "MultipartFormFileSection.data offset mismatch");
static_assert(offsetof(MultipartFormFileSection, file) == 0x20, "MultipartFormFileSection.file offset mismatch");
static_assert(offsetof(MultipartFormFileSection, content) == 0x28, "MultipartFormFileSection.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking
