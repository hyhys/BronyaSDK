#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53360_METHOD_511686_OFFSET UNITYSDK_OFFSET(0x1627C270)
#define TYPE_53360_METHOD_511687_OFFSET UNITYSDK_OFFSET(0x1627C040)
#define TYPE_53360_METHOD_511688_OFFSET UNITYSDK_OFFSET(0x1627BC40)

namespace offsets {
struct Type_53360_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511686 = 0x1627C270u;
    static constexpr ::std::uintptr_t kRva_Method_511687 = 0x1627C040u;
    static constexpr ::std::uintptr_t kRva_Method_511688 = 0x1627BC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53360_TypeDefinitionIndex = 53360u;
#pragma pack(push, 1)
class Type_53360 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511686 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511686 { static constexpr ::std::uintptr_t rva = 0x1627C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511686"; using Fn = Fn_Method_511686; };
    ::System::Void Method_511686(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53360_METHOD_511686_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53360_METHOD_511686_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511687 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511687 { static constexpr ::std::uintptr_t rva = 0x1627C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511687"; using Fn = Fn_Method_511687; };
    static ::System::Void Method_511687(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53360_METHOD_511687_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53360_METHOD_511687_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511688 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511688 { static constexpr ::std::uintptr_t rva = 0x1627BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511688"; using Fn = Fn_Method_511688; };
    static ::System::Int32 Method_511688(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53360_METHOD_511688_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53360_METHOD_511688_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53360) == 0x10, "Type_53360 size mismatch");
UNITYSDK_DIAG_POP
