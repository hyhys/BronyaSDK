#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53351_METHOD_511659_OFFSET UNITYSDK_OFFSET(0x16278990)
#define TYPE_53351_METHOD_511660_OFFSET UNITYSDK_OFFSET(0x16278740)
#define TYPE_53351_METHOD_511661_OFFSET UNITYSDK_OFFSET(0x16278340)

namespace offsets {
struct Type_53351_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511659 = 0x16278990u;
    static constexpr ::std::uintptr_t kRva_Method_511660 = 0x16278740u;
    static constexpr ::std::uintptr_t kRva_Method_511661 = 0x16278340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53351_TypeDefinitionIndex = 53351u;
#pragma pack(push, 1)
class Type_53351 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511659 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511659 { static constexpr ::std::uintptr_t rva = 0x16278990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511659"; using Fn = Fn_Method_511659; };
    ::System::Void Method_511659(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53351_METHOD_511659_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53351_METHOD_511659_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511660 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511660 { static constexpr ::std::uintptr_t rva = 0x16278740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511660"; using Fn = Fn_Method_511660; };
    static ::System::Void Method_511660(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53351_METHOD_511660_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53351_METHOD_511660_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511661 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511661 { static constexpr ::std::uintptr_t rva = 0x16278340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511661"; using Fn = Fn_Method_511661; };
    static ::System::Int32 Method_511661(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53351_METHOD_511661_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53351_METHOD_511661_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53351) == 0x10, "Type_53351 size mismatch");
UNITYSDK_DIAG_POP
