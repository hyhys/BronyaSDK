#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEX3DREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E12430)
#define CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E12590)
#define CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E125A0)
#define CRIWARE_CRIATOMEX3DREGION_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E12730)
#define CRIWARE_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E12830)
#define CRIWARE_CRIATOMEX3DREGION_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E12930)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E12430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E12590u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E125A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E12730u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_IsDestroyable = 0x17E12830u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E12930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dRegion_TypeDefinitionIndex = 41649u;
#pragma pack(push, 1)
class CriAtomEx3dRegion : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomEx3dRegion__Config;
    using UnsafeNativeMethods = ::CriWare::CriAtomEx3dRegion__UnsafeNativeMethods;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E12430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E12590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E12730u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_IsDestroyable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E12830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyable"; using Fn = Fn_IsDestroyable; };
    ::System::Boolean IsDestroyable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_ISDESTROYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E12930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DREGION_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DREGION_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dRegion) == 0x28, "CriAtomEx3dRegion size mismatch");
static_assert(offsetof(CriAtomEx3dRegion, handle) == 0x20, "CriAtomEx3dRegion.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
