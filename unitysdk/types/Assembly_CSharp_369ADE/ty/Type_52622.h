#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52622_METHOD_422347_OFFSET UNITYSDK_OFFSET(0xE29D050)
#define TYPE_52622_METHOD_422348_OFFSET UNITYSDK_OFFSET(0xE29CDC0)
#define TYPE_52622_METHOD_422349_OFFSET UNITYSDK_OFFSET(0xE29C990)

namespace offsets {
struct Type_52622_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422347 = 0xE29D050u;
    static constexpr ::std::uintptr_t kRva_Method_422348 = 0xE29CDC0u;
    static constexpr ::std::uintptr_t kRva_Method_422349 = 0xE29C990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52622_TypeDefinitionIndex = 52622u;
#pragma pack(push, 1)
class Type_52622 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422347 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422347 { static constexpr ::std::uintptr_t rva = 0xE29D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422347"; using Fn = Fn_Method_422347; };
    ::System::Void Method_422347(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52622_METHOD_422347_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52622_METHOD_422347_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422348 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422348 { static constexpr ::std::uintptr_t rva = 0xE29CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422348"; using Fn = Fn_Method_422348; };
    static ::System::Void Method_422348(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52622_METHOD_422348_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52622_METHOD_422348_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422349 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422349 { static constexpr ::std::uintptr_t rva = 0xE29C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422349"; using Fn = Fn_Method_422349; };
    static ::System::Int32 Method_422349(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52622_METHOD_422349_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52622_METHOD_422349_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52622) == 0x10, "Type_52622 size mismatch");
UNITYSDK_DIAG_POP
