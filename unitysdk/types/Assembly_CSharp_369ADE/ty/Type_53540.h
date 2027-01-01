#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53540_METHOD_512226_OFFSET UNITYSDK_OFFSET(0x162C3A60)
#define TYPE_53540_METHOD_512227_OFFSET UNITYSDK_OFFSET(0x162C3810)
#define TYPE_53540_METHOD_512228_OFFSET UNITYSDK_OFFSET(0x162C3410)

namespace offsets {
struct Type_53540_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53540u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512226 = 0x162C3A60u;
    static constexpr ::std::uintptr_t kRva_Method_512227 = 0x162C3810u;
    static constexpr ::std::uintptr_t kRva_Method_512228 = 0x162C3410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53540_TypeDefinitionIndex = 53540u;
#pragma pack(push, 1)
class Type_53540 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512226 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512226 { static constexpr ::std::uintptr_t rva = 0x162C3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512226"; using Fn = Fn_Method_512226; };
    ::System::Void Method_512226(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53540_METHOD_512226_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53540_METHOD_512226_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512227 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512227 { static constexpr ::std::uintptr_t rva = 0x162C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512227"; using Fn = Fn_Method_512227; };
    static ::System::Void Method_512227(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53540_METHOD_512227_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53540_METHOD_512227_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512228 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512228 { static constexpr ::std::uintptr_t rva = 0x162C3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512228"; using Fn = Fn_Method_512228; };
    static ::System::Int32 Method_512228(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53540_METHOD_512228_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53540_METHOD_512228_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53540) == 0x10, "Type_53540 size mismatch");
UNITYSDK_DIAG_POP
