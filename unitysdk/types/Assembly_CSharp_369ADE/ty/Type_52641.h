#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52641_METHOD_422404_OFFSET UNITYSDK_OFFSET(0xC64DE80)
#define TYPE_52641_METHOD_422405_OFFSET UNITYSDK_OFFSET(0xC64DBF0)
#define TYPE_52641_METHOD_422406_OFFSET UNITYSDK_OFFSET(0xC64D7C0)

namespace offsets {
struct Type_52641_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422404 = 0xC64DE80u;
    static constexpr ::std::uintptr_t kRva_Method_422405 = 0xC64DBF0u;
    static constexpr ::std::uintptr_t kRva_Method_422406 = 0xC64D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52641_TypeDefinitionIndex = 52641u;
#pragma pack(push, 1)
class Type_52641 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422404 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422404 { static constexpr ::std::uintptr_t rva = 0xC64DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422404"; using Fn = Fn_Method_422404; };
    ::System::Void Method_422404(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52641_METHOD_422404_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52641_METHOD_422404_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422405 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422405 { static constexpr ::std::uintptr_t rva = 0xC64DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422405"; using Fn = Fn_Method_422405; };
    static ::System::Void Method_422405(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52641_METHOD_422405_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52641_METHOD_422405_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422406 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422406 { static constexpr ::std::uintptr_t rva = 0xC64D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422406"; using Fn = Fn_Method_422406; };
    static ::System::Int32 Method_422406(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52641_METHOD_422406_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52641_METHOD_422406_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52641) == 0x10, "Type_52641 size mismatch");
UNITYSDK_DIAG_POP
