#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_POOLED_MATHHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B62E0)
#define UNITYENGINE_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215B6220)
#define UNITYENGINE_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215B6250)
#define UNITYENGINE_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215B6260)

namespace UnityEngine::Pooled {
namespace offsets {
struct MathHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Log2 = 0x70C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B62E0u;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwo = 0x215B6220u;
    static constexpr ::std::uintptr_t kRva_IsPowerOfTwo = 0x215B6250u;
    static constexpr ::std::uintptr_t kRva_GetIndexOfPowerOfTwo = 0x215B6260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathHelper_TypeDefinitionIndex = 4528u;
#pragma pack(push, 1)
class MathHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_Log2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(MathHelper_TypeDefinitionIndex, 0x70C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_MATHHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_MATHHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NextPowerOfTwo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NextPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215B6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwo"; using Fn = Fn_NextPowerOfTwo; };
    static ::System::Int32 NextPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPowerOfTwo = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215B6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPowerOfTwo"; using Fn = Fn_IsPowerOfTwo; };
    static ::System::Boolean IsPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIndexOfPowerOfTwo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexOfPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215B6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexOfPowerOfTwo"; using Fn = Fn_GetIndexOfPowerOfTwo; };
    static ::System::Int32 GetIndexOfPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathHelper) == 0x10, "MathHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Pooled
