#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LDAPJCKOHNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FBDC0)
#define LDAPJCKOHNN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC5FB860)
#define LDAPJCKOHNN_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xC5FB870)
#define LDAPJCKOHNN_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC5FBBD0)
#define LDAPJCKOHNN_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC5FBB90)

namespace offsets {
struct LDAPJCKOHNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58450u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIEBGFOEOKG = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DFLENFKEMPM = 0x20u;
    static constexpr ::std::size_t kField_BGOIDNBFIMC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FBDC0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC5FB860u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xC5FB870u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC5FBBD0u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC5FBB90u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDAPJCKOHNN_TypeDefinitionIndex = 58450u;
#pragma pack(push, 1)
class LDAPJCKOHNN : public ::DBGDNLLDPFI {
public:
    ::RPG::GameCore::FixPoint OIEBGFOEOKG; // 0x10
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint DFLENFKEMPM; // 0x20
    ::RPG::GameCore::FixPoint BGOIDNBFIMC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAPJCKOHNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAPJCKOHNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC5FB860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAPJCKOHNN_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAPJCKOHNN_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xC5FB870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAPJCKOHNN_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAPJCKOHNN_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC5FBBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAPJCKOHNN_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAPJCKOHNN_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC5FBB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAPJCKOHNN_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAPJCKOHNN_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDAPJCKOHNN) == 0x30, "LDAPJCKOHNN size mismatch");
static_assert(offsetof(LDAPJCKOHNN, OIEBGFOEOKG) == 0x10, "LDAPJCKOHNN.OIEBGFOEOKG offset mismatch");
static_assert(offsetof(LDAPJCKOHNN, m_Type_k_u_BackingField) == 0x18, "LDAPJCKOHNN.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(LDAPJCKOHNN, DFLENFKEMPM) == 0x20, "LDAPJCKOHNN.DFLENFKEMPM offset mismatch");
static_assert(offsetof(LDAPJCKOHNN, BGOIDNBFIMC) == 0x28, "LDAPJCKOHNN.BGOIDNBFIMC offset mismatch");
UNITYSDK_DIAG_POP
