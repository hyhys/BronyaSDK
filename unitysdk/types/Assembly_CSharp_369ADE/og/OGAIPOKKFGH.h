#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGAIPOKKFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2D730)
#define OGAIPOKKFGH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCF2D200)
#define OGAIPOKKFGH_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xCF2D210)
#define OGAIPOKKFGH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCF2D550)
#define OGAIPOKKFGH_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xCF2D510)

namespace offsets {
struct OGAIPOKKFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPDILNLIPC = 0x10u;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0x18u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2D730u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCF2D200u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xCF2D210u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCF2D550u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xCF2D510u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGAIPOKKFGH_TypeDefinitionIndex = 58501u;
#pragma pack(push, 1)
class OGAIPOKKFGH : public ::DBGDNLLDPFI {
public:
    ::RPG::GameCore::FixPoint DHPDILNLIPC; // 0x10
    ::RPG::GameCore::FixPoint KHBBNDBJAFK; // 0x18
    ::System::Int32 ACHILGIPGKL; // 0x20
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAIPOKKFGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAIPOKKFGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCF2D200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAIPOKKFGH_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAIPOKKFGH_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xCF2D210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAIPOKKFGH_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAIPOKKFGH_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCF2D550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAIPOKKFGH_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAIPOKKFGH_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xCF2D510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAIPOKKFGH_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAIPOKKFGH_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGAIPOKKFGH) == 0x28, "OGAIPOKKFGH size mismatch");
static_assert(offsetof(OGAIPOKKFGH, DHPDILNLIPC) == 0x10, "OGAIPOKKFGH.DHPDILNLIPC offset mismatch");
static_assert(offsetof(OGAIPOKKFGH, KHBBNDBJAFK) == 0x18, "OGAIPOKKFGH.KHBBNDBJAFK offset mismatch");
static_assert(offsetof(OGAIPOKKFGH, ACHILGIPGKL) == 0x20, "OGAIPOKKFGH.ACHILGIPGKL offset mismatch");
static_assert(offsetof(OGAIPOKKFGH, m_Type_k_u_BackingField) == 0x24, "OGAIPOKKFGH.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
