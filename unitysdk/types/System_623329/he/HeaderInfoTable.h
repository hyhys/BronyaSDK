#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HEADERINFOTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x211F6380)
#define SYSTEM_NET_HEADERINFOTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x211F8100)
#define SYSTEM_NET_HEADERINFOTABLE_PARSESINGLEVALUE_OFFSET UNITYSDK_OFFSET(0x211F5EA0)
#define SYSTEM_NET_HEADERINFOTABLE_PARSEMULTIVALUE_OFFSET UNITYSDK_OFFSET(0x211F5EE0)
#define SYSTEM_NET_HEADERINFOTABLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x211F7FD0)

namespace System::Net {
namespace offsets {
struct HeaderInfoTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2777u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HeaderHashTable = 0x432D0u;
    static constexpr ::std::uint32_t kStatic_MultiParser = 0x432D8u;
    static constexpr ::std::uint32_t kStatic_UnknownHeaderInfo = 0x432E0u;
    static constexpr ::std::uint32_t kStatic_SingleParser = 0x432E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211F6380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211F8100u;
    static constexpr ::std::uintptr_t kRva_ParseSingleValue = 0x211F5EA0u;
    static constexpr ::std::uintptr_t kRva_ParseMultiValue = 0x211F5EE0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x211F7FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeaderInfoTable_TypeDefinitionIndex = 2777u;
#pragma pack(push, 1)
class HeaderInfoTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_HeaderHashTable() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(HeaderInfoTable_TypeDefinitionIndex, 0x432D0u));
    }
    [[nodiscard]] static ::System::Net::HeaderParser** StaticGet_MultiParser() noexcept {
        return reinterpret_cast<::System::Net::HeaderParser**>(::Il2CppClass::GetStaticFieldFromIndex(HeaderInfoTable_TypeDefinitionIndex, 0x432D8u));
    }
    [[nodiscard]] static ::System::Net::HeaderInfo** StaticGet_UnknownHeaderInfo() noexcept {
        return reinterpret_cast<::System::Net::HeaderInfo**>(::Il2CppClass::GetStaticFieldFromIndex(HeaderInfoTable_TypeDefinitionIndex, 0x432E0u));
    }
    [[nodiscard]] static ::System::Net::HeaderParser** StaticGet_SingleParser() noexcept {
        return reinterpret_cast<::System::Net::HeaderParser**>(::Il2CppClass::GetStaticFieldFromIndex(HeaderInfoTable_TypeDefinitionIndex, 0x432E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211F6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFOTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFOTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211F8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFOTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFOTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseSingleValue = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseSingleValue { static constexpr ::std::uintptr_t rva = 0x211F5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSingleValue"; using Fn = Fn_ParseSingleValue; };
    static ::Il2CppArray<::System::String*>* ParseSingleValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFOTABLE_PARSESINGLEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFOTABLE_PARSESINGLEVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseMultiValue = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseMultiValue { static constexpr ::std::uintptr_t rva = 0x211F5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseMultiValue"; using Fn = Fn_ParseMultiValue; };
    static ::Il2CppArray<::System::String*>* ParseMultiValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFOTABLE_PARSEMULTIVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFOTABLE_PARSEMULTIVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::Net::HeaderInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x211F7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Net::HeaderInfo* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFOTABLE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HeaderInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFOTABLE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeaderInfoTable) == 0x10, "HeaderInfoTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
