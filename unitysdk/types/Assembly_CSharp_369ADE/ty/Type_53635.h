#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53635_METHOD_512511_OFFSET UNITYSDK_OFFSET(0x1632D390)
#define TYPE_53635_METHOD_512512_OFFSET UNITYSDK_OFFSET(0x1632D160)
#define TYPE_53635_METHOD_512513_OFFSET UNITYSDK_OFFSET(0x1632CD60)

namespace offsets {
struct Type_53635_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512511 = 0x1632D390u;
    static constexpr ::std::uintptr_t kRva_Method_512512 = 0x1632D160u;
    static constexpr ::std::uintptr_t kRva_Method_512513 = 0x1632CD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53635_TypeDefinitionIndex = 53635u;
#pragma pack(push, 1)
class Type_53635 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512511 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512511 { static constexpr ::std::uintptr_t rva = 0x1632D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512511"; using Fn = Fn_Method_512511; };
    ::System::Void Method_512511(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53635_METHOD_512511_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53635_METHOD_512511_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512512 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512512 { static constexpr ::std::uintptr_t rva = 0x1632D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512512"; using Fn = Fn_Method_512512; };
    static ::System::Void Method_512512(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53635_METHOD_512512_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53635_METHOD_512512_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512513 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512513 { static constexpr ::std::uintptr_t rva = 0x1632CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512513"; using Fn = Fn_Method_512513; };
    static ::System::Int32 Method_512513(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53635_METHOD_512513_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53635_METHOD_512513_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53635) == 0x10, "Type_53635 size mismatch");
UNITYSDK_DIAG_POP
