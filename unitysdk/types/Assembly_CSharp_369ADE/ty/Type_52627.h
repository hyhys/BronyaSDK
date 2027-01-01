#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52627_METHOD_422362_OFFSET UNITYSDK_OFFSET(0xCB77B00)
#define TYPE_52627_METHOD_422363_OFFSET UNITYSDK_OFFSET(0xCB77870)
#define TYPE_52627_METHOD_422364_OFFSET UNITYSDK_OFFSET(0xCB77440)

namespace offsets {
struct Type_52627_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52627u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422362 = 0xCB77B00u;
    static constexpr ::std::uintptr_t kRva_Method_422363 = 0xCB77870u;
    static constexpr ::std::uintptr_t kRva_Method_422364 = 0xCB77440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52627_TypeDefinitionIndex = 52627u;
#pragma pack(push, 1)
class Type_52627 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422362 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422362 { static constexpr ::std::uintptr_t rva = 0xCB77B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422362"; using Fn = Fn_Method_422362; };
    ::System::Void Method_422362(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52627_METHOD_422362_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52627_METHOD_422362_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422363 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422363 { static constexpr ::std::uintptr_t rva = 0xCB77870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422363"; using Fn = Fn_Method_422363; };
    static ::System::Void Method_422363(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52627_METHOD_422363_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52627_METHOD_422363_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422364 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422364 { static constexpr ::std::uintptr_t rva = 0xCB77440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422364"; using Fn = Fn_Method_422364; };
    static ::System::Int32 Method_422364(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52627_METHOD_422364_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52627_METHOD_422364_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52627) == 0x10, "Type_52627 size mismatch");
UNITYSDK_DIAG_POP
