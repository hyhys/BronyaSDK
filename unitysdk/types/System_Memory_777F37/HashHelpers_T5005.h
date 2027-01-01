#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FF12E0)
#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_COMBINE_OFFSET UNITYSDK_OFFSET(0x20FF12D0)

namespace System::Numerics::Hashing {
namespace offsets {
struct HashHelpers_T5005_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_RandomSeed = 0x120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FF12E0u;
    static constexpr ::std::uintptr_t kRva_Combine = 0x20FF12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashHelpers_T5005_TypeDefinitionIndex = 5005u;
#pragma pack(push, 1)
class HashHelpers_T5005 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_RandomSeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HashHelpers_T5005_TypeDefinitionIndex, 0x120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FF12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Combine = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x20FF12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::Int32 Combine(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_COMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_HASHING_HASHHELPERS_T5005_COMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashHelpers_T5005) == 0x10, "HashHelpers_T5005 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics::Hashing
