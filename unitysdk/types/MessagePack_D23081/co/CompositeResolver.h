#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB729E0)
#define MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET UNITYSDK_OFFSET(0x1DB726B0)
#define MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1DB72960)
#define MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x1DB729A0)

namespace MessagePack::Resolvers {
namespace offsets {
struct CompositeResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmptyFormattersByType = 0x38FD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB729E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1DB726B0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1DB72960u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x1DB729A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompositeResolver_TypeDefinitionIndex = 7278u;
#pragma pack(push, 1)
class CompositeResolver : public ::Il2CppObject {
public:
    using CachingResolver = ::MessagePack::Resolvers::CompositeResolver__CachingResolver;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EmptyFormattersByType() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompositeResolver_TypeDefinitionIndex, 0x38FD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB729E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::MessagePack::IFormatterResolver* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1DB726B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::MessagePack::IFormatterResolver* Create(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::IFormatterResolver* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::MessagePack::IFormatterResolver* (*)(::Il2CppArray<::MessagePack::IFormatterResolver*>*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1DB72960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::MessagePack::IFormatterResolver* Create_2(::Il2CppArray<::MessagePack::IFormatterResolver*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::IFormatterResolver* (*)(::Il2CppArray<::MessagePack::IFormatterResolver*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::MessagePack::IFormatterResolver* (*)(::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x1DB729A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::MessagePack::IFormatterResolver* Create_3(::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::IFormatterResolver* (*)(::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompositeResolver) == 0x10, "CompositeResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
