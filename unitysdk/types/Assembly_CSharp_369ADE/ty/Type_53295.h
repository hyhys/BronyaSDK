#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53295_METHOD_511491_OFFSET UNITYSDK_OFFSET(0x16262510)
#define TYPE_53295_METHOD_511492_OFFSET UNITYSDK_OFFSET(0x162622C0)
#define TYPE_53295_METHOD_511493_OFFSET UNITYSDK_OFFSET(0x16261EC0)

namespace offsets {
struct Type_53295_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511491 = 0x16262510u;
    static constexpr ::std::uintptr_t kRva_Method_511492 = 0x162622C0u;
    static constexpr ::std::uintptr_t kRva_Method_511493 = 0x16261EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53295_TypeDefinitionIndex = 53295u;
#pragma pack(push, 1)
class Type_53295 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511491 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511491 { static constexpr ::std::uintptr_t rva = 0x16262510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511491"; using Fn = Fn_Method_511491; };
    ::System::Void Method_511491(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53295_METHOD_511491_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53295_METHOD_511491_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511492 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511492 { static constexpr ::std::uintptr_t rva = 0x162622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511492"; using Fn = Fn_Method_511492; };
    static ::System::Void Method_511492(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53295_METHOD_511492_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53295_METHOD_511492_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511493 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511493 { static constexpr ::std::uintptr_t rva = 0x16261EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511493"; using Fn = Fn_Method_511493; };
    static ::System::Int32 Method_511493(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53295_METHOD_511493_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53295_METHOD_511493_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53295) == 0x10, "Type_53295 size mismatch");
UNITYSDK_DIAG_POP
