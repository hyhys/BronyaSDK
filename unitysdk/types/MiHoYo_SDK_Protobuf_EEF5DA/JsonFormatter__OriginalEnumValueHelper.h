#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB91D50)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET UNITYSDK_OFFSET(0x1DB8E290)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET UNITYSDK_OFFSET(0x1DB91AB0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct JsonFormatter__OriginalEnumValueHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_dictionaries = 0x3E740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB91D50u;
    static constexpr ::std::uintptr_t kRva_GetOriginalName = 0x1DB8E290u;
    static constexpr ::std::uintptr_t kRva_GetNameMapping = 0x1DB91AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter__OriginalEnumValueHelper_TypeDefinitionIndex = 37413u;
#pragma pack(push, 1)
class JsonFormatter__OriginalEnumValueHelper : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Protobuf::JsonFormatter__OriginalEnumValueHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::Il2CppObject*, ::System::String*>*>** StaticGet_dictionaries() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::Il2CppObject*, ::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__OriginalEnumValueHelper_TypeDefinitionIndex, 0x3E740u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB91D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOriginalName = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetOriginalName { static constexpr ::std::uintptr_t rva = 0x1DB8E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalName"; using Fn = Fn_GetOriginalName; };
    static ::System::String* GetOriginalName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETORIGINALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNameMapping = ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNameMapping { static constexpr ::std::uintptr_t rva = 0x1DB91AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameMapping"; using Fn = Fn_GetNameMapping; };
    static ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* GetNameMapping(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_GETNAMEMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter__OriginalEnumValueHelper) == 0x10, "JsonFormatter__OriginalEnumValueHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
