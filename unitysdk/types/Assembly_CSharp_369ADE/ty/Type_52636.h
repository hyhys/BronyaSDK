#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52636_METHOD_422389_OFFSET UNITYSDK_OFFSET(0x17179490)
#define TYPE_52636_METHOD_422390_OFFSET UNITYSDK_OFFSET(0x17179200)
#define TYPE_52636_METHOD_422391_OFFSET UNITYSDK_OFFSET(0x17178DD0)

namespace offsets {
struct Type_52636_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52636u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422389 = 0x17179490u;
    static constexpr ::std::uintptr_t kRva_Method_422390 = 0x17179200u;
    static constexpr ::std::uintptr_t kRva_Method_422391 = 0x17178DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52636_TypeDefinitionIndex = 52636u;
#pragma pack(push, 1)
class Type_52636 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422389 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422389 { static constexpr ::std::uintptr_t rva = 0x17179490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422389"; using Fn = Fn_Method_422389; };
    ::System::Void Method_422389(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52636_METHOD_422389_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52636_METHOD_422389_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422390 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422390 { static constexpr ::std::uintptr_t rva = 0x17179200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422390"; using Fn = Fn_Method_422390; };
    static ::System::Void Method_422390(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52636_METHOD_422390_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52636_METHOD_422390_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422391 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422391 { static constexpr ::std::uintptr_t rva = 0x17178DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422391"; using Fn = Fn_Method_422391; };
    static ::System::Int32 Method_422391(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52636_METHOD_422391_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52636_METHOD_422391_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52636) == 0x10, "Type_52636 size mismatch");
UNITYSDK_DIAG_POP
