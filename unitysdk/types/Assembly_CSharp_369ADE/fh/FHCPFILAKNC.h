#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define FHCPFILAKNC_CTOR_OFFSET UNITYSDK_OFFSET(0x171C3240)
#define FHCPFILAKNC_INIT_OFFSET UNITYSDK_OFFSET(0x171C3380)
#define FHCPFILAKNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171C3850)
#define FHCPFILAKNC_GNBEDACEBOC_OFFSET UNITYSDK_OFFSET(0x171C3980)
#define FHCPFILAKNC_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x171C3A40)
#define FHCPFILAKNC_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x171C3B10)
#define FHCPFILAKNC_NCJHJCAMLLL_OFFSET UNITYSDK_OFFSET(0x171C3D30)
#define FHCPFILAKNC_CBIAJALJDDN_OFFSET UNITYSDK_OFFSET(0x171C3DC0)
#define FHCPFILAKNC_DOOFMDLAODN_OFFSET UNITYSDK_OFFSET(0x171C4620)
#define FHCPFILAKNC_GOMLNHEGLIB_OFFSET UNITYSDK_OFFSET(0x171C4820)
#define FHCPFILAKNC_DMPEEIOPION_OFFSET UNITYSDK_OFFSET(0x171C4870)
#define FHCPFILAKNC_FJOBGPNAAJH_OFFSET UNITYSDK_OFFSET(0x171C34D0)
#define FHCPFILAKNC_MKJOFNBDCKH_OFFSET UNITYSDK_OFFSET(0x171C49E0)
#define FHCPFILAKNC_FKGKNHBLLLA_OFFSET UNITYSDK_OFFSET(0x171C4220)
#define FHCPFILAKNC_IKHMHLJHKDI_OFFSET UNITYSDK_OFFSET(0x171C4A30)
#define FHCPFILAKNC_GET_ISALLDATALOADED_OFFSET UNITYSDK_OFFSET(0x171C4AE0)
#define FHCPFILAKNC_SET_ISALLDATALOADED_OFFSET UNITYSDK_OFFSET(0x171C4AF0)

