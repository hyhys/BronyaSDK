#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53816_METHOD_513070_OFFSET UNITYSDK_OFFSET(0x1637B990)
#define TYPE_53816_METHOD_513071_OFFSET UNITYSDK_OFFSET(0x1637B760)
#define TYPE_53816_METHOD_513072_OFFSET UNITYSDK_OFFSET(0x1637B360)

namespace offsets {
struct Type_53816_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513070 = 0x1637B990u;
    static constexpr ::std::uintptr_t kRva_Method_513071 = 0x1637B760u;
    static constexpr ::std::uintptr_t kRva_Method_513072 = 0x1637B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53816_TypeDefinitionIndex = 53816u;
#pragma pack(push, 1)
class Type_53816 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513070 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513070 { static constexpr ::std::uintptr_t rva = 0x1637B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513070"; using Fn = Fn_Method_513070; };
    ::System::Void Method_513070(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53816_METHOD_513070_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53816_METHOD_513070_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513071 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513071 { static constexpr ::std::uintptr_t rva = 0x1637B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513071"; using Fn = Fn_Method_513071; };
    static ::System::Void Method_513071(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53816_METHOD_513071_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53816_METHOD_513071_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513072 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513072 { static constexpr ::std::uintptr_t rva = 0x1637B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513072"; using Fn = Fn_Method_513072; };
    static ::System::Int32 Method_513072(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53816_METHOD_513072_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53816_METHOD_513072_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53816) == 0x10, "Type_53816 size mismatch");
UNITYSDK_DIAG_POP
