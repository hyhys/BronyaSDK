#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define KGGNDGKIHLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC36CA60)
#define KGGNDGKIHLD_OAFKAFLEMFK_OFFSET UNITYSDK_OFFSET(0xC36BBC0)
#define KGGNDGKIHLD_JMIBHMICFOG_OFFSET UNITYSDK_OFFSET(0xC36BCC0)
#define KGGNDGKIHLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC36BE10)
#define KGGNDGKIHLD_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xC36C250)
#define KGGNDGKIHLD_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xC36C670)
#define KGGNDGKIHLD_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC36C8B0)
#define KGGNDGKIHLD_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xC36C970)

namespace offsets {
struct KGGNDGKIHLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88401u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHPHJBFOCEL = 0x10u;
    static constexpr ::std::size_t kField_OPMMMHCANFL = 0x18u;
    static constexpr ::std::size_t kField_GGHPONDNCDC = 0x20u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0x24u;
    static constexpr ::std::size_t kField_KCOOKDJPHLF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC36CA60u;
    static constexpr ::std::uintptr_t kRva_OAFKAFLEMFK = 0xC36BBC0u;
    static constexpr ::std::uintptr_t kRva_JMIBHMICFOG = 0xC36BCC0u;
    static constexpr int kSlot_JMIBHMICFOG = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC36BE10u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xC36C250u;
    static constexpr int kSlot_EHFLDBMLBPM = 4;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xC36C670u;
    static constexpr int kSlot_KHNCMBEFIKI = 5;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC36C8B0u;
    static constexpr int kSlot_HKKFFCBJOKM = 6;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xC36C970u;
    static constexpr int kSlot_BLILDBCEGFH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGNDGKIHLD_TypeDefinitionIndex = 88401u;
#pragma pack(push, 1)
class KGGNDGKIHLD : public ::Il2CppObject {
public:
    ::Il2CppObject* PHPHJBFOCEL; // 0x10
    ::Il2CppObject* OPMMMHCANFL; // 0x18
    ::System::UInt32 GGHPONDNCDC; // 0x20
    ::System::Single PJJLEJDPNHI; // 0x24
    ::RPG::CustomRP::Quality KCOOKDJPHLF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC36CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAFKAFLEMFK = ::System::UInt32 (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*);
    struct Hook_OAFKAFLEMFK { static constexpr ::std::uintptr_t rva = 0xC36BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFKAFLEMFK"; using Fn = Fn_OAFKAFLEMFK; };
    ::System::UInt32 OAFKAFLEMFK(::RPG::Client::CityCarFlow::MonoCityCarConfigure* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_OAFKAFLEMFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_OAFKAFLEMFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMIBHMICFOG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMIBHMICFOG { static constexpr ::std::uintptr_t rva = 0xC36BCC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JMIBHMICFOG"; using Fn = Fn_JMIBHMICFOG; };
    ::System::Boolean JMIBHMICFOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_JMIBHMICFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_JMIBHMICFOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMIBHMICFOG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC36BE10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xC36C250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EHFLDBMLBPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xC36C670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC36C8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xC36C970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNDGKIHLD_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNDGKIHLD_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGNDGKIHLD) == 0x30, "KGGNDGKIHLD size mismatch");
static_assert(offsetof(KGGNDGKIHLD, PHPHJBFOCEL) == 0x10, "KGGNDGKIHLD.PHPHJBFOCEL offset mismatch");
static_assert(offsetof(KGGNDGKIHLD, OPMMMHCANFL) == 0x18, "KGGNDGKIHLD.OPMMMHCANFL offset mismatch");
static_assert(offsetof(KGGNDGKIHLD, GGHPONDNCDC) == 0x20, "KGGNDGKIHLD.GGHPONDNCDC offset mismatch");
static_assert(offsetof(KGGNDGKIHLD, PJJLEJDPNHI) == 0x24, "KGGNDGKIHLD.PJJLEJDPNHI offset mismatch");
static_assert(offsetof(KGGNDGKIHLD, KCOOKDJPHLF) == 0x28, "KGGNDGKIHLD.KCOOKDJPHLF offset mismatch");
UNITYSDK_DIAG_POP
