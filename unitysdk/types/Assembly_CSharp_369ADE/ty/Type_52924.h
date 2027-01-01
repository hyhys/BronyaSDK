#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52924_METHOD_510330_OFFSET UNITYSDK_OFFSET(0x161BFE40)
#define TYPE_52924_METHOD_510331_OFFSET UNITYSDK_OFFSET(0x161BFBF0)
#define TYPE_52924_METHOD_510332_OFFSET UNITYSDK_OFFSET(0x161BF7F0)

namespace offsets {
struct Type_52924_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52924u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510330 = 0x161BFE40u;
    static constexpr ::std::uintptr_t kRva_Method_510331 = 0x161BFBF0u;
    static constexpr ::std::uintptr_t kRva_Method_510332 = 0x161BF7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52924_TypeDefinitionIndex = 52924u;
#pragma pack(push, 1)
class Type_52924 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510330 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510330 { static constexpr ::std::uintptr_t rva = 0x161BFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510330"; using Fn = Fn_Method_510330; };
    ::System::Void Method_510330(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52924_METHOD_510330_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52924_METHOD_510330_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510331 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510331 { static constexpr ::std::uintptr_t rva = 0x161BFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510331"; using Fn = Fn_Method_510331; };
    static ::System::Void Method_510331(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52924_METHOD_510331_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52924_METHOD_510331_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510332 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510332 { static constexpr ::std::uintptr_t rva = 0x161BF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510332"; using Fn = Fn_Method_510332; };
    static ::System::Int32 Method_510332(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52924_METHOD_510332_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52924_METHOD_510332_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52924) == 0x10, "Type_52924 size mismatch");
UNITYSDK_DIAG_POP
