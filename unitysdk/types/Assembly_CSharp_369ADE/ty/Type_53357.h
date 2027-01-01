#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53357_METHOD_511677_OFFSET UNITYSDK_OFFSET(0x1627AFB0)
#define TYPE_53357_METHOD_511678_OFFSET UNITYSDK_OFFSET(0x1627AD60)
#define TYPE_53357_METHOD_511679_OFFSET UNITYSDK_OFFSET(0x1627A960)

namespace offsets {
struct Type_53357_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511677 = 0x1627AFB0u;
    static constexpr ::std::uintptr_t kRva_Method_511678 = 0x1627AD60u;
    static constexpr ::std::uintptr_t kRva_Method_511679 = 0x1627A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53357_TypeDefinitionIndex = 53357u;
#pragma pack(push, 1)
class Type_53357 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511677 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511677 { static constexpr ::std::uintptr_t rva = 0x1627AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511677"; using Fn = Fn_Method_511677; };
    ::System::Void Method_511677(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53357_METHOD_511677_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53357_METHOD_511677_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511678 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511678 { static constexpr ::std::uintptr_t rva = 0x1627AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511678"; using Fn = Fn_Method_511678; };
    static ::System::Void Method_511678(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53357_METHOD_511678_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53357_METHOD_511678_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511679 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511679 { static constexpr ::std::uintptr_t rva = 0x1627A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511679"; using Fn = Fn_Method_511679; };
    static ::System::Int32 Method_511679(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53357_METHOD_511679_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53357_METHOD_511679_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53357) == 0x10, "Type_53357 size mismatch");
UNITYSDK_DIAG_POP
