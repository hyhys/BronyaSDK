#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53560_METHOD_512286_OFFSET UNITYSDK_OFFSET(0x1630F810)
#define TYPE_53560_METHOD_512287_OFFSET UNITYSDK_OFFSET(0x162CB750)
#define TYPE_53560_METHOD_512288_OFFSET UNITYSDK_OFFSET(0x162CB350)

namespace offsets {
struct Type_53560_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512286 = 0x1630F810u;
    static constexpr ::std::uintptr_t kRva_Method_512287 = 0x162CB750u;
    static constexpr ::std::uintptr_t kRva_Method_512288 = 0x162CB350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53560_TypeDefinitionIndex = 53560u;
#pragma pack(push, 1)
class Type_53560 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512286 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512286 { static constexpr ::std::uintptr_t rva = 0x1630F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512286"; using Fn = Fn_Method_512286; };
    ::System::Void Method_512286(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53560_METHOD_512286_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53560_METHOD_512286_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512287 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512287 { static constexpr ::std::uintptr_t rva = 0x162CB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512287"; using Fn = Fn_Method_512287; };
    static ::System::Void Method_512287(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53560_METHOD_512287_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53560_METHOD_512287_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512288 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512288 { static constexpr ::std::uintptr_t rva = 0x162CB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512288"; using Fn = Fn_Method_512288; };
    static ::System::Int32 Method_512288(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53560_METHOD_512288_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53560_METHOD_512288_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53560) == 0x10, "Type_53560 size mismatch");
UNITYSDK_DIAG_POP
