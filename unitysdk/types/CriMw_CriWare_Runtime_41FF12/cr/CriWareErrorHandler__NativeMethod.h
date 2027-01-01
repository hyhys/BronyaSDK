#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREERRORHANDLER_NATIVEMETHOD_CRIWARE5731BE5C_OFFSET UNITYSDK_OFFSET(0x17E72F30)

namespace CriWare {
namespace offsets {
struct CriWareErrorHandler__NativeMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CRIWARE5731BE5C = 0x17E72F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWareErrorHandler__NativeMethod_TypeDefinitionIndex = 41778u;
#pragma pack(push, 1)
class CriWareErrorHandler__NativeMethod : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CRIWARE5731BE5C = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_CRIWARE5731BE5C { static constexpr ::std::uintptr_t rva = 0x17E72F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE5731BE5C"; using Fn = Fn_CRIWARE5731BE5C; };
    static ::System::IntPtr CRIWARE5731BE5C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_NATIVEMETHOD_CRIWARE5731BE5C_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_NATIVEMETHOD_CRIWARE5731BE5C_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWareErrorHandler__NativeMethod) == 0x10, "CriWareErrorHandler__NativeMethod size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
