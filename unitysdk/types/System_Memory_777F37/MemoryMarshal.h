#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_MEMORYMARSHAL_TRYGETSTRING_OFFSET UNITYSDK_OFFSET(0x20FF13A0)

namespace System::Runtime::InteropServices {
namespace offsets {
struct MemoryMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryGetString = 0x20FF13A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryMarshal_TypeDefinitionIndex = 5006u;
#pragma pack(push, 1)
class MemoryMarshal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryGetString = ::System::Boolean (*)(::Il2CppObject*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetString { static constexpr ::std::uintptr_t rva = 0x20FF13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetString"; using Fn = Fn_TryGetString; };
    static ::System::Boolean TryGetString(::Il2CppObject* a1, ::System::String** a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_MEMORYMARSHAL_TRYGETSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_MEMORYMARSHAL_TRYGETSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryMarshal) == 0x10, "MemoryMarshal size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
