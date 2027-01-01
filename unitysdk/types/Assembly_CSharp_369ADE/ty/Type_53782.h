#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53782_METHOD_512952_OFFSET UNITYSDK_OFFSET(0x163696F0)
#define TYPE_53782_METHOD_512953_OFFSET UNITYSDK_OFFSET(0x163694A0)
#define TYPE_53782_METHOD_512954_OFFSET UNITYSDK_OFFSET(0x163690A0)

namespace offsets {
struct Type_53782_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512952 = 0x163696F0u;
    static constexpr ::std::uintptr_t kRva_Method_512953 = 0x163694A0u;
    static constexpr ::std::uintptr_t kRva_Method_512954 = 0x163690A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53782_TypeDefinitionIndex = 53782u;
#pragma pack(push, 1)
class Type_53782 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512952 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512952 { static constexpr ::std::uintptr_t rva = 0x163696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512952"; using Fn = Fn_Method_512952; };
    ::System::Void Method_512952(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53782_METHOD_512952_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53782_METHOD_512952_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512953 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512953 { static constexpr ::std::uintptr_t rva = 0x163694A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512953"; using Fn = Fn_Method_512953; };
    static ::System::Void Method_512953(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53782_METHOD_512953_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53782_METHOD_512953_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512954 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512954 { static constexpr ::std::uintptr_t rva = 0x163690A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512954"; using Fn = Fn_Method_512954; };
    static ::System::Int32 Method_512954(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53782_METHOD_512954_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53782_METHOD_512954_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53782) == 0x10, "Type_53782 size mismatch");
UNITYSDK_DIAG_POP
