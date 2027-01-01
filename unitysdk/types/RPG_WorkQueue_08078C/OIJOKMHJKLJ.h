#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_WorkQueue_08078C/WorkFlags.h"

#define OIJOKMHJKLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCDD40)
#define OIJOKMHJKLJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DCDDB0)
#define OIJOKMHJKLJ_HDJDFNOGNKB_OFFSET UNITYSDK_OFFSET(0x20DCC050)
#define OIJOKMHJKLJ_LKIAEMPOMAG_OFFSET UNITYSDK_OFFSET(0x20DCC2E0)
#define OIJOKMHJKLJ_JKONMKCMACM_OFFSET UNITYSDK_OFFSET(0x20DCFCF0)
#define OIJOKMHJKLJ_BAPDOKDDOLI_OFFSET UNITYSDK_OFFSET(0x20DD2DA0)
#define OIJOKMHJKLJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DD30A0)
#define OIJOKMHJKLJ_OBKAHOIEJDJ_OFFSET UNITYSDK_OFFSET(0x20DD3490)
#define OIJOKMHJKLJ_GET_ID_OFFSET UNITYSDK_OFFSET(0x20DD34A0)
#define OIJOKMHJKLJ_SET_ID_OFFSET UNITYSDK_OFFSET(0x20DD34B0)
#define OIJOKMHJKLJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20DD34C0)
#define OIJOKMHJKLJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0x20DD34D0)
#define OIJOKMHJKLJ_GET_WORKACTION_OFFSET UNITYSDK_OFFSET(0x20DD34E0)
#define OIJOKMHJKLJ_SET_WORKACTION_OFFSET UNITYSDK_OFFSET(0x20DD34F0)
#define OIJOKMHJKLJ_GET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD3500)
#define OIJOKMHJKLJ_SET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD3510)
#define OIJOKMHJKLJ_CGKNNGJDPJF_OFFSET UNITYSDK_OFFSET(0x20DCEF70)
#define OIJOKMHJKLJ_LCAPGMOBBGD_OFFSET UNITYSDK_OFFSET(0x20DCF1C0)
#define OIJOKMHJKLJ_HANPGBAFPDI_OFFSET UNITYSDK_OFFSET(0x20DCEFD0)
#define OIJOKMHJKLJ_PDOPFGDPJEB_OFFSET UNITYSDK_OFFSET(0x20DCDE20)
#define OIJOKMHJKLJ_GET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x20DD3520)
#define OIJOKMHJKLJ_SET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x20DD3530)
#define OIJOKMHJKLJ_ADD_WORKFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0x20DD2D10)
#define OIJOKMHJKLJ_REMOVE_WORKFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0x20DD2C90)

