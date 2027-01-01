#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53524_METHOD_512178_OFFSET UNITYSDK_OFFSET(0x162BD480)
#define TYPE_53524_METHOD_512179_OFFSET UNITYSDK_OFFSET(0x162BD230)
#define TYPE_53524_METHOD_512180_OFFSET UNITYSDK_OFFSET(0x162BCE30)

namespace offsets {
struct Type_53524_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512178 = 0x162BD480u;
    static constexpr ::std::uintptr_t kRva_Method_512179 = 0x162BD230u;
    static constexpr ::std::uintptr_t kRva_Method_512180 = 0x162BCE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53524_TypeDefinitionIndex = 53524u;
#pragma pack(push, 1)
class Type_53524 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512178 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512178 { static constexpr ::std::uintptr_t rva = 0x162BD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512178"; using Fn = Fn_Method_512178; };
    ::System::Void Method_512178(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53524_METHOD_512178_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53524_METHOD_512178_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512179 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512179 { static constexpr ::std::uintptr_t rva = 0x162BD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512179"; using Fn = Fn_Method_512179; };
    static ::System::Void Method_512179(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53524_METHOD_512179_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53524_METHOD_512179_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512180 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512180 { static constexpr ::std::uintptr_t rva = 0x162BCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512180"; using Fn = Fn_Method_512180; };
    static ::System::Int32 Method_512180(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53524_METHOD_512180_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53524_METHOD_512180_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53524) == 0x10, "Type_53524 size mismatch");
UNITYSDK_DIAG_POP
