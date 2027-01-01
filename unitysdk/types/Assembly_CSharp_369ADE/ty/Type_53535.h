#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53535_METHOD_512211_OFFSET UNITYSDK_OFFSET(0x162C1AA0)
#define TYPE_53535_METHOD_512212_OFFSET UNITYSDK_OFFSET(0x162C1850)
#define TYPE_53535_METHOD_512213_OFFSET UNITYSDK_OFFSET(0x162C1450)

namespace offsets {
struct Type_53535_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512211 = 0x162C1AA0u;
    static constexpr ::std::uintptr_t kRva_Method_512212 = 0x162C1850u;
    static constexpr ::std::uintptr_t kRva_Method_512213 = 0x162C1450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53535_TypeDefinitionIndex = 53535u;
#pragma pack(push, 1)
class Type_53535 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512211 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512211 { static constexpr ::std::uintptr_t rva = 0x162C1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512211"; using Fn = Fn_Method_512211; };
    ::System::Void Method_512211(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53535_METHOD_512211_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53535_METHOD_512211_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512212 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512212 { static constexpr ::std::uintptr_t rva = 0x162C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512212"; using Fn = Fn_Method_512212; };
    static ::System::Void Method_512212(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53535_METHOD_512212_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53535_METHOD_512212_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512213 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512213 { static constexpr ::std::uintptr_t rva = 0x162C1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512213"; using Fn = Fn_Method_512213; };
    static ::System::Int32 Method_512213(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53535_METHOD_512213_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53535_METHOD_512213_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53535) == 0x10, "Type_53535 size mismatch");
UNITYSDK_DIAG_POP
