#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D804E30)
#define GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET UNITYSDK_OFFSET(0x1D8008F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET UNITYSDK_OFFSET(0x1D804990)

namespace Google::Protobuf {
namespace offsets {
struct JsonFormatter__OriginalEnumValueHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_dictionaries = 0x13600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D804E30u;
    static constexpr ::std::uintptr_t kRva_GetOriginalName = 0x1D8008F0u;
    static constexpr ::std::uintptr_t kRva_GetNameMapping = 0x1D804990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter__OriginalEnumValueHelper_TypeDefinitionIndex = 5421u;
#pragma pack(push, 1)
class JsonFormatter__OriginalEnumValueHelper : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::JsonFormatter__OriginalEnumValueHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::Il2CppObject*, ::System::String*>*>** StaticGet_dictionaries() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::Il2CppObject*, ::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__OriginalEnumValueHelper_TypeDefinitionIndex, 0x13600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D804E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOriginalName = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetOriginalName { static constexpr ::std::uintptr_t rva = 0x1D8008F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalName"; using Fn = Fn_GetOriginalName; };
    static ::System::String* GetOriginalName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNameMapping = ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNameMapping { static constexpr ::std::uintptr_t rva = 0x1D804990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameMapping"; using Fn = Fn_GetNameMapping; };
    static ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* GetNameMapping(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter__OriginalEnumValueHelper) == 0x10, "JsonFormatter__OriginalEnumValueHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
