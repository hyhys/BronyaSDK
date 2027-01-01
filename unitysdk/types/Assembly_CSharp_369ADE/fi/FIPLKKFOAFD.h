#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define FIPLKKFOAFD_CTOR_OFFSET UNITYSDK_OFFSET(0x17204E40)
#define FIPLKKFOAFD_INIT_OFFSET UNITYSDK_OFFSET(0x172045E0)
#define FIPLKKFOAFD_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x17204630)
#define FIPLKKFOAFD_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x17204750)
#define FIPLKKFOAFD_BHPIGAGPJDP_OFFSET UNITYSDK_OFFSET(0x172048E0)
#define FIPLKKFOAFD_HLNOJHFNEPH_OFFSET UNITYSDK_OFFSET(0x17204DF0)
#define FIPLKKFOAFD_CGKNJOINNGD_OFFSET UNITYSDK_OFFSET(0x17204A60)

namespace offsets {
struct FIPLKKFOAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65000u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJBBMBPMAHK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17204E40u;
    static constexpr ::std::uintptr_t kRva_Init = 0x172045E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x17204630u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x17204750u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_BHPIGAGPJDP = 0x172048E0u;
    static constexpr ::std::uintptr_t kRva_HLNOJHFNEPH = 0x17204DF0u;
    static constexpr ::std::uintptr_t kRva_CGKNJOINNGD = 0x17204A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIPLKKFOAFD_TypeDefinitionIndex = 65000u;
#pragma pack(push, 1)
class FIPLKKFOAFD : public ::RPG::Client::BaseModule {
public:
    ::Proto::AntiAddictScNotify* KJBBMBPMAHK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17204E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x172045E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x17204630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x17204750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BHPIGAGPJDP = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHPIGAGPJDP { static constexpr ::std::uintptr_t rva = 0x172048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPIGAGPJDP"; using Fn = Fn_BHPIGAGPJDP; };
    ::System::Void BHPIGAGPJDP(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_BHPIGAGPJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_BHPIGAGPJDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLNOJHFNEPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLNOJHFNEPH { static constexpr ::std::uintptr_t rva = 0x17204DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNOJHFNEPH"; using Fn = Fn_HLNOJHFNEPH; };
    ::System::Void HLNOJHFNEPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_HLNOJHFNEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_HLNOJHFNEPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGKNJOINNGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGKNJOINNGD { static constexpr ::std::uintptr_t rva = 0x17204A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKNJOINNGD"; using Fn = Fn_CGKNJOINNGD; };
    ::System::Void CGKNJOINNGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPLKKFOAFD_CGKNJOINNGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPLKKFOAFD_CGKNJOINNGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIPLKKFOAFD) == 0x18, "FIPLKKFOAFD size mismatch");
static_assert(offsetof(FIPLKKFOAFD, KJBBMBPMAHK) == 0x10, "FIPLKKFOAFD.KJBBMBPMAHK offset mismatch");
UNITYSDK_DIAG_POP
