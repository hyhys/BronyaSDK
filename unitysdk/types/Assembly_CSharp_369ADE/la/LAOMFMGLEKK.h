#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CEBEOIBOBPA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"

#define LAOMFMGLEKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B35D0)
#define LAOMFMGLEKK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC5B32E0)
#define LAOMFMGLEKK_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xC5B32F0)
#define LAOMFMGLEKK_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC5B3530)
#define LAOMFMGLEKK_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC5B34F0)

namespace offsets {
struct LAOMFMGLEKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58483u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x10u;
    static constexpr ::std::size_t kField_DINBCKPJJEL = 0x28u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x30u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B35D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC5B32E0u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xC5B32F0u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC5B3530u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC5B34F0u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAOMFMGLEKK_TypeDefinitionIndex = 58483u;
#pragma pack(push, 1)
class LAOMFMGLEKK : public ::DBGDNLLDPFI {
public:
    ::CEBEOIBOBPA GPKCGOLOJKC; // 0x10
    ::System::String* DINBCKPJJEL; // 0x28
    ::System::String* BBMMBAKDJBC; // 0x30
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAOMFMGLEKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAOMFMGLEKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC5B32E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAOMFMGLEKK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAOMFMGLEKK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xC5B32F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAOMFMGLEKK_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAOMFMGLEKK_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC5B3530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAOMFMGLEKK_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAOMFMGLEKK_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC5B34F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAOMFMGLEKK_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAOMFMGLEKK_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAOMFMGLEKK) == 0x40, "LAOMFMGLEKK size mismatch");
static_assert(offsetof(LAOMFMGLEKK, GPKCGOLOJKC) == 0x10, "LAOMFMGLEKK.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(LAOMFMGLEKK, DINBCKPJJEL) == 0x28, "LAOMFMGLEKK.DINBCKPJJEL offset mismatch");
static_assert(offsetof(LAOMFMGLEKK, BBMMBAKDJBC) == 0x30, "LAOMFMGLEKK.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(LAOMFMGLEKK, m_Type_k_u_BackingField) == 0x38, "LAOMFMGLEKK.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
