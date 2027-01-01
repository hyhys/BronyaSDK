#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLLECTIONS_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x1E3E4C90)
#define COLLECTIONS_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x1E3E4CC0)
#define COLLECTIONS_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x1E3E4CD0)

namespace Collections::Pooled {
namespace offsets {
struct MathHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5114u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwo = 0x1E3E4C90u;
    static constexpr ::std::uintptr_t kRva_IsPowerOfTwo = 0x1E3E4CC0u;
    static constexpr ::std::uintptr_t kRva_GetIndexOfPowerOfTwo = 0x1E3E4CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathHelper_TypeDefinitionIndex = 5114u;
#pragma pack(push, 1)
class MathHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NextPowerOfTwo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NextPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x1E3E4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwo"; using Fn = Fn_NextPowerOfTwo; };
    static ::System::Int32 NextPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_MATHHELPER_NEXTPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPowerOfTwo = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x1E3E4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPowerOfTwo"; using Fn = Fn_IsPowerOfTwo; };
    static ::System::Boolean IsPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_MATHHELPER_ISPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIndexOfPowerOfTwo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexOfPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x1E3E4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexOfPowerOfTwo"; using Fn = Fn_GetIndexOfPowerOfTwo; };
    static ::System::Int32 GetIndexOfPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_MATHHELPER_GETINDEXOFPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathHelper) == 0x10, "MathHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
