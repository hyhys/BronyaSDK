#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_FLOORLOG2_OFFSET UNITYSDK_OFFSET(0x1E06F2B0)
#define SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_THROWORIGNOREBADCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E06F420)

namespace System::Collections::Generic {
namespace offsets {
struct IntrospectiveSortUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FloorLog2 = 0x1E06F2B0u;
    static constexpr ::std::uintptr_t kRva_ThrowOrIgnoreBadComparer = 0x1E06F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntrospectiveSortUtilities_TypeDefinitionIndex = 1531u;
#pragma pack(push, 1)
class IntrospectiveSortUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FloorLog2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FloorLog2 { static constexpr ::std::uintptr_t rva = 0x1E06F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorLog2"; using Fn = Fn_FloorLog2; };
    static ::System::Int32 FloorLog2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_FLOORLOG2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_FLOORLOG2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowOrIgnoreBadComparer = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThrowOrIgnoreBadComparer { static constexpr ::std::uintptr_t rva = 0x1E06F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowOrIgnoreBadComparer"; using Fn = Fn_ThrowOrIgnoreBadComparer; };
    static ::System::Void ThrowOrIgnoreBadComparer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_THROWORIGNOREBADCOMPARER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_THROWORIGNOREBADCOMPARER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntrospectiveSortUtilities) == 0x10, "IntrospectiveSortUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic
