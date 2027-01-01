#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53858_METHOD_513196_OFFSET UNITYSDK_OFFSET(0x1638C1B0)
#define TYPE_53858_METHOD_513197_OFFSET UNITYSDK_OFFSET(0x1638BF80)
#define TYPE_53858_METHOD_513198_OFFSET UNITYSDK_OFFSET(0x1638BB80)

namespace offsets {
struct Type_53858_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513196 = 0x1638C1B0u;
    static constexpr ::std::uintptr_t kRva_Method_513197 = 0x1638BF80u;
    static constexpr ::std::uintptr_t kRva_Method_513198 = 0x1638BB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53858_TypeDefinitionIndex = 53858u;
#pragma pack(push, 1)
class Type_53858 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513196 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513196 { static constexpr ::std::uintptr_t rva = 0x1638C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513196"; using Fn = Fn_Method_513196; };
    ::System::Void Method_513196(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53858_METHOD_513196_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53858_METHOD_513196_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513197 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513197 { static constexpr ::std::uintptr_t rva = 0x1638BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513197"; using Fn = Fn_Method_513197; };
    static ::System::Void Method_513197(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53858_METHOD_513197_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53858_METHOD_513197_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513198 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513198 { static constexpr ::std::uintptr_t rva = 0x1638BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513198"; using Fn = Fn_Method_513198; };
    static ::System::Int32 Method_513198(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53858_METHOD_513198_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53858_METHOD_513198_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53858) == 0x10, "Type_53858 size mismatch");
UNITYSDK_DIAG_POP
