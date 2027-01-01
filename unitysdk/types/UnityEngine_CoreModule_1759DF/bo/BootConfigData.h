#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_BOOTCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2157CFD0)
#define UNITYENGINE_BOOTCONFIGDATA_WRAPBOOTCONFIGDATA_OFFSET UNITYSDK_OFFSET(0x2157CF30)

namespace UnityEngine {
namespace offsets {
struct BootConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4036u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2157CFD0u;
    static constexpr ::std::uintptr_t kRva_WrapBootConfigData = 0x2157CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BootConfigData_TypeDefinitionIndex = 4036u;
#pragma pack(push, 1)
class BootConfigData : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2157CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOOTCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOOTCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WrapBootConfigData = ::UnityEngine::BootConfigData* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_WrapBootConfigData { static constexpr ::std::uintptr_t rva = 0x2157CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapBootConfigData"; using Fn = Fn_WrapBootConfigData; };
    static ::UnityEngine::BootConfigData* WrapBootConfigData(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOOTCONFIGDATA_WRAPBOOTCONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BootConfigData* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOOTCONFIGDATA_WRAPBOOTCONFIGDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BootConfigData) == 0x18, "BootConfigData size mismatch");
static_assert(offsetof(BootConfigData, m_Ptr) == 0x10, "BootConfigData.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
