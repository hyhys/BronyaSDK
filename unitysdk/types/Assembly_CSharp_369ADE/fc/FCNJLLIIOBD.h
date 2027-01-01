#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define FCNJLLIIOBD_CTOR_OFFSET UNITYSDK_OFFSET(0x17107040)
#define FCNJLLIIOBD_INIT_OFFSET UNITYSDK_OFFSET(0x17106500)
#define FCNJLLIIOBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17106550)
#define FCNJLLIIOBD_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x171066C0)
#define FCNJLLIIOBD_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x171067A0)
#define FCNJLLIIOBD_HIHNDPLNGNP_OFFSET UNITYSDK_OFFSET(0x17106900)
#define FCNJLLIIOBD_LKFBHLBHPDI_OFFSET UNITYSDK_OFFSET(0x17106A40)
#define FCNJLLIIOBD_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0x17106B10)
#define FCNJLLIIOBD_BDKCCOAIOAH_OFFSET UNITYSDK_OFFSET(0x17106D40)
#define FCNJLLIIOBD_PLICLLCNJBO_OFFSET UNITYSDK_OFFSET(0x17106980)
#define FCNJLLIIOBD_JLKBLNIOOKA_OFFSET UNITYSDK_OFFSET(0x17106620)
#define FCNJLLIIOBD_NKLFONIFAAH_OFFSET UNITYSDK_OFFSET(0x17106B60)
#define FCNJLLIIOBD_JOIPEEHNPNE_OFFSET UNITYSDK_OFFSET(0x17106EA0)
#define FCNJLLIIOBD_KEJLOPAGANL_OFFSET UNITYSDK_OFFSET(0x17106F60)
#define FCNJLLIIOBD_DENHFIIGFEF_OFFSET UNITYSDK_OFFSET(0x17106FE0)

namespace offsets {
struct FCNJLLIIOBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66157u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDMJPOODGDG = 0x10u;
    static constexpr ::std::size_t kField_FFFIENGKLIC = 0x18u;
    static constexpr ::std::size_t kField_ADFMJDJNAGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17107040u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17106500u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17106550u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x171066C0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x171067A0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_HIHNDPLNGNP = 0x17106900u;
    static constexpr ::std::uintptr_t kRva_LKFBHLBHPDI = 0x17106A40u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0x17106B10u;
    static constexpr ::std::uintptr_t kRva_BDKCCOAIOAH = 0x17106D40u;
    static constexpr ::std::uintptr_t kRva_PLICLLCNJBO = 0x17106980u;
    static constexpr ::std::uintptr_t kRva_JLKBLNIOOKA = 0x17106620u;
    static constexpr ::std::uintptr_t kRva_NKLFONIFAAH = 0x17106B60u;
    static constexpr ::std::uintptr_t kRva_JOIPEEHNPNE = 0x17106EA0u;
    static constexpr ::std::uintptr_t kRva_KEJLOPAGANL = 0x17106F60u;
    static constexpr ::std::uintptr_t kRva_DENHFIIGFEF = 0x17106FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNJLLIIOBD_TypeDefinitionIndex = 66157u;
#pragma pack(push, 1)
class FCNJLLIIOBD : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* DDMJPOODGDG; // 0x10
    ::BLPLICDMFEL* FFFIENGKLIC; // 0x18
    ::System::UInt32 ADFMJDJNAGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17107040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17106500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17106550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x171066C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x171067A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HIHNDPLNGNP = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIHNDPLNGNP { static constexpr ::std::uintptr_t rva = 0x17106900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHNDPLNGNP"; using Fn = Fn_HIHNDPLNGNP; };
    ::System::Void HIHNDPLNGNP(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_HIHNDPLNGNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_HIHNDPLNGNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKFBHLBHPDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKFBHLBHPDI { static constexpr ::std::uintptr_t rva = 0x17106A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFBHLBHPDI"; using Fn = Fn_LKFBHLBHPDI; };
    ::System::Void LKFBHLBHPDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_LKFBHLBHPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_LKFBHLBHPDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0x17106B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDKCCOAIOAH = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDKCCOAIOAH { static constexpr ::std::uintptr_t rva = 0x17106D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDKCCOAIOAH"; using Fn = Fn_BDKCCOAIOAH; };
    ::System::Boolean BDKCCOAIOAH(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_BDKCCOAIOAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_BDKCCOAIOAH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLICLLCNJBO = ::System::Void (*)(void*, ::MGFAALHCHEF*, const ::MethodInfo*);
    struct Hook_PLICLLCNJBO { static constexpr ::std::uintptr_t rva = 0x17106980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLICLLCNJBO"; using Fn = Fn_PLICLLCNJBO; };
    ::System::Void PLICLLCNJBO(::MGFAALHCHEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_PLICLLCNJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGFAALHCHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_PLICLLCNJBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLKBLNIOOKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLKBLNIOOKA { static constexpr ::std::uintptr_t rva = 0x17106620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKBLNIOOKA"; using Fn = Fn_JLKBLNIOOKA; };
    ::System::Void JLKBLNIOOKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_JLKBLNIOOKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_JLKBLNIOOKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKLFONIFAAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKLFONIFAAH { static constexpr ::std::uintptr_t rva = 0x17106B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLFONIFAAH"; using Fn = Fn_NKLFONIFAAH; };
    ::System::Void NKLFONIFAAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_NKLFONIFAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_NKLFONIFAAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOIPEEHNPNE = ::MJEIKNGOCJO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JOIPEEHNPNE { static constexpr ::std::uintptr_t rva = 0x17106EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIPEEHNPNE"; using Fn = Fn_JOIPEEHNPNE; };
    ::MJEIKNGOCJO* JOIPEEHNPNE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_JOIPEEHNPNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJEIKNGOCJO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_JOIPEEHNPNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEJLOPAGANL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEJLOPAGANL { static constexpr ::std::uintptr_t rva = 0x17106F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJLOPAGANL"; using Fn = Fn_KEJLOPAGANL; };
    ::System::Void KEJLOPAGANL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_KEJLOPAGANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_KEJLOPAGANL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DENHFIIGFEF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DENHFIIGFEF { static constexpr ::std::uintptr_t rva = 0x17106FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENHFIIGFEF"; using Fn = Fn_DENHFIIGFEF; };
    ::System::Boolean DENHFIIGFEF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNJLLIIOBD_DENHFIIGFEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNJLLIIOBD_DENHFIIGFEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNJLLIIOBD) == 0x28, "FCNJLLIIOBD size mismatch");
static_assert(offsetof(FCNJLLIIOBD, DDMJPOODGDG) == 0x10, "FCNJLLIIOBD.DDMJPOODGDG offset mismatch");
static_assert(offsetof(FCNJLLIIOBD, FFFIENGKLIC) == 0x18, "FCNJLLIIOBD.FFFIENGKLIC offset mismatch");
static_assert(offsetof(FCNJLLIIOBD, ADFMJDJNAGB) == 0x20, "FCNJLLIIOBD.ADFMJDJNAGB offset mismatch");
UNITYSDK_DIAG_POP
