#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53585_METHOD_512361_OFFSET UNITYSDK_OFFSET(0x16319670)
#define TYPE_53585_METHOD_512362_OFFSET UNITYSDK_OFFSET(0x16319420)
#define TYPE_53585_METHOD_512363_OFFSET UNITYSDK_OFFSET(0x16319020)

namespace offsets {
struct Type_53585_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512361 = 0x16319670u;
    static constexpr ::std::uintptr_t kRva_Method_512362 = 0x16319420u;
    static constexpr ::std::uintptr_t kRva_Method_512363 = 0x16319020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53585_TypeDefinitionIndex = 53585u;
#pragma pack(push, 1)
class Type_53585 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512361 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512361 { static constexpr ::std::uintptr_t rva = 0x16319670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512361"; using Fn = Fn_Method_512361; };
    ::System::Void Method_512361(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53585_METHOD_512361_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53585_METHOD_512361_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512362 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512362 { static constexpr ::std::uintptr_t rva = 0x16319420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512362"; using Fn = Fn_Method_512362; };
    static ::System::Void Method_512362(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53585_METHOD_512362_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53585_METHOD_512362_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512363 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512363 { static constexpr ::std::uintptr_t rva = 0x16319020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512363"; using Fn = Fn_Method_512363; };
    static ::System::Int32 Method_512363(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53585_METHOD_512363_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53585_METHOD_512363_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53585) == 0x10, "Type_53585 size mismatch");
UNITYSDK_DIAG_POP