namespace offsets {
struct OIJOKMHJKLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45837u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkAction_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorkFinishedEvent = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Dependencies_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OFGJAFHJFHG = 0x30u;
    static constexpr ::std::size_t kField_m_StartTimeStamp_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_EHCGIKEDJHP = 0x720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCDD40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DCDDB0u;
    static constexpr ::std::uintptr_t kRva_HDJDFNOGNKB = 0x20DCC050u;
    static constexpr ::std::uintptr_t kRva_LKIAEMPOMAG = 0x20DCC2E0u;
    static constexpr ::std::uintptr_t kRva_JKONMKCMACM = 0x20DCFCF0u;
    static constexpr ::std::uintptr_t kRva_BAPDOKDDOLI = 0x20DD2DA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DD30A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OBKAHOIEJDJ = 0x20DD3490u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x20DD34A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x20DD34B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20DD34C0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x20DD34D0u;
    static constexpr ::std::uintptr_t kRva_get_WorkAction = 0x20DD34E0u;
    static constexpr ::std::uintptr_t kRva_set_WorkAction = 0x20DD34F0u;
    static constexpr ::std::uintptr_t kRva_get_Dependencies = 0x20DD3500u;
    static constexpr ::std::uintptr_t kRva_set_Dependencies = 0x20DD3510u;
    static constexpr ::std::uintptr_t kRva_CGKNNGJDPJF = 0x20DCEF70u;
    static constexpr ::std::uintptr_t kRva_LCAPGMOBBGD = 0x20DCF1C0u;
    static constexpr ::std::uintptr_t kRva_HANPGBAFPDI = 0x20DCEFD0u;
    static constexpr ::std::uintptr_t kRva_PDOPFGDPJEB = 0x20DCDE20u;
    static constexpr ::std::uintptr_t kRva_get_StartTimeStamp = 0x20DD3520u;
    static constexpr ::std::uintptr_t kRva_set_StartTimeStamp = 0x20DD3530u;
    static constexpr ::std::uintptr_t kRva_add_u_WorkFinishedEvent = 0x20DD2D10u;
    static constexpr ::std::uintptr_t kRva_remove_u_WorkFinishedEvent = 0x20DD2C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIJOKMHJKLJ_TypeDefinitionIndex = 45837u;
#pragma pack(push, 1)
class OIJOKMHJKLJ : public ::Il2CppObject {
public:
    using IABNDHMMIPF = ::OIJOKMHJKLJ__IABNDHMMIPF;
    ::Il2CppObject* m_WorkAction_k_u_BackingField; // 0x10
    ::OIJOKMHJKLJ__IABNDHMMIPF* m_WorkFinishedEvent; // 0x18
    ::System::String* m_Name_k_u_BackingField; // 0x20
    ::Il2CppArray<::FGCKOPDAIIN*>* m_Dependencies_k_u_BackingField; // 0x28
    ::RPG::Work::WorkFlags OFGJAFHJFHG; // 0x30
    ::System::Single m_StartTimeStamp_k_u_BackingField; // 0x34
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_EHCGIKEDJHP() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OIJOKMHJKLJ_TypeDefinitionIndex, 0x720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, ::Il2CppArray<::FGCKOPDAIIN*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::RPG::Work::WorkFlags, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DCDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppObject* a2, ::RPG::Work::WorkFlags a3, ::Il2CppArray<::FGCKOPDAIIN*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::RPG::Work::WorkFlags, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HDJDFNOGNKB = ::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*);
    struct Hook_HDJDFNOGNKB { static constexpr ::std::uintptr_t rva = 0x20DCC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJDFNOGNKB"; using Fn = Fn_HDJDFNOGNKB; };
    ::System::Void HDJDFNOGNKB(::OIJOKMHJKLJ__IABNDHMMIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_HDJDFNOGNKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_HDJDFNOGNKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKIAEMPOMAG = ::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*);
    struct Hook_LKIAEMPOMAG { static constexpr ::std::uintptr_t rva = 0x20DCC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIAEMPOMAG"; using Fn = Fn_LKIAEMPOMAG; };
    ::System::Void LKIAEMPOMAG(::OIJOKMHJKLJ__IABNDHMMIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_LKIAEMPOMAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_LKIAEMPOMAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKONMKCMACM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JKONMKCMACM { static constexpr ::std::uintptr_t rva = 0x20DCFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKONMKCMACM"; using Fn = Fn_JKONMKCMACM; };
    ::System::Void JKONMKCMACM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_JKONMKCMACM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_JKONMKCMACM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAPDOKDDOLI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BAPDOKDDOLI { static constexpr ::std::uintptr_t rva = 0x20DD2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAPDOKDDOLI"; using Fn = Fn_BAPDOKDDOLI; };
    ::System::String* BAPDOKDDOLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_BAPDOKDDOLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_BAPDOKDDOLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DD30A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OBKAHOIEJDJ = ::System::Boolean (*)(void*, ::RPG::Work::WorkFlags, const ::MethodInfo*);
    struct Hook_OBKAHOIEJDJ { static constexpr ::std::uintptr_t rva = 0x20DD3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKAHOIEJDJ"; using Fn = Fn_OBKAHOIEJDJ; };
    ::System::Boolean OBKAHOIEJDJ(::RPG::Work::WorkFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_OBKAHOIEJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Work::WorkFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_OBKAHOIEJDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x20DD34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x20DD34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20DD34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x20DD34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkAction = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkAction { static constexpr ::std::uintptr_t rva = 0x20DD34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkAction"; using Fn = Fn_get_WorkAction; };
    ::Il2CppObject* get_WorkAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_GET_WORKACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_GET_WORKACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_WorkAction { static constexpr ::std::uintptr_t rva = 0x20DD34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkAction"; using Fn = Fn_set_WorkAction; };
    ::System::Void set_WorkAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_SET_WORKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_SET_WORKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Dependencies = ::Il2CppArray<::FGCKOPDAIIN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dependencies { static constexpr ::std::uintptr_t rva = 0x20DD3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dependencies"; using Fn = Fn_get_Dependencies; };
    ::Il2CppArray<::FGCKOPDAIIN*>* get_Dependencies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_GET_DEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::FGCKOPDAIIN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_GET_DEPENDENCIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Dependencies = ::System::Void (*)(void*, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*);
    struct Hook_set_Dependencies { static constexpr ::std::uintptr_t rva = 0x20DD3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Dependencies"; using Fn = Fn_set_Dependencies; };
    ::System::Void set_Dependencies(::Il2CppArray<::FGCKOPDAIIN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_SET_DEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::FGCKOPDAIIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_SET_DEPENDENCIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGKNNGJDPJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGKNNGJDPJF { static constexpr ::std::uintptr_t rva = 0x20DCEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKNNGJDPJF"; using Fn = Fn_CGKNNGJDPJF; };
    ::System::Boolean CGKNNGJDPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_CGKNNGJDPJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_CGKNNGJDPJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCAPGMOBBGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCAPGMOBBGD { static constexpr ::std::uintptr_t rva = 0x20DCF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAPGMOBBGD"; using Fn = Fn_LCAPGMOBBGD; };
    ::System::Boolean LCAPGMOBBGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_LCAPGMOBBGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_LCAPGMOBBGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HANPGBAFPDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HANPGBAFPDI { static constexpr ::std::uintptr_t rva = 0x20DCEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANPGBAFPDI"; using Fn = Fn_HANPGBAFPDI; };
    ::System::Boolean HANPGBAFPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_HANPGBAFPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_HANPGBAFPDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDOPFGDPJEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PDOPFGDPJEB { static constexpr ::std::uintptr_t rva = 0x20DCDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOPFGDPJEB"; using Fn = Fn_PDOPFGDPJEB; };
    ::System::Boolean PDOPFGDPJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_PDOPFGDPJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_PDOPFGDPJEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartTimeStamp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeStamp { static constexpr ::std::uintptr_t rva = 0x20DD3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeStamp"; using Fn = Fn_get_StartTimeStamp; };
    ::System::Single get_StartTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_GET_STARTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_GET_STARTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTimeStamp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartTimeStamp { static constexpr ::std::uintptr_t rva = 0x20DD3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTimeStamp"; using Fn = Fn_set_StartTimeStamp; };
    ::System::Void set_StartTimeStamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_SET_STARTTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_SET_STARTTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_WorkFinishedEvent = ::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*);
    struct Hook_add_u_WorkFinishedEvent { static constexpr ::std::uintptr_t rva = 0x20DD2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__WorkFinishedEvent"; using Fn = Fn_add_u_WorkFinishedEvent; };
    ::System::Void add_u_WorkFinishedEvent(::OIJOKMHJKLJ__IABNDHMMIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_ADD_WORKFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_ADD_WORKFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_WorkFinishedEvent = ::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*);
    struct Hook_remove_u_WorkFinishedEvent { static constexpr ::std::uintptr_t rva = 0x20DD2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__WorkFinishedEvent"; using Fn = Fn_remove_u_WorkFinishedEvent; };
    ::System::Void remove_u_WorkFinishedEvent(::OIJOKMHJKLJ__IABNDHMMIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJOKMHJKLJ_REMOVE_WORKFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ__IABNDHMMIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJOKMHJKLJ_REMOVE_WORKFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIJOKMHJKLJ) == 0x40, "OIJOKMHJKLJ size mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_WorkAction_k_u_BackingField) == 0x10, "OIJOKMHJKLJ.m_WorkAction_k_u_BackingField offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_WorkFinishedEvent) == 0x18, "OIJOKMHJKLJ.m_WorkFinishedEvent offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_Name_k_u_BackingField) == 0x20, "OIJOKMHJKLJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_Dependencies_k_u_BackingField) == 0x28, "OIJOKMHJKLJ.m_Dependencies_k_u_BackingField offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, OFGJAFHJFHG) == 0x30, "OIJOKMHJKLJ.OFGJAFHJFHG offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_StartTimeStamp_k_u_BackingField) == 0x34, "OIJOKMHJKLJ.m_StartTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(OIJOKMHJKLJ, m_ID_k_u_BackingField) == 0x38, "OIJOKMHJKLJ.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
