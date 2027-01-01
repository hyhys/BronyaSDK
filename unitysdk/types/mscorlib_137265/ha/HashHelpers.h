#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E253AE0)
#define SYSTEM_NUMERICS_HASHING_HASHHELPERS_COMBINE_OFFSET UNITYSDK_OFFSET(0x1E253AD0)

namespace System::Numerics::Hashing {
namespace offsets {
struct HashHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_RandomSeed = 0x64E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E253AE0u;
    static constexpr ::std::uintptr_t kRva_Combine = 0x1E253AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashHelpers_TypeDefinitionIndex = 796u;
#pragma pack(push, 1)
class HashHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_RandomSeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HashHelpers_TypeDefinitionIndex, 0x64E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E253AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_HASHING_HASHHELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_HASHING_HASHHELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Combine = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x1E253AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::Int32 Combine(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_HASHING_HASHHELPERS_COMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_HASHING_HASHHELPERS_COMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashHelpers) == 0x10, "HashHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics::Hashing
