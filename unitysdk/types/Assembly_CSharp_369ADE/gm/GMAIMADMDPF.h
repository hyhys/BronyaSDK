#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GMAIMADMDPF_CTOR_OFFSET UNITYSDK_OFFSET(0x175698F0)
#define GMAIMADMDPF_GET_SEARCHDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17569890)
#define GMAIMADMDPF_SET_SEARCHDIRECTORY_OFFSET UNITYSDK_OFFSET(0x175698A0)
#define GMAIMADMDPF_GET_MAXSELECTION_OFFSET UNITYSDK_OFFSET(0x175698B0)
#define GMAIMADMDPF_SET_MAXSELECTION_OFFSET UNITYSDK_OFFSET(0x175698C0)
#define GMAIMADMDPF_GET_SHOWEMPTYOPTION_OFFSET UNITYSDK_OFFSET(0x175698D0)
#define GMAIMADMDPF_SET_SHOWEMPTYOPTION_OFFSET UNITYSDK_OFFSET(0x175698E0)

namespace offsets {
struct GMAIMADMDPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49984u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SearchDirectory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowEmptyOption_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxSelection_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175698F0u;
    static constexpr ::std::uintptr_t kRva_get_SearchDirectory = 0x17569890u;
    static constexpr ::std::uintptr_t kRva_set_SearchDirectory = 0x175698A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSelection = 0x175698B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxSelection = 0x175698C0u;
    static constexpr ::std::uintptr_t kRva_get_ShowEmptyOption = 0x175698D0u;
    static constexpr ::std::uintptr_t kRva_set_ShowEmptyOption = 0x175698E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAIMADMDPF_TypeDefinitionIndex = 49984u;
#pragma pack(push, 1)
class GMAIMADMDPF : public ::System::Attribute {
public:
    ::System::String* m_SearchDirectory_k_u_BackingField; // 0x10
    ::System::Boolean m_ShowEmptyOption_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_MaxSelection_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175698F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SearchDirectory = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SearchDirectory { static constexpr ::std::uintptr_t rva = 0x17569890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SearchDirectory"; using Fn = Fn_get_SearchDirectory; };
    ::System::String* get_SearchDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_GET_SEARCHDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_GET_SEARCHDIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SearchDirectory = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SearchDirectory { static constexpr ::std::uintptr_t rva = 0x175698A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SearchDirectory"; using Fn = Fn_set_SearchDirectory; };
    ::System::Void set_SearchDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_SET_SEARCHDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_SET_SEARCHDIRECTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSelection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSelection { static constexpr ::std::uintptr_t rva = 0x175698B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSelection"; using Fn = Fn_get_MaxSelection; };
    ::System::Int32 get_MaxSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_GET_MAXSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_GET_MAXSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSelection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxSelection { static constexpr ::std::uintptr_t rva = 0x175698C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSelection"; using Fn = Fn_set_MaxSelection; };
    ::System::Void set_MaxSelection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_SET_MAXSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_SET_MAXSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowEmptyOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowEmptyOption { static constexpr ::std::uintptr_t rva = 0x175698D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowEmptyOption"; using Fn = Fn_get_ShowEmptyOption; };
    ::System::Boolean get_ShowEmptyOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_GET_SHOWEMPTYOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_GET_SHOWEMPTYOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowEmptyOption = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowEmptyOption { static constexpr ::std::uintptr_t rva = 0x175698E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowEmptyOption"; using Fn = Fn_set_ShowEmptyOption; };
    ::System::Void set_ShowEmptyOption(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAIMADMDPF_SET_SHOWEMPTYOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAIMADMDPF_SET_SHOWEMPTYOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAIMADMDPF) == 0x20, "GMAIMADMDPF size mismatch");
static_assert(offsetof(GMAIMADMDPF, m_SearchDirectory_k_u_BackingField) == 0x10, "GMAIMADMDPF.m_SearchDirectory_k_u_BackingField offset mismatch");
static_assert(offsetof(GMAIMADMDPF, m_ShowEmptyOption_k_u_BackingField) == 0x18, "GMAIMADMDPF.m_ShowEmptyOption_k_u_BackingField offset mismatch");
static_assert(offsetof(GMAIMADMDPF, m_MaxSelection_k_u_BackingField) == 0x1C, "GMAIMADMDPF.m_MaxSelection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
