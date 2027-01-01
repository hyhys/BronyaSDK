#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_COLLECTIONSMARSHAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21837A90)

namespace System::Runtime::InteropServices {
namespace offsets {
struct CollectionsMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ListSize = 0x2D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21837A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionsMarshal_TypeDefinitionIndex = 6103u;
#pragma pack(push, 1)
class CollectionsMarshal : public ::Il2CppObject {
public:
    using FillCollection_1 = ::System::Runtime::InteropServices::CollectionsMarshal__FillCollection_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ListSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CollectionsMarshal_TypeDefinitionIndex, 0x2D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21837A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_COLLECTIONSMARSHAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_COLLECTIONSMARSHAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionsMarshal) == 0x10, "CollectionsMarshal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
