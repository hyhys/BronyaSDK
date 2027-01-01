#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53865_METHOD_513217_OFFSET UNITYSDK_OFFSET(0x1638ED90)
#define TYPE_53865_METHOD_513218_OFFSET UNITYSDK_OFFSET(0x1638EB60)
#define TYPE_53865_METHOD_513219_OFFSET UNITYSDK_OFFSET(0x1638E760)

namespace offsets {
struct Type_53865_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513217 = 0x1638ED90u;
    static constexpr ::std::uintptr_t kRva_Method_513218 = 0x1638EB60u;
    static constexpr ::std::uintptr_t kRva_Method_513219 = 0x1638E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53865_TypeDefinitionIndex = 53865u;
#pragma pack(push, 1)
class Type_53865 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513217 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513217 { static constexpr ::std::uintptr_t rva = 0x1638ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513217"; using Fn = Fn_Method_513217; };
    ::System::Void Method_513217(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53865_METHOD_513217_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53865_METHOD_513217_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513218 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513218 { static constexpr ::std::uintptr_t rva = 0x1638EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513218"; using Fn = Fn_Method_513218; };
    static ::System::Void Method_513218(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53865_METHOD_513218_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53865_METHOD_513218_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513219 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513219 { static constexpr ::std::uintptr_t rva = 0x1638E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513219"; using Fn = Fn_Method_513219; };
    static ::System::Int32 Method_513219(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53865_METHOD_513219_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53865_METHOD_513219_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53865) == 0x10, "Type_53865 size mismatch");
UNITYSDK_DIAG_POP
