#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_WWWFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x2170F5D0)
#define UNITYENGINE_WWWFORM_GET_DEFAULTENCODING_OFFSET UNITYSDK_OFFSET(0x2170F3C0)
#define UNITYENGINE_WWWFORM_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x2170F6F0)
#define UNITYENGINE_WWWFORM_ADDFIELD_OFFSET_2 UNITYSDK_OFFSET(0x2170F720)
#define UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET UNITYSDK_OFFSET(0x2170FA40)
#define UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET_2 UNITYSDK_OFFSET(0x2170FA60)
#define UNITYENGINE_WWWFORM_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x2170E290)
#define UNITYENGINE_WWWFORM_GET_DATA_OFFSET UNITYSDK_OFFSET(0x2170BEC0)

namespace UnityEngine {
namespace offsets {
struct WWWForm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5368u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_formData = 0x10u;
    static constexpr ::std::size_t kField_fieldNames = 0x18u;
    static constexpr ::std::size_t kField_fileNames = 0x20u;
    static constexpr ::std::size_t kField_types = 0x28u;
    static constexpr ::std::size_t kField_boundary = 0x30u;
    static constexpr ::std::size_t kField_containsFiles = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2170F5D0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultEncoding = 0x2170F3C0u;
    static constexpr ::std::uintptr_t kRva_AddField = 0x2170F6F0u;
    static constexpr ::std::uintptr_t kRva_AddField_2 = 0x2170F720u;
    static constexpr ::std::uintptr_t kRva_AddBinaryData = 0x2170FA40u;
    static constexpr ::std::uintptr_t kRva_AddBinaryData_2 = 0x2170FA60u;
    static constexpr ::std::uintptr_t kRva_get_headers = 0x2170E290u;
    static constexpr ::std::uintptr_t kRva_get_data = 0x2170BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WWWForm_TypeDefinitionIndex = 5368u;
#pragma pack(push, 1)
class WWWForm : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppArray<::System::Byte>*>* formData; // 0x10
    ::Il2CppList<::System::String*>* fieldNames; // 0x18
    ::Il2CppList<::System::String*>* fileNames; // 0x20
    ::Il2CppList<::System::String*>* types; // 0x28
    ::Il2CppArray<::System::Byte>* boundary; // 0x30
    ::System::Boolean containsFiles; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2170F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultEncoding = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultEncoding { static constexpr ::std::uintptr_t rva = 0x2170F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultEncoding"; using Fn = Fn_get_DefaultEncoding; };
    static ::System::Text::Encoding* get_DefaultEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_GET_DEFAULTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_GET_DEFAULTENCODING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddField = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddField { static constexpr ::std::uintptr_t rva = 0x2170F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField; };
    ::System::Void AddField(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_ADDFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_ADDFIELD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddField_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_AddField_2 { static constexpr ::std::uintptr_t rva = 0x2170F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField_2; };
    ::System::Void AddField_2(::System::String* a1, ::System::String* a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_ADDFIELD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_ADDFIELD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddBinaryData = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddBinaryData { static constexpr ::std::uintptr_t rva = 0x2170FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinaryData"; using Fn = Fn_AddBinaryData; };
    ::System::Void AddBinaryData(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddBinaryData_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddBinaryData_2 { static constexpr ::std::uintptr_t rva = 0x2170FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinaryData"; using Fn = Fn_AddBinaryData_2; };
    ::System::Void AddBinaryData_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_ADDBINARYDATA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_headers = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_headers { static constexpr ::std::uintptr_t rva = 0x2170E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_headers"; using Fn = Fn_get_headers; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* get_headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_data = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_data { static constexpr ::std::uintptr_t rva = 0x2170BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_data"; using Fn = Fn_get_data; };
    ::Il2CppArray<::System::Byte>* get_data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWFORM_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWFORM_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WWWForm) == 0x40, "WWWForm size mismatch");
static_assert(offsetof(WWWForm, formData) == 0x10, "WWWForm.formData offset mismatch");
static_assert(offsetof(WWWForm, fieldNames) == 0x18, "WWWForm.fieldNames offset mismatch");
static_assert(offsetof(WWWForm, fileNames) == 0x20, "WWWForm.fileNames offset mismatch");
static_assert(offsetof(WWWForm, types) == 0x28, "WWWForm.types offset mismatch");
static_assert(offsetof(WWWForm, boundary) == 0x30, "WWWForm.boundary offset mismatch");
static_assert(offsetof(WWWForm, containsFiles) == 0x38, "WWWForm.containsFiles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
