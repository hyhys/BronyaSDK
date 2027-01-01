#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKUTILITIES_CTOR_OFFSET UNITYSDK_OFFSET(0x217C0670)
#define AKUTILITIES_FIXSLASHES_OFFSET UNITYSDK_OFFSET(0x217C00B0)
#define AKUTILITIES_FIXSLASHES_OFFSET_2 UNITYSDK_OFFSET(0x217C0470)

namespace offsets {
struct AkUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C0670u;
    static constexpr ::std::uintptr_t kRva_FixSlashes = 0x217C00B0u;
    static constexpr ::std::uintptr_t kRva_FixSlashes_2 = 0x217C0470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkUtilities_TypeDefinitionIndex = 46755u;
#pragma pack(push, 1)
class AkUtilities : public ::Il2CppObject {
public:
    using ShortIDGenerator = ::AkUtilities__ShortIDGenerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixSlashes = ::System::Void (*)(::System::String**, ::System::Char, ::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FixSlashes { static constexpr ::std::uintptr_t rva = 0x217C00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixSlashes"; using Fn = Fn_FixSlashes; };
    static ::System::Void FixSlashes(::System::String** a1, ::System::Char a2, ::System::Char a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_FIXSLASHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::Char, ::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_FIXSLASHES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FixSlashes_2 = ::System::Void (*)(::System::String**, const ::MethodInfo*);
    struct Hook_FixSlashes_2 { static constexpr ::std::uintptr_t rva = 0x217C0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixSlashes"; using Fn = Fn_FixSlashes_2; };
    static ::System::Void FixSlashes_2(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKUTILITIES_FIXSLASHES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKUTILITIES_FIXSLASHES_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkUtilities) == 0x10, "AkUtilities size mismatch");
UNITYSDK_DIAG_POP
