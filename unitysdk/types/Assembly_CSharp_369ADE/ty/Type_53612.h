#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53612_METHOD_512442_OFFSET UNITYSDK_OFFSET(0x163241D0)
#define TYPE_53612_METHOD_512443_OFFSET UNITYSDK_OFFSET(0x16323F80)
#define TYPE_53612_METHOD_512444_OFFSET UNITYSDK_OFFSET(0x16323B80)

namespace offsets {
struct Type_53612_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53612u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512442 = 0x163241D0u;
    static constexpr ::std::uintptr_t kRva_Method_512443 = 0x16323F80u;
    static constexpr ::std::uintptr_t kRva_Method_512444 = 0x16323B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53612_TypeDefinitionIndex = 53612u;
#pragma pack(push, 1)
class Type_53612 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512442 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512442 { static constexpr ::std::uintptr_t rva = 0x163241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512442"; using Fn = Fn_Method_512442; };
    ::System::Void Method_512442(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53612_METHOD_512442_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53612_METHOD_512442_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512443 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512443 { static constexpr ::std::uintptr_t rva = 0x16323F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512443"; using Fn = Fn_Method_512443; };
    static ::System::Void Method_512443(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53612_METHOD_512443_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53612_METHOD_512443_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512444 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512444 { static constexpr ::std::uintptr_t rva = 0x16323B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512444"; using Fn = Fn_Method_512444; };
    static ::System::Int32 Method_512444(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53612_METHOD_512444_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53612_METHOD_512444_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53612) == 0x10, "Type_53612 size mismatch");
UNITYSDK_DIAG_POP
