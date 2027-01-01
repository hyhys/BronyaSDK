#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalCodePageDataItem.h"
#include "unitysdk/types/mscorlib_137265/in/InternalEncodingDataItem.h"

#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1EE950)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETNUMENCODINGITEMS_OFFSET UNITYSDK_OFFSET(0x1E1EE8C0)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_ENC_OFFSET UNITYSDK_OFFSET(0x1E1EE910)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_MAPCODEPAGEDATAITEM_OFFSET UNITYSDK_OFFSET(0x1E1EE930)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_INTERNALGETCODEPAGEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E1F4C60)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETENCODINGS_OFFSET UNITYSDK_OFFSET(0x1E1F4EE0)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E1F5220)
#define SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEDATAITEM_OFFSET UNITYSDK_OFFSET(0x1E1F5480)

namespace System::Globalization {
namespace offsets {
struct EncodingTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_hashByName = 0xEC30u;
    static constexpr ::std::uint32_t kStatic_codePageDataPtr = 0xEC38u;
    static constexpr ::std::uint32_t kStatic_hashByCodePage = 0xEC40u;
    static constexpr ::std::uint32_t kStatic_encodingDataPtr = 0xEC48u;
    static constexpr ::std::uint32_t kStatic_lastCodePageItem = 0x5550u;
    static constexpr ::std::uint32_t kStatic_lastEncodingItem = 0x5554u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1EE950u;
    static constexpr ::std::uintptr_t kRva_GetNumEncodingItems = 0x1E1EE8C0u;
    static constexpr ::std::uintptr_t kRva_ENC = 0x1E1EE910u;
    static constexpr ::std::uintptr_t kRva_MapCodePageDataItem = 0x1E1EE930u;
    static constexpr ::std::uintptr_t kRva_internalGetCodePageFromName = 0x1E1F4C60u;
    static constexpr ::std::uintptr_t kRva_GetEncodings = 0x1E1F4EE0u;
    static constexpr ::std::uintptr_t kRva_GetCodePageFromName = 0x1E1F5220u;
    static constexpr ::std::uintptr_t kRva_GetCodePageDataItem = 0x1E1F5480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncodingTable_TypeDefinitionIndex = 785u;
#pragma pack(push, 1)
class EncodingTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_hashByName() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0xEC30u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Globalization::InternalCodePageDataItem>** StaticGet_codePageDataPtr() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Globalization::InternalCodePageDataItem>**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0xEC38u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_hashByCodePage() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0xEC40u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Globalization::InternalEncodingDataItem>** StaticGet_encodingDataPtr() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Globalization::InternalEncodingDataItem>**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0xEC48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_lastCodePageItem() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0x5550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_lastEncodingItem() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EncodingTable_TypeDefinitionIndex, 0x5554u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1EE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNumEncodingItems = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumEncodingItems { static constexpr ::std::uintptr_t rva = 0x1E1EE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumEncodingItems"; using Fn = Fn_GetNumEncodingItems; };
    static ::System::Int32 GetNumEncodingItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETNUMENCODINGITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETNUMENCODINGITEMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ENC = ::System::Globalization::InternalEncodingDataItem (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_ENC { static constexpr ::std::uintptr_t rva = 0x1E1EE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENC"; using Fn = Fn_ENC; };
    static ::System::Globalization::InternalEncodingDataItem ENC(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_ENC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::InternalEncodingDataItem (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_ENC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapCodePageDataItem = ::System::Globalization::InternalCodePageDataItem (*)(::System::UInt16, ::System::UInt16, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MapCodePageDataItem { static constexpr ::std::uintptr_t rva = 0x1E1EE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapCodePageDataItem"; using Fn = Fn_MapCodePageDataItem; };
    static ::System::Globalization::InternalCodePageDataItem MapCodePageDataItem(::System::UInt16 a1, ::System::UInt16 a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_MAPCODEPAGEDATAITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::InternalCodePageDataItem (*)(::System::UInt16, ::System::UInt16, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_MAPCODEPAGEDATAITEM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_internalGetCodePageFromName = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_internalGetCodePageFromName { static constexpr ::std::uintptr_t rva = 0x1E1F4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetCodePageFromName"; using Fn = Fn_internalGetCodePageFromName; };
    static ::System::Int32 internalGetCodePageFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_INTERNALGETCODEPAGEFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_INTERNALGETCODEPAGEFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncodings = ::Il2CppArray<::System::Text::EncodingInfo*>* (*)(const ::MethodInfo*);
    struct Hook_GetEncodings { static constexpr ::std::uintptr_t rva = 0x1E1F4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodings"; using Fn = Fn_GetEncodings; };
    static ::Il2CppArray<::System::Text::EncodingInfo*>* GetEncodings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETENCODINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Text::EncodingInfo*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETENCODINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCodePageFromName = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCodePageFromName { static constexpr ::std::uintptr_t rva = 0x1E1F5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCodePageFromName"; using Fn = Fn_GetCodePageFromName; };
    static ::System::Int32 GetCodePageFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCodePageDataItem = ::System::Globalization::CodePageDataItem* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCodePageDataItem { static constexpr ::std::uintptr_t rva = 0x1E1F5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCodePageDataItem"; using Fn = Fn_GetCodePageDataItem; };
    static ::System::Globalization::CodePageDataItem* GetCodePageDataItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CodePageDataItem* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ENCODINGTABLE_GETCODEPAGEDATAITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncodingTable) == 0x10, "EncodingTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
