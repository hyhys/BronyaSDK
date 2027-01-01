#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_SUPPORTCLASS_TOBINARYSTRING_OFFSET UNITYSDK_OFFSET(0x21849AF0)

namespace ZXing {
namespace offsets {
struct SupportClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToBinaryString = 0x21849AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SupportClass_TypeDefinitionIndex = 7005u;
#pragma pack(push, 1)
class SupportClass : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToBinaryString = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToBinaryString { static constexpr ::std::uintptr_t rva = 0x21849AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBinaryString"; using Fn = Fn_ToBinaryString; };
    static ::System::String* ToBinaryString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_SUPPORTCLASS_TOBINARYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_SUPPORTCLASS_TOBINARYSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SupportClass) == 0x10, "SupportClass size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing
