#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x211AE300)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_ISVALID_OFFSET UNITYSDK_OFFSET(0x211AE2F0)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptor__FilterCacheItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__filterService = 0x10u;
    static constexpr ::std::size_t kField_FilteredMembers = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211AE300u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211AE2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptor__FilterCacheItem_TypeDefinitionIndex = 2638u;
#pragma pack(push, 1)
class TypeDescriptor__FilterCacheItem : public ::Il2CppObject {
public:
    ::System::ComponentModel::Design::ITypeDescriptorFilterService* _filterService; // 0x10
    ::System::Collections::ICollection* FilteredMembers; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::Design::ITypeDescriptorFilterService*, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211AE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::Design::ITypeDescriptorFilterService* a1, ::System::Collections::ICollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::Design::ITypeDescriptorFilterService*, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, ::System::ComponentModel::Design::ITypeDescriptorFilterService*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211AE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(::System::ComponentModel::Design::ITypeDescriptorFilterService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::Design::ITypeDescriptorFilterService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptor__FilterCacheItem) == 0x20, "TypeDescriptor__FilterCacheItem size mismatch");
static_assert(offsetof(TypeDescriptor__FilterCacheItem, _filterService) == 0x10, "TypeDescriptor__FilterCacheItem._filterService offset mismatch");
static_assert(offsetof(TypeDescriptor__FilterCacheItem, FilteredMembers) == 0x18, "TypeDescriptor__FilterCacheItem.FilteredMembers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
