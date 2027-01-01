#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_COLLECTIONS_NATIVELEAKDETECTION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21574E50)

namespace Unity::Collections {
namespace offsets {
struct NativeLeakDetection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_NativeLeakDetectionMode = 0x139C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x21574E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeLeakDetection_TypeDefinitionIndex = 3986u;
#pragma pack(push, 1)
class NativeLeakDetection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_NativeLeakDetectionMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NativeLeakDetection_TypeDefinitionIndex, 0x139C0u));
    }
    using Fn_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x21574E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_NATIVELEAKDETECTION_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_NATIVELEAKDETECTION_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeLeakDetection) == 0x10, "NativeLeakDetection size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections
