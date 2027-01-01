#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53233_METHOD_511305_OFFSET UNITYSDK_OFFSET(0x16249C50)
#define TYPE_53233_METHOD_511306_OFFSET UNITYSDK_OFFSET(0x16249A00)
#define TYPE_53233_METHOD_511307_OFFSET UNITYSDK_OFFSET(0x16249600)

namespace offsets {
struct Type_53233_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511305 = 0x16249C50u;
    static constexpr ::std::uintptr_t kRva_Method_511306 = 0x16249A00u;
    static constexpr ::std::uintptr_t kRva_Method_511307 = 0x16249600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53233_TypeDefinitionIndex = 53233u;
#pragma pack(push, 1)
class Type_53233 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511305 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511305 { static constexpr ::std::uintptr_t rva = 0x16249C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511305"; using Fn = Fn_Method_511305; };
    ::System::Void Method_511305(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53233_METHOD_511305_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53233_METHOD_511305_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511306 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511306 { static constexpr ::std::uintptr_t rva = 0x16249A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511306"; using Fn = Fn_Method_511306; };
    static ::System::Void Method_511306(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53233_METHOD_511306_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53233_METHOD_511306_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511307 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511307 { static constexpr ::std::uintptr_t rva = 0x16249600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511307"; using Fn = Fn_Method_511307; };
    static ::System::Int32 Method_511307(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53233_METHOD_511307_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53233_METHOD_511307_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53233) == 0x10, "Type_53233 size mismatch");
UNITYSDK_DIAG_POP
