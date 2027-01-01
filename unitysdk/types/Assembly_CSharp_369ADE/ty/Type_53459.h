#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53459_METHOD_511983_OFFSET UNITYSDK_OFFSET(0x162A3770)
#define TYPE_53459_METHOD_511984_OFFSET UNITYSDK_OFFSET(0x162A3520)
#define TYPE_53459_METHOD_511985_OFFSET UNITYSDK_OFFSET(0x162A3120)

namespace offsets {
struct Type_53459_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511983 = 0x162A3770u;
    static constexpr ::std::uintptr_t kRva_Method_511984 = 0x162A3520u;
    static constexpr ::std::uintptr_t kRva_Method_511985 = 0x162A3120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53459_TypeDefinitionIndex = 53459u;
#pragma pack(push, 1)
class Type_53459 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511983 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511983 { static constexpr ::std::uintptr_t rva = 0x162A3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511983"; using Fn = Fn_Method_511983; };
    ::System::Void Method_511983(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53459_METHOD_511983_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53459_METHOD_511983_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511984 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511984 { static constexpr ::std::uintptr_t rva = 0x162A3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511984"; using Fn = Fn_Method_511984; };
    static ::System::Void Method_511984(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53459_METHOD_511984_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53459_METHOD_511984_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511985 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511985 { static constexpr ::std::uintptr_t rva = 0x162A3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511985"; using Fn = Fn_Method_511985; };
    static ::System::Int32 Method_511985(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53459_METHOD_511985_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53459_METHOD_511985_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53459) == 0x10, "Type_53459 size mismatch");
UNITYSDK_DIAG_POP
