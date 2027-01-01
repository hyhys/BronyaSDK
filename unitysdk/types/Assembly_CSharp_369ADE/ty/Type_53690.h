#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53690_METHOD_512676_OFFSET UNITYSDK_OFFSET(0x16343050)
#define TYPE_53690_METHOD_512677_OFFSET UNITYSDK_OFFSET(0x16342E00)
#define TYPE_53690_METHOD_512678_OFFSET UNITYSDK_OFFSET(0x16342A00)

namespace offsets {
struct Type_53690_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512676 = 0x16343050u;
    static constexpr ::std::uintptr_t kRva_Method_512677 = 0x16342E00u;
    static constexpr ::std::uintptr_t kRva_Method_512678 = 0x16342A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53690_TypeDefinitionIndex = 53690u;
#pragma pack(push, 1)
class Type_53690 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512676 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512676 { static constexpr ::std::uintptr_t rva = 0x16343050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512676"; using Fn = Fn_Method_512676; };
    ::System::Void Method_512676(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53690_METHOD_512676_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53690_METHOD_512676_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512677 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512677 { static constexpr ::std::uintptr_t rva = 0x16342E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512677"; using Fn = Fn_Method_512677; };
    static ::System::Void Method_512677(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53690_METHOD_512677_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53690_METHOD_512677_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512678 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512678 { static constexpr ::std::uintptr_t rva = 0x16342A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512678"; using Fn = Fn_Method_512678; };
    static ::System::Int32 Method_512678(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53690_METHOD_512678_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53690_METHOD_512678_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53690) == 0x10, "Type_53690 size mismatch");
UNITYSDK_DIAG_POP
