#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define DMBHFGEKLDH_CTOR_OFFSET UNITYSDK_OFFSET(0x11697030)
#define DMBHFGEKLDH_TRIGGER_OFFSET UNITYSDK_OFFSET(0x11696E90)
#define DMBHFGEKLDH_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x11697120)
#define DMBHFGEKLDH_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x11697130)

namespace offsets {
struct DMBHFGEKLDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x10u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x14u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IHHNMMBAAGN = 0x1Cu;
    static constexpr ::std::size_t kField_HAHKHFCGDPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11697030u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0x11696E90u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0x11697120u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0x11697130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMBHFGEKLDH_TypeDefinitionIndex = 69353u;
#pragma pack(push, 1)
class DMBHFGEKLDH : public ::Il2CppObject {
public:
    ::System::UInt32 HKAHFHHICEN; // 0x10
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x18
    ::System::UInt32 IHHNMMBAAGN; // 0x1C
    ::System::UInt32 HAHKHFCGDPI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11697030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBHFGEKLDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBHFGEKLDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0x11696E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBHFGEKLDH_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBHFGEKLDH_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0x11697120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBHFGEKLDH_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBHFGEKLDH_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0x11697130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBHFGEKLDH_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBHFGEKLDH_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMBHFGEKLDH) == 0x28, "DMBHFGEKLDH size mismatch");
static_assert(offsetof(DMBHFGEKLDH, HKAHFHHICEN) == 0x10, "DMBHFGEKLDH.HKAHFHHICEN offset mismatch");
static_assert(offsetof(DMBHFGEKLDH, GDEIGEOELDJ) == 0x14, "DMBHFGEKLDH.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(DMBHFGEKLDH, m_BuffID_k_u_BackingField) == 0x18, "DMBHFGEKLDH.m_BuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(DMBHFGEKLDH, IHHNMMBAAGN) == 0x1C, "DMBHFGEKLDH.IHHNMMBAAGN offset mismatch");
static_assert(offsetof(DMBHFGEKLDH, HAHKHFCGDPI) == 0x20, "DMBHFGEKLDH.HAHKHFCGDPI offset mismatch");
UNITYSDK_DIAG_POP
