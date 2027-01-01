#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABJEAECNPDK_PKOCDCNOAKH_OFFSET UNITYSDK_OFFSET(0x1E545760)

namespace offsets {
struct ABJEAECNPDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PKOCDCNOAKH = 0x1E545760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABJEAECNPDK_TypeDefinitionIndex = 37983u;
#pragma pack(push, 1)
class ABJEAECNPDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKOCDCNOAKH = ::System::String* (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PKOCDCNOAKH { static constexpr ::std::uintptr_t rva = 0x1E545760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOCDCNOAKH"; using Fn = Fn_PKOCDCNOAKH; };
    static ::System::String* PKOCDCNOAKH(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABJEAECNPDK_PKOCDCNOAKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABJEAECNPDK_PKOCDCNOAKH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABJEAECNPDK) == 0x10, "ABJEAECNPDK size mismatch");
UNITYSDK_DIAG_POP
