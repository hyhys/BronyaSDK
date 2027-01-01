#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CACHINGRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB72850)

namespace MessagePack::Resolvers {
namespace offsets {
struct CompositeResolver__CachingResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7279u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subResolvers = 0x10u;
    static constexpr ::std::size_t kField_formattersCache = 0x18u;
    static constexpr ::std::size_t kField_subFormatters = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB72850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompositeResolver__CachingResolver_TypeDefinitionIndex = 7279u;
#pragma pack(push, 1)
class CompositeResolver__CachingResolver : public ::Il2CppObject {
public:
    ::Il2CppArray<::MessagePack::IFormatterResolver*>* subResolvers; // 0x10
    ::Il2CppObject* formattersCache; // 0x18
    ::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>* subFormatters; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>*, ::Il2CppArray<::MessagePack::IFormatterResolver*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB72850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>* a1, ::Il2CppArray<::MessagePack::IFormatterResolver*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CACHINGRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MessagePack::Formatters::IMessagePackFormatter*>*, ::Il2CppArray<::MessagePack::IFormatterResolver*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_COMPOSITERESOLVER_CACHINGRESOLVER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompositeResolver__CachingResolver) == 0x28, "CompositeResolver__CachingResolver size mismatch");
static_assert(offsetof(CompositeResolver__CachingResolver, subResolvers) == 0x10, "CompositeResolver__CachingResolver.subResolvers offset mismatch");
static_assert(offsetof(CompositeResolver__CachingResolver, formattersCache) == 0x18, "CompositeResolver__CachingResolver.formattersCache offset mismatch");
static_assert(offsetof(CompositeResolver__CachingResolver, subFormatters) == 0x20, "CompositeResolver__CachingResolver.subFormatters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
