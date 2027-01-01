#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_ACTIVATEFORMATTER_OFFSET UNITYSDK_OFFSET(0x1DB50530)
#define MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_FETCHSINGLETONFIELD_OFFSET UNITYSDK_OFFSET(0x1DB3F020)

namespace MessagePack::Internal {
namespace offsets {
struct ResolverUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ActivateFormatter = 0x1DB50530u;
    static constexpr ::std::uintptr_t kRva_FetchSingletonField = 0x1DB3F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolverUtilities_TypeDefinitionIndex = 7367u;
#pragma pack(push, 1)
class ResolverUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ActivateFormatter = ::MessagePack::Formatters::IMessagePackFormatter* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ActivateFormatter { static constexpr ::std::uintptr_t rva = 0x1DB50530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateFormatter"; using Fn = Fn_ActivateFormatter; };
    static ::MessagePack::Formatters::IMessagePackFormatter* ActivateFormatter(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_ACTIVATEFORMATTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Formatters::IMessagePackFormatter* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_ACTIVATEFORMATTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FetchSingletonField = ::System::Reflection::FieldInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FetchSingletonField { static constexpr ::std::uintptr_t rva = 0x1DB3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchSingletonField"; using Fn = Fn_FetchSingletonField; };
    static ::System::Reflection::FieldInfo* FetchSingletonField(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_FETCHSINGLETONFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_RESOLVERUTILITIES_FETCHSINGLETONFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolverUtilities) == 0x10, "ResolverUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
