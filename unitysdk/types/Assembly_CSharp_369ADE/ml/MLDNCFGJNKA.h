#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLDNCFGJNKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F3F20)
#define MLDNCFGJNKA_LCLIGENKFEH_OFFSET UNITYSDK_OFFSET(0xC9F3FD0)
#define MLDNCFGJNKA_JGNPNOCNOEN_OFFSET UNITYSDK_OFFSET(0xC9F4050)
#define MLDNCFGJNKA_FGIJHEGAHHF_OFFSET UNITYSDK_OFFSET(0xC9F40F0)
#define MLDNCFGJNKA_EGDJJCHOOCK_OFFSET UNITYSDK_OFFSET(0xC9F4310)
#define MLDNCFGJNKA_NHLNAGDPEMO_OFFSET UNITYSDK_OFFSET(0xC9F43B0)
#define MLDNCFGJNKA_JCPLMKPABNJ_OFFSET UNITYSDK_OFFSET(0xC9F4400)

namespace offsets {
struct MLDNCFGJNKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65165u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x10u;
    static constexpr ::std::size_t kField_POBCNHEICMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F3F20u;
    static constexpr ::std::uintptr_t kRva_LCLIGENKFEH = 0xC9F3FD0u;
    static constexpr ::std::uintptr_t kRva_JGNPNOCNOEN = 0xC9F4050u;
    static constexpr ::std::uintptr_t kRva_FGIJHEGAHHF = 0xC9F40F0u;
    static constexpr ::std::uintptr_t kRva_EGDJJCHOOCK = 0xC9F4310u;
    static constexpr int kSlot_EGDJJCHOOCK = 4;
    static constexpr ::std::uintptr_t kRva_NHLNAGDPEMO = 0xC9F43B0u;
    static constexpr int kSlot_NHLNAGDPEMO = 5;
    static constexpr ::std::uintptr_t kRva_JCPLMKPABNJ = 0xC9F4400u;
    static constexpr int kSlot_JCPLMKPABNJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLDNCFGJNKA_TypeDefinitionIndex = 65165u;
#pragma pack(push, 1)
class MLDNCFGJNKA : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* DCJCONLGILD; // 0x10
    ::MBNOPGANNDG* POBCNHEICMH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, ::MBNOPGANNDG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, ::MBNOPGANNDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, ::MBNOPGANNDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCLIGENKFEH = ::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_LCLIGENKFEH { static constexpr ::std::uintptr_t rva = 0xC9F3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLIGENKFEH"; using Fn = Fn_LCLIGENKFEH; };
    ::RPG::AvatarSystem::AvatarExEidolon* LCLIGENKFEH(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_LCLIGENKFEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_LCLIGENKFEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGNPNOCNOEN = ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_JGNPNOCNOEN { static constexpr ::std::uintptr_t rva = 0xC9F4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNPNOCNOEN"; using Fn = Fn_JGNPNOCNOEN; };
    ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* JGNPNOCNOEN(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_JGNPNOCNOEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_JGNPNOCNOEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGIJHEGAHHF = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*);
    struct Hook_FGIJHEGAHHF { static constexpr ::std::uintptr_t rva = 0xC9F40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIJHEGAHHF"; using Fn = Fn_FGIJHEGAHHF; };
    ::System::Void FGIJHEGAHHF(::APCGKBOPGJL* a1, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_FGIJHEGAHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_FGIJHEGAHHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGDJJCHOOCK = ::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_EGDJJCHOOCK { static constexpr ::std::uintptr_t rva = 0xC9F4310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EGDJJCHOOCK"; using Fn = Fn_EGDJJCHOOCK; };
    ::RPG::AvatarSystem::AvatarExEidolon* EGDJJCHOOCK(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_EGDJJCHOOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_EGDJJCHOOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarExEidolon* CallVirtual_EGDJJCHOOCK(::DGMNKINFKFH* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarExEidolon*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NHLNAGDPEMO = ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_NHLNAGDPEMO { static constexpr ::std::uintptr_t rva = 0xC9F43B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NHLNAGDPEMO"; using Fn = Fn_NHLNAGDPEMO; };
    ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* NHLNAGDPEMO(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_NHLNAGDPEMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_NHLNAGDPEMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* CallVirtual_NHLNAGDPEMO(::APCGKBOPGJL* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JCPLMKPABNJ = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*);
    struct Hook_JCPLMKPABNJ { static constexpr ::std::uintptr_t rva = 0xC9F4400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCPLMKPABNJ"; using Fn = Fn_JCPLMKPABNJ; };
    ::System::Void JCPLMKPABNJ(::APCGKBOPGJL* a1, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLDNCFGJNKA_JCPLMKPABNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLDNCFGJNKA_JCPLMKPABNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JCPLMKPABNJ(::APCGKBOPGJL* a1, ::Il2CppList<::RPG::AvatarSystem::AvatarExEidolon*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLDNCFGJNKA) == 0x20, "MLDNCFGJNKA size mismatch");
static_assert(offsetof(MLDNCFGJNKA, DCJCONLGILD) == 0x10, "MLDNCFGJNKA.DCJCONLGILD offset mismatch");
static_assert(offsetof(MLDNCFGJNKA, POBCNHEICMH) == 0x18, "MLDNCFGJNKA.POBCNHEICMH offset mismatch");
UNITYSDK_DIAG_POP
