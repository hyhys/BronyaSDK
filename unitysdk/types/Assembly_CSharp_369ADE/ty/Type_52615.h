#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52615_METHOD_422326_OFFSET UNITYSDK_OFFSET(0x17705540)
#define TYPE_52615_METHOD_422327_OFFSET UNITYSDK_OFFSET(0x177052B0)
#define TYPE_52615_METHOD_422328_OFFSET UNITYSDK_OFFSET(0x17704E80)

namespace offsets {
struct Type_52615_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52615u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422326 = 0x17705540u;
    static constexpr ::std::uintptr_t kRva_Method_422327 = 0x177052B0u;
    static constexpr ::std::uintptr_t kRva_Method_422328 = 0x17704E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52615_TypeDefinitionIndex = 52615u;
#pragma pack(push, 1)
class Type_52615 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422326 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422326 { static constexpr ::std::uintptr_t rva = 0x17705540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422326"; using Fn = Fn_Method_422326; };
    ::System::Void Method_422326(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52615_METHOD_422326_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52615_METHOD_422326_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422327 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422327 { static constexpr ::std::uintptr_t rva = 0x177052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422327"; using Fn = Fn_Method_422327; };
    static ::System::Void Method_422327(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52615_METHOD_422327_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52615_METHOD_422327_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422328 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422328 { static constexpr ::std::uintptr_t rva = 0x17704E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422328"; using Fn = Fn_Method_422328; };
    static ::System::Int32 Method_422328(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52615_METHOD_422328_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52615_METHOD_422328_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52615) == 0x10, "Type_52615 size mismatch");
UNITYSDK_DIAG_POP
