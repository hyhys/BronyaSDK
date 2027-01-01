#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define DECEEECEAJG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB90A30)
#define DECEEECEAJG_MBLKJMFPIEO_OFFSET UNITYSDK_OFFSET(0xFB90B00)
#define DECEEECEAJG_FPMOHGAEKBD_OFFSET UNITYSDK_OFFSET(0xFB90B70)
#define DECEEECEAJG_TRIGGER_OFFSET UNITYSDK_OFFSET(0xFB90BC0)
#define DECEEECEAJG_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xFB90DD0)
#define DECEEECEAJG_EIMIIHEDKFM_OFFSET_2 UNITYSDK_OFFSET(0xFB90E20)
#define DECEEECEAJG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xFB90E80)
#define DECEEECEAJG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xFB90E90)
#define DECEEECEAJG_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xFB90EA0)
#define DECEEECEAJG_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xFB90EB0)

namespace offsets {
struct DECEEECEAJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69374u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x18u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB90A30u;
    static constexpr ::std::uintptr_t kRva_MBLKJMFPIEO = 0xFB90B00u;
    static constexpr ::std::uintptr_t kRva_FPMOHGAEKBD = 0xFB90B70u;
    static constexpr int kSlot_FPMOHGAEKBD = 5;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xFB90BC0u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xFB90DD0u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM_2 = 0xFB90E20u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xFB90E80u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xFB90E90u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xFB90EA0u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xFB90EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DECEEECEAJG_TypeDefinitionIndex = 69374u;
#pragma pack(push, 1)
class DECEEECEAJG : public ::Il2CppObject {
public:
    ::System::UInt32 m_Value_k_u_BackingField; // 0x10
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x14
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x18
    ::System::UInt32 COEMCOBPMKD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB90A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBLKJMFPIEO = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_MBLKJMFPIEO { static constexpr ::std::uintptr_t rva = 0xFB90B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLKJMFPIEO"; using Fn = Fn_MBLKJMFPIEO; };
    ::System::Void MBLKJMFPIEO(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_MBLKJMFPIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_MBLKJMFPIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPMOHGAEKBD = ::RPG::Client::MonopolyEffectTriggerWayType (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOHGAEKBD { static constexpr ::std::uintptr_t rva = 0xFB90B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FPMOHGAEKBD"; using Fn = Fn_FPMOHGAEKBD; };
    ::RPG::Client::MonopolyEffectTriggerWayType FPMOHGAEKBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_FPMOHGAEKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyEffectTriggerWayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_FPMOHGAEKBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MonopolyEffectTriggerWayType CallVirtual_FPMOHGAEKBD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonopolyEffectTriggerWayType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xFB90BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xFB90DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM_2 = ::System::Void (*)(void*, ::DECEEECEAJG*, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM_2 { static constexpr ::std::uintptr_t rva = 0xFB90E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM_2; };
    ::System::Void EIMIIHEDKFM_2(::DECEEECEAJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_EIMIIHEDKFM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DECEEECEAJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_EIMIIHEDKFM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xFB90E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xFB90E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xFB90EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xFB90EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECEEECEAJG_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECEEECEAJG_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DECEEECEAJG) == 0x20, "DECEEECEAJG size mismatch");
static_assert(offsetof(DECEEECEAJG, m_Value_k_u_BackingField) == 0x10, "DECEEECEAJG.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(DECEEECEAJG, m_ContentID_k_u_BackingField) == 0x14, "DECEEECEAJG.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(DECEEECEAJG, GDEIGEOELDJ) == 0x18, "DECEEECEAJG.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(DECEEECEAJG, COEMCOBPMKD) == 0x1C, "DECEEECEAJG.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
