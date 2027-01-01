#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53367_METHOD_511707_OFFSET UNITYSDK_OFFSET(0x1627EEB0)
#define TYPE_53367_METHOD_511708_OFFSET UNITYSDK_OFFSET(0x1627EC60)
#define TYPE_53367_METHOD_511709_OFFSET UNITYSDK_OFFSET(0x1627E860)

namespace offsets {
struct Type_53367_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511707 = 0x1627EEB0u;
    static constexpr ::std::uintptr_t kRva_Method_511708 = 0x1627EC60u;
    static constexpr ::std::uintptr_t kRva_Method_511709 = 0x1627E860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53367_TypeDefinitionIndex = 53367u;
#pragma pack(push, 1)
class Type_53367 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511707 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511707 { static constexpr ::std::uintptr_t rva = 0x1627EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511707"; using Fn = Fn_Method_511707; };
    ::System::Void Method_511707(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53367_METHOD_511707_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53367_METHOD_511707_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511708 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511708 { static constexpr ::std::uintptr_t rva = 0x1627EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511708"; using Fn = Fn_Method_511708; };
    static ::System::Void Method_511708(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53367_METHOD_511708_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53367_METHOD_511708_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511709 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511709 { static constexpr ::std::uintptr_t rva = 0x1627E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511709"; using Fn = Fn_Method_511709; };
    static ::System::Int32 Method_511709(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53367_METHOD_511709_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53367_METHOD_511709_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53367) == 0x10, "Type_53367 size mismatch");
UNITYSDK_DIAG_POP
