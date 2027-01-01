#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52621_METHOD_422344_OFFSET UNITYSDK_OFFSET(0xD161340)
#define TYPE_52621_METHOD_422345_OFFSET UNITYSDK_OFFSET(0xD1610B0)
#define TYPE_52621_METHOD_422346_OFFSET UNITYSDK_OFFSET(0xD160C80)

namespace offsets {
struct Type_52621_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422344 = 0xD161340u;
    static constexpr ::std::uintptr_t kRva_Method_422345 = 0xD1610B0u;
    static constexpr ::std::uintptr_t kRva_Method_422346 = 0xD160C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52621_TypeDefinitionIndex = 52621u;
#pragma pack(push, 1)
class Type_52621 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422344 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422344 { static constexpr ::std::uintptr_t rva = 0xD161340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422344"; using Fn = Fn_Method_422344; };
    ::System::Void Method_422344(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52621_METHOD_422344_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52621_METHOD_422344_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422345 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422345 { static constexpr ::std::uintptr_t rva = 0xD1610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422345"; using Fn = Fn_Method_422345; };
    static ::System::Void Method_422345(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52621_METHOD_422345_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52621_METHOD_422345_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422346 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422346 { static constexpr ::std::uintptr_t rva = 0xD160C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422346"; using Fn = Fn_Method_422346; };
    static ::System::Int32 Method_422346(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52621_METHOD_422346_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52621_METHOD_422346_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52621) == 0x10, "Type_52621 size mismatch");
UNITYSDK_DIAG_POP
