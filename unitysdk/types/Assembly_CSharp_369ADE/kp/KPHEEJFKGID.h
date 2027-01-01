#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"

#define KPHEEJFKGID_CTOR_OFFSET UNITYSDK_OFFSET(0xC57D3C0)
#define KPHEEJFKGID_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC57CF40)
#define KPHEEJFKGID_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xC57CF50)
#define KPHEEJFKGID_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC57D2C0)
#define KPHEEJFKGID_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC57D200)

namespace offsets {
struct KPHEEJFKGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58459u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x10u;
    static constexpr ::std::size_t kField_PMGPFPNHJAA = 0x18u;
    static constexpr ::std::size_t kField_DINBCKPJJEL = 0x20u;
    static constexpr ::std::size_t kField_BHLPBOBCJFK = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57D3C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC57CF40u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xC57CF50u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC57D2C0u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC57D200u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHEEJFKGID_TypeDefinitionIndex = 58459u;
#pragma pack(push, 1)
class KPHEEJFKGID : public ::DBGDNLLDPFI {
public:
    ::System::String* KBKOGLCAEKG; // 0x10
    ::System::String* PMGPFPNHJAA; // 0x18
    ::System::String* DINBCKPJJEL; // 0x20
    ::System::String* BHLPBOBCJFK; // 0x28
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHEEJFKGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHEEJFKGID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC57CF40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHEEJFKGID_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHEEJFKGID_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xC57CF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHEEJFKGID_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHEEJFKGID_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC57D2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHEEJFKGID_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHEEJFKGID_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC57D200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHEEJFKGID_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHEEJFKGID_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHEEJFKGID) == 0x38, "KPHEEJFKGID size mismatch");
static_assert(offsetof(KPHEEJFKGID, KBKOGLCAEKG) == 0x10, "KPHEEJFKGID.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(KPHEEJFKGID, PMGPFPNHJAA) == 0x18, "KPHEEJFKGID.PMGPFPNHJAA offset mismatch");
static_assert(offsetof(KPHEEJFKGID, DINBCKPJJEL) == 0x20, "KPHEEJFKGID.DINBCKPJJEL offset mismatch");
static_assert(offsetof(KPHEEJFKGID, BHLPBOBCJFK) == 0x28, "KPHEEJFKGID.BHLPBOBCJFK offset mismatch");
static_assert(offsetof(KPHEEJFKGID, m_Type_k_u_BackingField) == 0x30, "KPHEEJFKGID.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
