#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB12CB0)
#define MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET UNITYSDK_OFFSET(0x1DB12650)
#define MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET_2 UNITYSDK_OFFSET(0x1DB126A0)
#define MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMIC_OFFSET UNITYSDK_OFFSET(0x1DB12840)
#define MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMICWITHVERIFY_OFFSET UNITYSDK_OFFSET(0x1DB12C20)

namespace MessagePack {
namespace offsets {
struct FormatterResolverExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GetFormatterRuntimeMethod = 0x33EE0u;
    static constexpr ::std::uint32_t kStatic_FormatterGetters = 0x33EE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB12CB0u;
    static constexpr ::std::uintptr_t kRva_Throw = 0x1DB12650u;
    static constexpr ::std::uintptr_t kRva_Throw_2 = 0x1DB126A0u;
    static constexpr ::std::uintptr_t kRva_GetFormatterDynamic = 0x1DB12840u;
    static constexpr ::std::uintptr_t kRva_GetFormatterDynamicWithVerify = 0x1DB12C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatterResolverExtensions_TypeDefinitionIndex = 7187u;
#pragma pack(push, 1)
class FormatterResolverExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_GetFormatterRuntimeMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(FormatterResolverExtensions_TypeDefinitionIndex, 0x33EE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FormatterGetters() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FormatterResolverExtensions_TypeDefinitionIndex, 0x33EE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB12CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Throw = ::System::Void (*)(::System::TypeInitializationException*, const ::MethodInfo*);
    struct Hook_Throw { static constexpr ::std::uintptr_t rva = 0x1DB12650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw; };
    static ::System::Void Throw(::System::TypeInitializationException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::TypeInitializationException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Throw_2 = ::System::Void (*)(::System::Type*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*);
    struct Hook_Throw_2 { static constexpr ::std::uintptr_t rva = 0x1DB126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw_2; };
    static ::System::Void Throw_2(::System::Type* a1, ::MessagePack::IFormatterResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::IFormatterResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_THROW_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFormatterDynamic = ::Il2CppObject* (*)(::MessagePack::IFormatterResolver*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormatterDynamic { static constexpr ::std::uintptr_t rva = 0x1DB12840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatterDynamic"; using Fn = Fn_GetFormatterDynamic; };
    static ::Il2CppObject* GetFormatterDynamic(::MessagePack::IFormatterResolver* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MessagePack::IFormatterResolver*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMIC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFormatterDynamicWithVerify = ::Il2CppObject* (*)(::MessagePack::IFormatterResolver*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormatterDynamicWithVerify { static constexpr ::std::uintptr_t rva = 0x1DB12C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatterDynamicWithVerify"; using Fn = Fn_GetFormatterDynamicWithVerify; };
    static ::Il2CppObject* GetFormatterDynamicWithVerify(::MessagePack::IFormatterResolver* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMICWITHVERIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MessagePack::IFormatterResolver*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERRESOLVEREXTENSIONS_GETFORMATTERDYNAMICWITHVERIFY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatterResolverExtensions) == 0x10, "FormatterResolverExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
