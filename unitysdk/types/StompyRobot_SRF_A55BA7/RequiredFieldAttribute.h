#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1FE10)
#define SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F1FE20)
#define SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOSEARCH_OFFSET UNITYSDK_OFFSET(0x20F1FE30)
#define SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOSEARCH_OFFSET UNITYSDK_OFFSET(0x20F1FE40)
#define SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOCREATE_OFFSET UNITYSDK_OFFSET(0x20F1FE50)
#define SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOCREATE_OFFSET UNITYSDK_OFFSET(0x20F1FE60)
#define SRF_REQUIREDFIELDATTRIBUTE_GET_EDITORONLY_OFFSET UNITYSDK_OFFSET(0x20F1FE70)
#define SRF_REQUIREDFIELDATTRIBUTE_SET_EDITORONLY_OFFSET UNITYSDK_OFFSET(0x20F1FE80)

namespace SRF {
namespace offsets {
struct RequiredFieldAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__autoSearch = 0x10u;
    static constexpr ::std::size_t kField__editorOnly = 0x11u;
    static constexpr ::std::size_t kField__autoCreate = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1FE10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F1FE20u;
    static constexpr ::std::uintptr_t kRva_get_AutoSearch = 0x20F1FE30u;
    static constexpr ::std::uintptr_t kRva_set_AutoSearch = 0x20F1FE40u;
    static constexpr ::std::uintptr_t kRva_get_AutoCreate = 0x20F1FE50u;
    static constexpr ::std::uintptr_t kRva_set_AutoCreate = 0x20F1FE60u;
    static constexpr ::std::uintptr_t kRva_get_EditorOnly = 0x20F1FE70u;
    static constexpr ::std::uintptr_t kRva_set_EditorOnly = 0x20F1FE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequiredFieldAttribute_TypeDefinitionIndex = 37048u;
#pragma pack(push, 1)
class RequiredFieldAttribute : public ::System::Attribute {
public:
    ::System::Boolean _autoSearch; // 0x10
    ::System::Boolean _editorOnly; // 0x11
    ::System::Boolean _autoCreate; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F1FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoSearch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSearch { static constexpr ::std::uintptr_t rva = 0x20F1FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSearch"; using Fn = Fn_get_AutoSearch; };
    ::System::Boolean get_AutoSearch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOSEARCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOSEARCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoSearch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoSearch { static constexpr ::std::uintptr_t rva = 0x20F1FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoSearch"; using Fn = Fn_set_AutoSearch; };
    ::System::Void set_AutoSearch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOSEARCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOSEARCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoCreate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoCreate { static constexpr ::std::uintptr_t rva = 0x20F1FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoCreate"; using Fn = Fn_get_AutoCreate; };
    ::System::Boolean get_AutoCreate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_GET_AUTOCREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoCreate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoCreate { static constexpr ::std::uintptr_t rva = 0x20F1FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoCreate"; using Fn = Fn_set_AutoCreate; };
    ::System::Void set_AutoCreate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_SET_AUTOCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditorOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditorOnly { static constexpr ::std::uintptr_t rva = 0x20F1FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditorOnly"; using Fn = Fn_get_EditorOnly; };
    ::System::Boolean get_EditorOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_GET_EDITORONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_GET_EDITORONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EditorOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EditorOnly { static constexpr ::std::uintptr_t rva = 0x20F1FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditorOnly"; using Fn = Fn_set_EditorOnly; };
    ::System::Void set_EditorOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_REQUIREDFIELDATTRIBUTE_SET_EDITORONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_REQUIREDFIELDATTRIBUTE_SET_EDITORONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequiredFieldAttribute) == 0x18, "RequiredFieldAttribute size mismatch");
static_assert(offsetof(RequiredFieldAttribute, _autoSearch) == 0x10, "RequiredFieldAttribute._autoSearch offset mismatch");
static_assert(offsetof(RequiredFieldAttribute, _editorOnly) == 0x11, "RequiredFieldAttribute._editorOnly offset mismatch");
static_assert(offsetof(RequiredFieldAttribute, _autoCreate) == 0x12, "RequiredFieldAttribute._autoCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
