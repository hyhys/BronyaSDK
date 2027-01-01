#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB34070)
#define MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET UNITYSDK_OFFSET(0x1DB30570)
#define MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB33FA0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicGenericResolverGetFormatterHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FormatterMap = 0x35750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB34070u;
    static constexpr ::std::uintptr_t kRva_GetFormatter = 0x1DB30570u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1DB33FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicGenericResolverGetFormatterHelper_TypeDefinitionIndex = 7333u;
#pragma pack(push, 1)
class DynamicGenericResolverGetFormatterHelper : public ::Il2CppObject {
public:
    using u_u_c = ::MessagePack::Internal::DynamicGenericResolverGetFormatterHelper__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::MessagePack::Internal::DynamicGenericResolverGetFormatterHelper__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Type*>** StaticGet_FormatterMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicGenericResolverGetFormatterHelper_TypeDefinitionIndex, 0x35750u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB34070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFormatter = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormatter { static constexpr ::std::uintptr_t rva = 0x1DB30570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatter"; using Fn = Fn_GetFormatter; };
    static ::Il2CppObject* GetFormatter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1DB33FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICGENERICRESOLVERGETFORMATTERHELPER_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicGenericResolverGetFormatterHelper) == 0x10, "DynamicGenericResolverGetFormatterHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