namespace offsets {
struct FHCPFILAKNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBKIJOOJKCJ = 0x10u;
    static constexpr ::std::size_t kField_NAHIBIEBPKI = 0x18u;
    static constexpr ::std::size_t kField_FMPDLMHLBJG = 0x20u;
    static constexpr ::std::size_t kField_m_IsAllDataLoaded_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C3240u;
    static constexpr ::std::uintptr_t kRva_Init = 0x171C3380u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171C3850u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GNBEDACEBOC = 0x171C3980u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x171C3A40u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x171C3B10u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_NCJHJCAMLLL = 0x171C3D30u;
    static constexpr ::std::uintptr_t kRva_CBIAJALJDDN = 0x171C3DC0u;
    static constexpr ::std::uintptr_t kRva_DOOFMDLAODN = 0x171C4620u;
    static constexpr ::std::uintptr_t kRva_GOMLNHEGLIB = 0x171C4820u;
    static constexpr ::std::uintptr_t kRva_DMPEEIOPION = 0x171C4870u;
    static constexpr ::std::uintptr_t kRva_FJOBGPNAAJH = 0x171C34D0u;
    static constexpr ::std::uintptr_t kRva_MKJOFNBDCKH = 0x171C49E0u;
    static constexpr ::std::uintptr_t kRva_FKGKNHBLLLA = 0x171C4220u;
    static constexpr ::std::uintptr_t kRva_IKHMHLJHKDI = 0x171C4A30u;
    static constexpr ::std::uintptr_t kRva_get_IsAllDataLoaded = 0x171C4AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsAllDataLoaded = 0x171C4AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHCPFILAKNC_TypeDefinitionIndex = 71057u;
#pragma pack(push, 1)
class FHCPFILAKNC : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::String*, ::PGDOIOFMMEK*>* HBKIJOOJKCJ; // 0x10
    ::Il2CppObject* NAHIBIEBPKI; // 0x18
    ::System::Boolean FMPDLMHLBJG; // 0x20
    ::System::Boolean m_IsAllDataLoaded_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x171C3380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171C3850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNBEDACEBOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNBEDACEBOC { static constexpr ::std::uintptr_t rva = 0x171C3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBEDACEBOC"; using Fn = Fn_GNBEDACEBOC; };
    ::System::Void GNBEDACEBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_GNBEDACEBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_GNBEDACEBOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x171C3A40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x171C3B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NCJHJCAMLLL = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCJHJCAMLLL { static constexpr ::std::uintptr_t rva = 0x171C3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJHJCAMLLL"; using Fn = Fn_NCJHJCAMLLL; };
    ::System::Void NCJHJCAMLLL(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_NCJHJCAMLLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_NCJHJCAMLLL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBIAJALJDDN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBIAJALJDDN { static constexpr ::std::uintptr_t rva = 0x171C3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIAJALJDDN"; using Fn = Fn_CBIAJALJDDN; };
    ::System::Void CBIAJALJDDN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_CBIAJALJDDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_CBIAJALJDDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOOFMDLAODN = ::System::Void (*)(void*, ::BGMGOKBDCDK*, const ::MethodInfo*);
    struct Hook_DOOFMDLAODN { static constexpr ::std::uintptr_t rva = 0x171C4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOFMDLAODN"; using Fn = Fn_DOOFMDLAODN; };
    ::System::Void DOOFMDLAODN(::BGMGOKBDCDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_DOOFMDLAODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMGOKBDCDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_DOOFMDLAODN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOMLNHEGLIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOMLNHEGLIB { static constexpr ::std::uintptr_t rva = 0x171C4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMLNHEGLIB"; using Fn = Fn_GOMLNHEGLIB; };
    ::System::Void GOMLNHEGLIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_GOMLNHEGLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_GOMLNHEGLIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMPEEIOPION = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMPEEIOPION { static constexpr ::std::uintptr_t rva = 0x171C4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPEEIOPION"; using Fn = Fn_DMPEEIOPION; };
    ::System::Void DMPEEIOPION(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_DMPEEIOPION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_DMPEEIOPION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJOBGPNAAJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJOBGPNAAJH { static constexpr ::std::uintptr_t rva = 0x171C34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOBGPNAAJH"; using Fn = Fn_FJOBGPNAAJH; };
    ::System::Void FJOBGPNAAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_FJOBGPNAAJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_FJOBGPNAAJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKJOFNBDCKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKJOFNBDCKH { static constexpr ::std::uintptr_t rva = 0x171C49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJOFNBDCKH"; using Fn = Fn_MKJOFNBDCKH; };
    ::System::Void MKJOFNBDCKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_MKJOFNBDCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_MKJOFNBDCKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKGKNHBLLLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKGKNHBLLLA { static constexpr ::std::uintptr_t rva = 0x171C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGKNHBLLLA"; using Fn = Fn_FKGKNHBLLLA; };
    ::System::Void FKGKNHBLLLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_FKGKNHBLLLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_FKGKNHBLLLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHMHLJHKDI = ::PGDOIOFMMEK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKHMHLJHKDI { static constexpr ::std::uintptr_t rva = 0x171C4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHMHLJHKDI"; using Fn = Fn_IKHMHLJHKDI; };
    ::PGDOIOFMMEK* IKHMHLJHKDI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_IKHMHLJHKDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGDOIOFMMEK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_IKHMHLJHKDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllDataLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllDataLoaded { static constexpr ::std::uintptr_t rva = 0x171C4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllDataLoaded"; using Fn = Fn_get_IsAllDataLoaded; };
    ::System::Boolean get_IsAllDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_GET_ISALLDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_GET_ISALLDATALOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllDataLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllDataLoaded { static constexpr ::std::uintptr_t rva = 0x171C4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllDataLoaded"; using Fn = Fn_set_IsAllDataLoaded; };
    ::System::Void set_IsAllDataLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCPFILAKNC_SET_ISALLDATALOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCPFILAKNC_SET_ISALLDATALOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHCPFILAKNC) == 0x28, "FHCPFILAKNC size mismatch");
static_assert(offsetof(FHCPFILAKNC, HBKIJOOJKCJ) == 0x10, "FHCPFILAKNC.HBKIJOOJKCJ offset mismatch");
static_assert(offsetof(FHCPFILAKNC, NAHIBIEBPKI) == 0x18, "FHCPFILAKNC.NAHIBIEBPKI offset mismatch");
static_assert(offsetof(FHCPFILAKNC, FMPDLMHLBJG) == 0x20, "FHCPFILAKNC.FMPDLMHLBJG offset mismatch");
static_assert(offsetof(FHCPFILAKNC, m_IsAllDataLoaded_k_u_BackingField) == 0x21, "FHCPFILAKNC.m_IsAllDataLoaded_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
