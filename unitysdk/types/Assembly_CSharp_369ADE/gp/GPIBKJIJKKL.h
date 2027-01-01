#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GPIBKJIJKKL_CTOR_OFFSET UNITYSDK_OFFSET(0x17609C30)
#define GPIBKJIJKKL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17609CB0)
#define GPIBKJIJKKL_GET_SEARCHDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17609B90)
#define GPIBKJIJKKL_SET_SEARCHDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17609BA0)
#define GPIBKJIJKKL_GET_SEARCHDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x17609BB0)
#define GPIBKJIJKKL_SET_SEARCHDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x17609BC0)
#define GPIBKJIJKKL_GET_MULTISELECT_OFFSET UNITYSDK_OFFSET(0x17609BD0)
#define GPIBKJIJKKL_SET_MULTISELECT_OFFSET UNITYSDK_OFFSET(0x17609BE0)
#define GPIBKJIJKKL_GET_MAXSELECTION_OFFSET UNITYSDK_OFFSET(0x17609BF0)
#define GPIBKJIJKKL_SET_MAXSELECTION_OFFSET UNITYSDK_OFFSET(0x17609C00)
#define GPIBKJIJKKL_GET_SHOWEMPTYOPTION_OFFSET UNITYSDK_OFFSET(0x17609C10)
#define GPIBKJIJKKL_SET_SHOWEMPTYOPTION_OFFSET UNITYSDK_OFFSET(0x17609C20)

namespace offsets {
struct GPIBKJIJKKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49985u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SearchDirectory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SearchDirectories_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MultiSelect_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowEmptyOption_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_MaxSelection_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17609C30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17609CB0u;
    static constexpr ::std::uintptr_t kRva_get_SearchDirectory = 0x17609B90u;
    static constexpr ::std::uintptr_t kRva_set_SearchDirectory = 0x17609BA0u;
    static constexpr ::std::uintptr_t kRva_get_SearchDirectories = 0x17609BB0u;
    static constexpr ::std::uintptr_t kRva_set_SearchDirectories = 0x17609BC0u;
    static constexpr ::std::uintptr_t kRva_get_MultiSelect = 0x17609BD0u;
    static constexpr ::std::uintptr_t kRva_set_MultiSelect = 0x17609BE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSelection = 0x17609BF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxSelection = 0x17609C00u;
    static constexpr ::std::uintptr_t kRva_get_ShowEmptyOption = 0x17609C10u;
    static constexpr ::std::uintptr_t kRva_set_ShowEmptyOption = 0x17609C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPIBKJIJKKL_TypeDefinitionIndex = 49985u;
#pragma pack(push, 1)
class GPIBKJIJKKL : public ::System::Attribute {
public:
    ::System::String* m_SearchDirectory_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::String*>* m_SearchDirectories_k_u_BackingField; // 0x18
    ::System::Boolean m_MultiSelect_k_u_BackingField; // 0x20
    ::System::Boolean m_ShowEmptyOption_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 m_MaxSelection_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17609C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17609CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_SearchDirectory = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SearchDirectory { static constexpr ::std::uintptr_t rva = 0x17609B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SearchDirectory"; using Fn = Fn_get_SearchDirectory; };
    ::System::String* get_SearchDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_GET_SEARCHDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_GET_SEARCHDIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SearchDirectory = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SearchDirectory { static constexpr ::std::uintptr_t rva = 0x17609BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SearchDirectory"; using Fn = Fn_set_SearchDirectory; };
    ::System::Void set_SearchDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_SET_SEARCHDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_SET_SEARCHDIRECTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SearchDirectories = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SearchDirectories { static constexpr ::std::uintptr_t rva = 0x17609BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SearchDirectories"; using Fn = Fn_get_SearchDirectories; };
    ::Il2CppArray<::System::String*>* get_SearchDirectories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_GET_SEARCHDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_GET_SEARCHDIRECTORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SearchDirectories = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_SearchDirectories { static constexpr ::std::uintptr_t rva = 0x17609BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SearchDirectories"; using Fn = Fn_set_SearchDirectories; };
    ::System::Void set_SearchDirectories(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_SET_SEARCHDIRECTORIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_SET_SEARCHDIRECTORIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultiSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiSelect { static constexpr ::std::uintptr_t rva = 0x17609BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiSelect"; using Fn = Fn_get_MultiSelect; };
    ::System::Boolean get_MultiSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_GET_MULTISELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_GET_MULTISELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultiSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MultiSelect { static constexpr ::std::uintptr_t rva = 0x17609BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultiSelect"; using Fn = Fn_set_MultiSelect; };
    ::System::Void set_MultiSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_SET_MULTISELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_SET_MULTISELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSelection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSelection { static constexpr ::std::uintptr_t rva = 0x17609BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSelection"; using Fn = Fn_get_MaxSelection; };
    ::System::Int32 get_MaxSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_GET_MAXSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_GET_MAXSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSelection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxSelection { static constexpr ::std::uintptr_t rva = 0x17609C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSelection"; using Fn = Fn_set_MaxSelection; };
    ::System::Void set_MaxSelection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_SET_MAXSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_SET_MAXSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowEmptyOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowEmptyOption { static constexpr ::std::uintptr_t rva = 0x17609C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowEmptyOption"; using Fn = Fn_get_ShowEmptyOption; };
    ::System::Boolean get_ShowEmptyOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_GET_SHOWEMPTYOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_GET_SHOWEMPTYOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowEmptyOption = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowEmptyOption { static constexpr ::std::uintptr_t rva = 0x17609C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowEmptyOption"; using Fn = Fn_set_ShowEmptyOption; };
    ::System::Void set_ShowEmptyOption(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIBKJIJKKL_SET_SHOWEMPTYOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIBKJIJKKL_SET_SHOWEMPTYOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPIBKJIJKKL) == 0x28, "GPIBKJIJKKL size mismatch");
static_assert(offsetof(GPIBKJIJKKL, m_SearchDirectory_k_u_BackingField) == 0x10, "GPIBKJIJKKL.m_SearchDirectory_k_u_BackingField offset mismatch");
static_assert(offsetof(GPIBKJIJKKL, m_SearchDirectories_k_u_BackingField) == 0x18, "GPIBKJIJKKL.m_SearchDirectories_k_u_BackingField offset mismatch");
static_assert(offsetof(GPIBKJIJKKL, m_MultiSelect_k_u_BackingField) == 0x20, "GPIBKJIJKKL.m_MultiSelect_k_u_BackingField offset mismatch");
static_assert(offsetof(GPIBKJIJKKL, m_ShowEmptyOption_k_u_BackingField) == 0x21, "GPIBKJIJKKL.m_ShowEmptyOption_k_u_BackingField offset mismatch");
static_assert(offsetof(GPIBKJIJKKL, m_MaxSelection_k_u_BackingField) == 0x24, "GPIBKJIJKKL.m_MaxSelection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
