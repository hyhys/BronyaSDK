#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53519_METHOD_512163_OFFSET UNITYSDK_OFFSET(0x162BB4A0)
#define TYPE_53519_METHOD_512164_OFFSET UNITYSDK_OFFSET(0x162BB250)
#define TYPE_53519_METHOD_512165_OFFSET UNITYSDK_OFFSET(0x162BAE50)

namespace offsets {
struct Type_53519_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512163 = 0x162BB4A0u;
    static constexpr ::std::uintptr_t kRva_Method_512164 = 0x162BB250u;
    static constexpr ::std::uintptr_t kRva_Method_512165 = 0x162BAE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53519_TypeDefinitionIndex = 53519u;
#pragma pack(push, 1)
class Type_53519 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512163 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512163 { static constexpr ::std::uintptr_t rva = 0x162BB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512163"; using Fn = Fn_Method_512163; };
    ::System::Void Method_512163(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53519_METHOD_512163_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53519_METHOD_512163_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512164 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512164 { static constexpr ::std::uintptr_t rva = 0x162BB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512164"; using Fn = Fn_Method_512164; };
    static ::System::Void Method_512164(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53519_METHOD_512164_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53519_METHOD_512164_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512165 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512165 { static constexpr ::std::uintptr_t rva = 0x162BAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512165"; using Fn = Fn_Method_512165; };
    static ::System::Int32 Method_512165(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53519_METHOD_512165_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53519_METHOD_512165_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53519) == 0x10, "Type_53519 size mismatch");
UNITYSDK_DIAG_POP
