#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52683_METHOD_460389_OFFSET UNITYSDK_OFFSET(0xBB2D650)
#define TYPE_52683_METHOD_460390_OFFSET UNITYSDK_OFFSET(0xBB2D3C0)
#define TYPE_52683_METHOD_460391_OFFSET UNITYSDK_OFFSET(0xBB2CF90)

namespace offsets {
struct Type_52683_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460389 = 0xBB2D650u;
    static constexpr ::std::uintptr_t kRva_Method_460390 = 0xBB2D3C0u;
    static constexpr ::std::uintptr_t kRva_Method_460391 = 0xBB2CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52683_TypeDefinitionIndex = 52683u;
#pragma pack(push, 1)
class Type_52683 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460389 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460389 { static constexpr ::std::uintptr_t rva = 0xBB2D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460389"; using Fn = Fn_Method_460389; };
    ::System::Void Method_460389(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52683_METHOD_460389_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52683_METHOD_460389_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460390 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460390 { static constexpr ::std::uintptr_t rva = 0xBB2D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460390"; using Fn = Fn_Method_460390; };
    static ::System::Void Method_460390(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52683_METHOD_460390_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52683_METHOD_460390_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460391 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460391 { static constexpr ::std::uintptr_t rva = 0xBB2CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460391"; using Fn = Fn_Method_460391; };
    static ::System::Int32 Method_460391(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52683_METHOD_460391_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52683_METHOD_460391_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52683) == 0x10, "Type_52683 size mismatch");
UNITYSDK_DIAG_POP
