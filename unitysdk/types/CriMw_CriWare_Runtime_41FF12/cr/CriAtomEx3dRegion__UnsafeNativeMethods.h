#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_CREATE_OFFSET UNITYSDK_OFFSET(0x17E12500)
#define CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E126B0)
#define CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E128B0)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dRegion__UnsafeNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dRegion_Create = 0x17E12500u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dRegion_Destroy = 0x17E126B0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dRegion_IsDestroyable = 0x17E128B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dRegion__UnsafeNativeMethods_TypeDefinitionIndex = 41651u;
#pragma pack(push, 1)
class CriAtomEx3dRegion__UnsafeNativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_criAtomEx3dRegion_Create = ::System::IntPtr (*)(::CriWare::CriAtomEx3dRegion__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx3dRegion_Create { static constexpr ::std::uintptr_t rva = 0x17E12500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dRegion_Create"; using Fn = Fn_criAtomEx3dRegion_Create; };
    static ::System::IntPtr criAtomEx3dRegion_Create(::CriWare::CriAtomEx3dRegion__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomEx3dRegion__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dRegion_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dRegion_Destroy { static constexpr ::std::uintptr_t rva = 0x17E126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dRegion_Destroy"; using Fn = Fn_criAtomEx3dRegion_Destroy; };
    static ::System::Void criAtomEx3dRegion_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dRegion_IsDestroyable = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dRegion_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E128B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dRegion_IsDestroyable"; using Fn = Fn_criAtomEx3dRegion_IsDestroyable; };
    static ::System::Boolean criAtomEx3dRegion_IsDestroyable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_UNSAFENATIVEMETHODS_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dRegion__UnsafeNativeMethods) == 0x10, "CriAtomEx3dRegion__UnsafeNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
