#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationState.h"

#define CLJGGIMAGGA_CTOR_OFFSET UNITYSDK_OFFSET(0xED5CFB0)
#define CLJGGIMAGGA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED5CAC0)
#define CLJGGIMAGGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED5CB70)
#define CLJGGIMAGGA_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xED5CC20)
#define CLJGGIMAGGA_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xED5CCD0)
#define CLJGGIMAGGA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xED5CD80)
#define CLJGGIMAGGA_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xED5CE30)
#define CLJGGIMAGGA_KJNEFGJBMFK_OFFSET UNITYSDK_OFFSET(0xED5CE70)
#define CLJGGIMAGGA_LAOKOJNFEBD_OFFSET UNITYSDK_OFFSET(0xED5CEB0)
#define CLJGGIMAGGA_MHDGICEJKMP_OFFSET UNITYSDK_OFFSET(0xED5CEF0)
#define CLJGGIMAGGA_JDPIBPOFACL_OFFSET UNITYSDK_OFFSET(0xED5CF30)
#define CLJGGIMAGGA_DIILDDPJDAH_OFFSET UNITYSDK_OFFSET(0xED5CF70)

namespace offsets {
struct CLJGGIMAGGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5CFB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED5CAC0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED5CB70u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xED5CC20u;
    static constexpr int kSlot_CLJEBKODGHK = 5;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xED5CCD0u;
    static constexpr int kSlot_AHEEAFKFALM = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xED5CD80u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xED5CE30u;
    static constexpr int kSlot_LCKCABJFHEA = 8;
    static constexpr ::std::uintptr_t kRva_KJNEFGJBMFK = 0xED5CE70u;
    static constexpr int kSlot_KJNEFGJBMFK = 10;
    static constexpr ::std::uintptr_t kRva_LAOKOJNFEBD = 0xED5CEB0u;
    static constexpr int kSlot_LAOKOJNFEBD = 11;
    static constexpr ::std::uintptr_t kRva_MHDGICEJKMP = 0xED5CEF0u;
    static constexpr int kSlot_MHDGICEJKMP = 12;
    static constexpr ::std::uintptr_t kRva_JDPIBPOFACL = 0xED5CF30u;
    static constexpr int kSlot_JDPIBPOFACL = 13;
    static constexpr ::std::uintptr_t kRva_DIILDDPJDAH = 0xED5CF70u;
    static constexpr int kSlot_DIILDDPJDAH = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLJGGIMAGGA_TypeDefinitionIndex = 83143u;
#pragma pack(push, 1)
class CLJGGIMAGGA : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraPreparationState DLNIGFGLPLJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED5CAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED5CB70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xED5CC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xED5CCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xED5CD80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xED5CE30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::Prop::ChimeraPreparationState LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_LCKCABJFHEA() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KJNEFGJBMFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJNEFGJBMFK { static constexpr ::std::uintptr_t rva = 0xED5CE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KJNEFGJBMFK"; using Fn = Fn_KJNEFGJBMFK; };
    ::System::Void KJNEFGJBMFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_KJNEFGJBMFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_KJNEFGJBMFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KJNEFGJBMFK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LAOKOJNFEBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAOKOJNFEBD { static constexpr ::std::uintptr_t rva = 0xED5CEB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LAOKOJNFEBD"; using Fn = Fn_LAOKOJNFEBD; };
    ::System::Void LAOKOJNFEBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_LAOKOJNFEBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_LAOKOJNFEBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LAOKOJNFEBD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MHDGICEJKMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDGICEJKMP { static constexpr ::std::uintptr_t rva = 0xED5CEF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MHDGICEJKMP"; using Fn = Fn_MHDGICEJKMP; };
    ::System::Void MHDGICEJKMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_MHDGICEJKMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_MHDGICEJKMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDGICEJKMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JDPIBPOFACL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDPIBPOFACL { static constexpr ::std::uintptr_t rva = 0xED5CF30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JDPIBPOFACL"; using Fn = Fn_JDPIBPOFACL; };
    ::System::Void JDPIBPOFACL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_JDPIBPOFACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_JDPIBPOFACL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JDPIBPOFACL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DIILDDPJDAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIILDDPJDAH { static constexpr ::std::uintptr_t rva = 0xED5CF70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DIILDDPJDAH"; using Fn = Fn_DIILDDPJDAH; };
    ::System::Void DIILDDPJDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJGGIMAGGA_DIILDDPJDAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJGGIMAGGA_DIILDDPJDAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIILDDPJDAH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLJGGIMAGGA) == 0x18, "CLJGGIMAGGA size mismatch");
static_assert(offsetof(CLJGGIMAGGA, DLNIGFGLPLJ) == 0x10, "CLJGGIMAGGA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
