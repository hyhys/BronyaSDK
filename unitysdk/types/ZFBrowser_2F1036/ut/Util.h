#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_UTIL_SAFESTARTSWITH_OFFSET UNITYSDK_OFFSET(0x21816CC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_UTIL_PTRTOSTRINGUTF8_OFFSET UNITYSDK_OFFSET(0x21816D60)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Util_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeStartsWith = 0x21816CC0u;
    static constexpr ::std::uintptr_t kRva_PtrToStringUTF8 = 0x21816D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Util_TypeDefinitionIndex = 41155u;
#pragma pack(push, 1)
class Util : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeStartsWith = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SafeStartsWith { static constexpr ::std::uintptr_t rva = 0x21816CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeStartsWith"; using Fn = Fn_SafeStartsWith; };
    static ::System::Boolean SafeStartsWith(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_UTIL_SAFESTARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_UTIL_SAFESTARTSWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PtrToStringUTF8 = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_PtrToStringUTF8 { static constexpr ::std::uintptr_t rva = 0x21816D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PtrToStringUTF8"; using Fn = Fn_PtrToStringUTF8; };
    static ::System::String* PtrToStringUTF8(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_UTIL_PTRTOSTRINGUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_UTIL_PTRTOSTRINGUTF8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Util) == 0x10, "Util size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
