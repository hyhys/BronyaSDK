#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB08830)
#define MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET UNITYSDK_OFFSET(0x1DB08730)

namespace MessagePack::Unity::Extension {
namespace offsets {
struct UnityBlitWithPrimitiveResolverGetFormatterHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FormatterMap = 0x770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB08830u;
    static constexpr ::std::uintptr_t kRva_GetFormatter = 0x1DB08730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityBlitWithPrimitiveResolverGetFormatterHelper_TypeDefinitionIndex = 10289u;
#pragma pack(push, 1)
class UnityBlitWithPrimitiveResolverGetFormatterHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Type*>** StaticGet_FormatterMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityBlitWithPrimitiveResolverGetFormatterHelper_TypeDefinitionIndex, 0x770u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB08830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFormatter = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormatter { static constexpr ::std::uintptr_t rva = 0x1DB08730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatter"; using Fn = Fn_GetFormatter; };
    static ::Il2CppObject* GetFormatter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_EXTENSION_UNITYBLITWITHPRIMITIVERESOLVERGETFORMATTERHELPER_GETFORMATTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityBlitWithPrimitiveResolverGetFormatterHelper) == 0x10, "UnityBlitWithPrimitiveResolverGetFormatterHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity::Extension
