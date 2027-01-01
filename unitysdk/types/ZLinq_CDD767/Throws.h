#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZLINQ_INTERNAL_THROWS_ARGUMENTOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x21837CA0)
#define ZLINQ_INTERNAL_THROWS_NOELEMENTS_OFFSET UNITYSDK_OFFSET(0x21837CF0)
#define ZLINQ_INTERNAL_THROWS_NOTSUPPORTEDTYPE_OFFSET UNITYSDK_OFFSET(0x21837D40)

namespace ZLinq::Internal {
namespace offsets {
struct Throws_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ArgumentOutOfRange = 0x21837CA0u;
    static constexpr ::std::uintptr_t kRva_NoElements = 0x21837CF0u;
    static constexpr ::std::uintptr_t kRva_NotSupportedType = 0x21837D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Throws_TypeDefinitionIndex = 6177u;
#pragma pack(push, 1)
class Throws : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ArgumentOutOfRange = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ArgumentOutOfRange { static constexpr ::std::uintptr_t rva = 0x21837CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArgumentOutOfRange"; using Fn = Fn_ArgumentOutOfRange; };
    static ::System::Void ArgumentOutOfRange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_INTERNAL_THROWS_ARGUMENTOUTOFRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_INTERNAL_THROWS_ARGUMENTOUTOFRANGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NoElements = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NoElements { static constexpr ::std::uintptr_t rva = 0x21837CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoElements"; using Fn = Fn_NoElements; };
    static ::System::Void NoElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_INTERNAL_THROWS_NOELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_INTERNAL_THROWS_NOELEMENTS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotSupportedType = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_NotSupportedType { static constexpr ::std::uintptr_t rva = 0x21837D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotSupportedType"; using Fn = Fn_NotSupportedType; };
    static ::System::Void NotSupportedType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_INTERNAL_THROWS_NOTSUPPORTEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_INTERNAL_THROWS_NOTSUPPORTEDTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Throws) == 0x10, "Throws size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Internal
