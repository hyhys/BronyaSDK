#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"

#define JCACLNMIADA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8D740)
#define JCACLNMIADA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF8D280)
#define JCACLNMIADA_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xBF8D290)
#define JCACLNMIADA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xBF8D5A0)
#define JCACLNMIADA_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xBF8D560)

namespace offsets {
struct JCACLNMIADA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJLKMGHEIGC = 0x10u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x18u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x20u;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x28u;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x2Cu;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8D740u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xBF8D280u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xBF8D290u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xBF8D5A0u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xBF8D560u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCACLNMIADA_TypeDefinitionIndex = 58456u;
#pragma pack(push, 1)
class JCACLNMIADA : public ::DBGDNLLDPFI {
public:
    ::System::String* CJLKMGHEIGC; // 0x10
    ::System::String* CIDCEJCGOGB; // 0x18
    ::System::String* EOBLJJBOBIN; // 0x20
    ::System::Int32 KBAPBCNJHDB; // 0x28
    ::System::Byte JBCBONFABOM; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCACLNMIADA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCACLNMIADA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xBF8D280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCACLNMIADA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCACLNMIADA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xBF8D290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCACLNMIADA_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCACLNMIADA_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xBF8D5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCACLNMIADA_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCACLNMIADA_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xBF8D560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCACLNMIADA_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCACLNMIADA_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCACLNMIADA) == 0x38, "JCACLNMIADA size mismatch");
static_assert(offsetof(JCACLNMIADA, CJLKMGHEIGC) == 0x10, "JCACLNMIADA.CJLKMGHEIGC offset mismatch");
static_assert(offsetof(JCACLNMIADA, CIDCEJCGOGB) == 0x18, "JCACLNMIADA.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(JCACLNMIADA, EOBLJJBOBIN) == 0x20, "JCACLNMIADA.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(JCACLNMIADA, KBAPBCNJHDB) == 0x28, "JCACLNMIADA.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(JCACLNMIADA, JBCBONFABOM) == 0x2C, "JCACLNMIADA.JBCBONFABOM offset mismatch");
static_assert(offsetof(JCACLNMIADA, m_Type_k_u_BackingField) == 0x30, "JCACLNMIADA.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
