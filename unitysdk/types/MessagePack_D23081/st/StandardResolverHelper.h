#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_STANDARDRESOLVERHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB50810)

namespace MessagePack::Internal {
namespace offsets {
struct StandardResolverHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7368u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DefaultResolvers = 0x36ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB50810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardResolverHelper_TypeDefinitionIndex = 7368u;
#pragma pack(push, 1)
class StandardResolverHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::MessagePack::IFormatterResolver*>** StaticGet_DefaultResolvers() noexcept {
        return reinterpret_cast<::Il2CppArray<::MessagePack::IFormatterResolver*>**>(::Il2CppClass::GetStaticFieldFromIndex(StandardResolverHelper_TypeDefinitionIndex, 0x36ED0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB50810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_STANDARDRESOLVERHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_STANDARDRESOLVERHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardResolverHelper) == 0x10, "StandardResolverHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
