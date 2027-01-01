#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53650_METHOD_512556_OFFSET UNITYSDK_OFFSET(0x163332B0)
#define TYPE_53650_METHOD_512557_OFFSET UNITYSDK_OFFSET(0x16333060)
#define TYPE_53650_METHOD_512558_OFFSET UNITYSDK_OFFSET(0x16332C60)

namespace offsets {
struct Type_53650_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53650u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512556 = 0x163332B0u;
    static constexpr ::std::uintptr_t kRva_Method_512557 = 0x16333060u;
    static constexpr ::std::uintptr_t kRva_Method_512558 = 0x16332C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53650_TypeDefinitionIndex = 53650u;
#pragma pack(push, 1)
class Type_53650 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512556 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512556 { static constexpr ::std::uintptr_t rva = 0x163332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512556"; using Fn = Fn_Method_512556; };
    ::System::Void Method_512556(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53650_METHOD_512556_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53650_METHOD_512556_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512557 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512557 { static constexpr ::std::uintptr_t rva = 0x16333060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512557"; using Fn = Fn_Method_512557; };
    static ::System::Void Method_512557(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53650_METHOD_512557_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53650_METHOD_512557_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512558 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512558 { static constexpr ::std::uintptr_t rva = 0x16332C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512558"; using Fn = Fn_Method_512558; };
    static ::System::Int32 Method_512558(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53650_METHOD_512558_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53650_METHOD_512558_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53650) == 0x10, "Type_53650 size mismatch");
UNITYSDK_DIAG_POP
