#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODGEOHLNBIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB68B0)
#define ODGEOHLNBIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEB6620)
#define ODGEOHLNBIP_FEAOGEMGHAP_OFFSET UNITYSDK_OFFSET(0xCEB6710)
#define ODGEOHLNBIP_EGOOMDAEKGL_OFFSET UNITYSDK_OFFSET(0xCEB67E0)
#define ODGEOHLNBIP_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xCEB6890)
#define ODGEOHLNBIP_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xCEB68A0)

namespace offsets {
struct ODGEOHLNBIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70647u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_IsDisposed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CKOBGJNCLFH = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB68B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCEB6620u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FEAOGEMGHAP = 0xCEB6710u;
    static constexpr ::std::uintptr_t kRva_EGOOMDAEKGL = 0xCEB67E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsDisposed = 0xCEB6890u;
    static constexpr ::std::uintptr_t kRva_set_u_IsDisposed = 0xCEB68A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODGEOHLNBIP_TypeDefinitionIndex = 70647u;
#pragma pack(push, 1)
class ODGEOHLNBIP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::ODGEOHLNBIP__u_u_c_u_DisplayClass4_0;
    ::System::Boolean u_u_IsDisposed_k_u_BackingField; // 0x10
    ::System::Boolean CKOBGJNCLFH; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCEB6620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FEAOGEMGHAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEAOGEMGHAP { static constexpr ::std::uintptr_t rva = 0xCEB6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAOGEMGHAP"; using Fn = Fn_FEAOGEMGHAP; };
    ::System::Void FEAOGEMGHAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_FEAOGEMGHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_FEAOGEMGHAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGOOMDAEKGL = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGOOMDAEKGL { static constexpr ::std::uintptr_t rva = 0xCEB67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOOMDAEKGL"; using Fn = Fn_EGOOMDAEKGL; };
    ::Il2CppObject* EGOOMDAEKGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_EGOOMDAEKGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_EGOOMDAEKGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsDisposed { static constexpr ::std::uintptr_t rva = 0xCEB6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsDisposed"; using Fn = Fn_get_u_IsDisposed; };
    ::System::Boolean get_u_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_IsDisposed { static constexpr ::std::uintptr_t rva = 0xCEB68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__IsDisposed"; using Fn = Fn_set_u_IsDisposed; };
    ::System::Void set_u_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODGEOHLNBIP_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODGEOHLNBIP_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODGEOHLNBIP) == 0x18, "ODGEOHLNBIP size mismatch");
static_assert(offsetof(ODGEOHLNBIP, u_u_IsDisposed_k_u_BackingField) == 0x10, "ODGEOHLNBIP.u_u_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(ODGEOHLNBIP, CKOBGJNCLFH) == 0x11, "ODGEOHLNBIP.CKOBGJNCLFH offset mismatch");
UNITYSDK_DIAG_POP
