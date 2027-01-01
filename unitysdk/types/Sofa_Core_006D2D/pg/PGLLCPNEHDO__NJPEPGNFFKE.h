#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGLLCPNEHDO_NJPEPGNFFKE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35C30)
#define PGLLCPNEHDO_NJPEPGNFFKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E35C40)
#define PGLLCPNEHDO_NJPEPGNFFKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E35BF0)

namespace offsets {
struct PGLLCPNEHDO__NJPEPGNFFKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3DDE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E35C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E35C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E35BF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLLCPNEHDO__NJPEPGNFFKE_TypeDefinitionIndex = 46032u;
#pragma pack(push, 1)
class PGLLCPNEHDO__NJPEPGNFFKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IDisposable** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::System::IDisposable**>(::Il2CppClass::GetStaticFieldFromIndex(PGLLCPNEHDO__NJPEPGNFFKE_TypeDefinitionIndex, 0x3DDE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E35C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_NJPEPGNFFKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_NJPEPGNFFKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E35C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_NJPEPGNFFKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_NJPEPGNFFKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E35BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLCPNEHDO_NJPEPGNFFKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLCPNEHDO_NJPEPGNFFKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLLCPNEHDO__NJPEPGNFFKE) == 0x10, "PGLLCPNEHDO__NJPEPGNFFKE size mismatch");
UNITYSDK_DIAG_POP
