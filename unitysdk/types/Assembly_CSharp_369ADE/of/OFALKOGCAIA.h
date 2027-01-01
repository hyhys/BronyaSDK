#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"

#define OFALKOGCAIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF16190)
#define OFALKOGCAIA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCF15C50)
#define OFALKOGCAIA_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xCF15C60)
#define OFALKOGCAIA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCF15FB0)
#define OFALKOGCAIA_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xCF15F70)

namespace offsets {
struct OFALKOGCAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58449u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x24u;
    static constexpr ::std::size_t kField_HFOGMCJCIAI = 0x28u;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF16190u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCF15C50u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xCF15C60u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCF15FB0u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xCF15F70u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFALKOGCAIA_TypeDefinitionIndex = 58449u;
#pragma pack(push, 1)
class OFALKOGCAIA : public ::DBGDNLLDPFI {
public:
    ::System::String* EOBLJJBOBIN; // 0x10
    ::System::String* MCLLALGABAB; // 0x18
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x20
    ::System::Int32 KBAPBCNJHDB; // 0x24
    ::System::Int32 HFOGMCJCIAI; // 0x28
    ::System::Byte JBCBONFABOM; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF16190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFALKOGCAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFALKOGCAIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCF15C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFALKOGCAIA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFALKOGCAIA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xCF15C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFALKOGCAIA_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFALKOGCAIA_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCF15FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFALKOGCAIA_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFALKOGCAIA_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xCF15F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFALKOGCAIA_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFALKOGCAIA_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFALKOGCAIA) == 0x30, "OFALKOGCAIA size mismatch");
static_assert(offsetof(OFALKOGCAIA, EOBLJJBOBIN) == 0x10, "OFALKOGCAIA.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(OFALKOGCAIA, MCLLALGABAB) == 0x18, "OFALKOGCAIA.MCLLALGABAB offset mismatch");
static_assert(offsetof(OFALKOGCAIA, m_Type_k_u_BackingField) == 0x20, "OFALKOGCAIA.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(OFALKOGCAIA, KBAPBCNJHDB) == 0x24, "OFALKOGCAIA.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(OFALKOGCAIA, HFOGMCJCIAI) == 0x28, "OFALKOGCAIA.HFOGMCJCIAI offset mismatch");
static_assert(offsetof(OFALKOGCAIA, JBCBONFABOM) == 0x2C, "OFALKOGCAIA.JBCBONFABOM offset mismatch");
UNITYSDK_DIAG_POP
