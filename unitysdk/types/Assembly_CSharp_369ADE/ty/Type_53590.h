#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53590_METHOD_512376_OFFSET UNITYSDK_OFFSET(0x1631B630)
#define TYPE_53590_METHOD_512377_OFFSET UNITYSDK_OFFSET(0x1631B3E0)
#define TYPE_53590_METHOD_512378_OFFSET UNITYSDK_OFFSET(0x1631AFE0)

namespace offsets {
struct Type_53590_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512376 = 0x1631B630u;
    static constexpr ::std::uintptr_t kRva_Method_512377 = 0x1631B3E0u;
    static constexpr ::std::uintptr_t kRva_Method_512378 = 0x1631AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53590_TypeDefinitionIndex = 53590u;
#pragma pack(push, 1)
class Type_53590 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512376 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512376 { static constexpr ::std::uintptr_t rva = 0x1631B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512376"; using Fn = Fn_Method_512376; };
    ::System::Void Method_512376(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53590_METHOD_512376_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53590_METHOD_512376_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512377 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512377 { static constexpr ::std::uintptr_t rva = 0x1631B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512377"; using Fn = Fn_Method_512377; };
    static ::System::Void Method_512377(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53590_METHOD_512377_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53590_METHOD_512377_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512378 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512378 { static constexpr ::std::uintptr_t rva = 0x1631AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512378"; using Fn = Fn_Method_512378; };
    static ::System::Int32 Method_512378(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53590_METHOD_512378_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53590_METHOD_512378_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53590) == 0x10, "Type_53590 size mismatch");
UNITYSDK_DIAG_POP
