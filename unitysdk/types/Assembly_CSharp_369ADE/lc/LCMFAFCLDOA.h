#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCMFAFCLDOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F4FF0)
#define LCMFAFCLDOA_START_OFFSET UNITYSDK_OFFSET(0xC5F4C70)
#define LCMFAFCLDOA_STOP_OFFSET UNITYSDK_OFFSET(0xC5F4CB0)
#define LCMFAFCLDOA_OOMGPNFBKMO_OFFSET UNITYSDK_OFFSET(0xC5F4CF0)
#define LCMFAFCLDOA_KJNHGPLHHBD_OFFSET UNITYSDK_OFFSET(0xC5F4D40)
#define LCMFAFCLDOA_AJACCJLJGEH_OFFSET UNITYSDK_OFFSET(0xC5F4F40)

namespace offsets {
struct LCMFAFCLDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83907u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMLAOCMPPPP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F4FF0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC5F4C70u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC5F4CB0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_OOMGPNFBKMO = 0xC5F4CF0u;
    static constexpr ::std::uintptr_t kRva_KJNHGPLHHBD = 0xC5F4D40u;
    static constexpr ::std::uintptr_t kRva_AJACCJLJGEH = 0xC5F4F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCMFAFCLDOA_TypeDefinitionIndex = 83907u;
#pragma pack(push, 1)
class LCMFAFCLDOA : public ::Il2CppObject {
public:
    ::JIAPCHALLMF* NMLAOCMPPPP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC5F4C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC5F4CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OOMGPNFBKMO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOMGPNFBKMO { static constexpr ::std::uintptr_t rva = 0xC5F4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOMGPNFBKMO"; using Fn = Fn_OOMGPNFBKMO; };
    ::System::Void OOMGPNFBKMO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_OOMGPNFBKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_OOMGPNFBKMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJNHGPLHHBD = ::System::Void (*)(void*, ::HGIPADIDNFL*, const ::MethodInfo*);
    struct Hook_KJNHGPLHHBD { static constexpr ::std::uintptr_t rva = 0xC5F4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNHGPLHHBD"; using Fn = Fn_KJNHGPLHHBD; };
    ::System::Void KJNHGPLHHBD(::HGIPADIDNFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_KJNHGPLHHBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGIPADIDNFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_KJNHGPLHHBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJACCJLJGEH = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGhostManager*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_AJACCJLJGEH { static constexpr ::std::uintptr_t rva = 0xC5F4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJACCJLJGEH"; using Fn = Fn_AJACCJLJGEH; };
    ::System::Void AJACCJLJGEH(::RPG::Client::PixAir::PixAirGhostManager* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFAFCLDOA_AJACCJLJGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGhostManager*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFAFCLDOA_AJACCJLJGEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCMFAFCLDOA) == 0x18, "LCMFAFCLDOA size mismatch");
static_assert(offsetof(LCMFAFCLDOA, NMLAOCMPPPP) == 0x10, "LCMFAFCLDOA.NMLAOCMPPPP offset mismatch");
UNITYSDK_DIAG_POP
