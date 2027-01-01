#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJAPFAECMBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A72F0)
#define MJAPFAECMBN_KGNOLLBFAAH_OFFSET UNITYSDK_OFFSET(0xC9A6B00)
#define MJAPFAECMBN_LGJGKIBHGAN_OFFSET UNITYSDK_OFFSET(0xC9A6FA0)
#define MJAPFAECMBN_BKJEHMFHBEH_OFFSET UNITYSDK_OFFSET(0xC9A7250)

namespace offsets {
struct MJAPFAECMBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83115u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMAGNOACOGP = 0x10u;
    static constexpr ::std::size_t kField_GLKOKAONKDI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A72F0u;
    static constexpr ::std::uintptr_t kRva_KGNOLLBFAAH = 0xC9A6B00u;
    static constexpr ::std::uintptr_t kRva_LGJGKIBHGAN = 0xC9A6FA0u;
    static constexpr ::std::uintptr_t kRva_BKJEHMFHBEH = 0xC9A7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJAPFAECMBN_TypeDefinitionIndex = 83115u;
#pragma pack(push, 1)
class MJAPFAECMBN : public ::Il2CppObject {
public:
    using VirtualCameraConfig = ::MJAPFAECMBN__VirtualCameraConfig;
    ::MJAPFAECMBN__VirtualCameraConfig* LMAGNOACOGP; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* GLKOKAONKDI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGNOLLBFAAH = ::System::Void (*)(void*, ::MJAPFAECMBN__VirtualCameraConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGNOLLBFAAH { static constexpr ::std::uintptr_t rva = 0xC9A6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNOLLBFAAH"; using Fn = Fn_KGNOLLBFAAH; };
    ::System::Void KGNOLLBFAAH(::MJAPFAECMBN__VirtualCameraConfig* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_KGNOLLBFAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAPFAECMBN__VirtualCameraConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_KGNOLLBFAAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGJGKIBHGAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGJGKIBHGAN { static constexpr ::std::uintptr_t rva = 0xC9A6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJGKIBHGAN"; using Fn = Fn_LGJGKIBHGAN; };
    ::System::Void LGJGKIBHGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_LGJGKIBHGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_LGJGKIBHGAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJEHMFHBEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKJEHMFHBEH { static constexpr ::std::uintptr_t rva = 0xC9A7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJEHMFHBEH"; using Fn = Fn_BKJEHMFHBEH; };
    ::System::Void BKJEHMFHBEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPFAECMBN_BKJEHMFHBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPFAECMBN_BKJEHMFHBEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJAPFAECMBN) == 0x20, "MJAPFAECMBN size mismatch");
static_assert(offsetof(MJAPFAECMBN, LMAGNOACOGP) == 0x10, "MJAPFAECMBN.LMAGNOACOGP offset mismatch");
static_assert(offsetof(MJAPFAECMBN, GLKOKAONKDI) == 0x18, "MJAPFAECMBN.GLKOKAONKDI offset mismatch");
UNITYSDK_DIAG_POP
