#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53491_METHOD_512079_OFFSET UNITYSDK_OFFSET(0x162B02D0)
#define TYPE_53491_METHOD_512080_OFFSET UNITYSDK_OFFSET(0x162B0080)
#define TYPE_53491_METHOD_512081_OFFSET UNITYSDK_OFFSET(0x162AFC80)

namespace offsets {
struct Type_53491_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512079 = 0x162B02D0u;
    static constexpr ::std::uintptr_t kRva_Method_512080 = 0x162B0080u;
    static constexpr ::std::uintptr_t kRva_Method_512081 = 0x162AFC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53491_TypeDefinitionIndex = 53491u;
#pragma pack(push, 1)
class Type_53491 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512079 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512079 { static constexpr ::std::uintptr_t rva = 0x162B02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512079"; using Fn = Fn_Method_512079; };
    ::System::Void Method_512079(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53491_METHOD_512079_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53491_METHOD_512079_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512080 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512080 { static constexpr ::std::uintptr_t rva = 0x162B0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512080"; using Fn = Fn_Method_512080; };
    static ::System::Void Method_512080(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53491_METHOD_512080_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53491_METHOD_512080_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512081 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512081 { static constexpr ::std::uintptr_t rva = 0x162AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512081"; using Fn = Fn_Method_512081; };
    static ::System::Int32 Method_512081(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53491_METHOD_512081_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53491_METHOD_512081_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53491) == 0x10, "Type_53491 size mismatch");
UNITYSDK_DIAG_POP
