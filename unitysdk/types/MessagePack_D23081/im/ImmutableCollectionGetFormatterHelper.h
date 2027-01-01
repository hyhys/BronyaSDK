#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB26CA0)
#define MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_GETFORMATTER_OFFSET UNITYSDK_OFFSET(0x1DB26500)
#define MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB26BE0)

namespace MessagePack::ImmutableCollection {
namespace offsets {
struct ImmutableCollectionGetFormatterHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FormatterMap = 0x35070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB26CA0u;
    static constexpr ::std::uintptr_t kRva_GetFormatter = 0x1DB26500u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1DB26BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableCollectionGetFormatterHelper_TypeDefinitionIndex = 7394u;
#pragma pack(push, 1)
class ImmutableCollectionGetFormatterHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Type*>** StaticGet_FormatterMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ImmutableCollectionGetFormatterHelper_TypeDefinitionIndex, 0x35070u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB26CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFormatter = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormatter { static constexpr ::std::uintptr_t rva = 0x1DB26500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatter"; using Fn = Fn_GetFormatter; };
    static ::Il2CppObject* GetFormatter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_GETFORMATTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_GETFORMATTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1DB26BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_IMMUTABLECOLLECTION_IMMUTABLECOLLECTIONGETFORMATTERHELPER_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImmutableCollectionGetFormatterHelper) == 0x10, "ImmutableCollectionGetFormatterHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::ImmutableCollection
