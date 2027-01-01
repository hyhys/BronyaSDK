#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDLCOGBMFEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1742BB70)
#define GDLCOGBMFEJ_JMOPONIENIO_OFFSET UNITYSDK_OFFSET(0x1742B7D0)
#define GDLCOGBMFEJ_DPDBHPOPFCB_OFFSET UNITYSDK_OFFSET(0x1742B820)
#define GDLCOGBMFEJ_BJNJFOOJGID_OFFSET UNITYSDK_OFFSET(0x1742BAE0)
#define GDLCOGBMFEJ_JBMKEOLJOOK_OFFSET UNITYSDK_OFFSET(0x1742BB30)

namespace offsets {
struct GDLCOGBMFEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742BB70u;
    static constexpr ::std::uintptr_t kRva_JMOPONIENIO = 0x1742B7D0u;
    static constexpr int kSlot_JMOPONIENIO = 4;
    static constexpr ::std::uintptr_t kRva_DPDBHPOPFCB = 0x1742B820u;
    static constexpr int kSlot_DPDBHPOPFCB = 5;
    static constexpr ::std::uintptr_t kRva_BJNJFOOJGID = 0x1742BAE0u;
    static constexpr int kSlot_BJNJFOOJGID = 6;
    static constexpr ::std::uintptr_t kRva_JBMKEOLJOOK = 0x1742BB30u;
    static constexpr int kSlot_JBMKEOLJOOK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLCOGBMFEJ_TypeDefinitionIndex = 78033u;
#pragma pack(push, 1)
class GDLCOGBMFEJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLCOGBMFEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLCOGBMFEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMOPONIENIO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMOPONIENIO { static constexpr ::std::uintptr_t rva = 0x1742B7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMOPONIENIO"; using Fn = Fn_JMOPONIENIO; };
    ::System::Boolean JMOPONIENIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLCOGBMFEJ_JMOPONIENIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLCOGBMFEJ_JMOPONIENIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMOPONIENIO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DPDBHPOPFCB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPDBHPOPFCB { static constexpr ::std::uintptr_t rva = 0x1742B820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPDBHPOPFCB"; using Fn = Fn_DPDBHPOPFCB; };
    ::System::Boolean DPDBHPOPFCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLCOGBMFEJ_DPDBHPOPFCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLCOGBMFEJ_DPDBHPOPFCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DPDBHPOPFCB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BJNJFOOJGID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJNJFOOJGID { static constexpr ::std::uintptr_t rva = 0x1742BAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BJNJFOOJGID"; using Fn = Fn_BJNJFOOJGID; };
    ::System::Boolean BJNJFOOJGID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLCOGBMFEJ_BJNJFOOJGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLCOGBMFEJ_BJNJFOOJGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJNJFOOJGID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JBMKEOLJOOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBMKEOLJOOK { static constexpr ::std::uintptr_t rva = 0x1742BB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JBMKEOLJOOK"; using Fn = Fn_JBMKEOLJOOK; };
    ::System::Boolean JBMKEOLJOOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLCOGBMFEJ_JBMKEOLJOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLCOGBMFEJ_JBMKEOLJOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JBMKEOLJOOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLCOGBMFEJ) == 0x10, "GDLCOGBMFEJ size mismatch");
UNITYSDK_DIAG_POP
