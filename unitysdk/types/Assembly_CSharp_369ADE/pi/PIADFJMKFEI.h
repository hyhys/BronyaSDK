#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBGDNLLDPFI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogSamplerType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PIADFJMKFEI_CTOR_OFFSET UNITYSDK_OFFSET(0xD39E340)
#define PIADFJMKFEI_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD39DDE0)
#define PIADFJMKFEI_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xD39DDF0)
#define PIADFJMKFEI_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xD39E150)
#define PIADFJMKFEI_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xD39E110)

namespace offsets {
struct PIADFJMKFEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58491u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFLBAAABKAI = 0x10u;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BNCODJLHDMN = 0x24u;
    static constexpr ::std::size_t kField_AIMGACMOMDD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39E340u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD39DDE0u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xD39DDF0u;
    static constexpr int kSlot_JAILHGGFLDH = 5;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xD39E150u;
    static constexpr int kSlot_FPKLDCGAJGP = 6;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xD39E110u;
    static constexpr int kSlot_ELEPDOMDAGA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIADFJMKFEI_TypeDefinitionIndex = 58491u;
#pragma pack(push, 1)
class PIADFJMKFEI : public ::DBGDNLLDPFI {
public:
    ::RPG::GameCore::FixPoint IFLBAAABKAI; // 0x10
    ::RPG::GameCore::FixPoint KHBBNDBJAFK; // 0x18
    ::RPG::GameCore::LogSamplerType m_Type_k_u_BackingField; // 0x20
    ::System::UInt32 BNCODJLHDMN; // 0x24
    ::System::UInt32 AIMGACMOMDD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIADFJMKFEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIADFJMKFEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD39DDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LogSamplerType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIADFJMKFEI_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LogSamplerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIADFJMKFEI_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LogSamplerType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LogSamplerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xD39DDF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIADFJMKFEI_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIADFJMKFEI_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JAILHGGFLDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xD39E150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIADFJMKFEI_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIADFJMKFEI_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xD39E110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIADFJMKFEI_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIADFJMKFEI_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEPDOMDAGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIADFJMKFEI) == 0x30, "PIADFJMKFEI size mismatch");
static_assert(offsetof(PIADFJMKFEI, IFLBAAABKAI) == 0x10, "PIADFJMKFEI.IFLBAAABKAI offset mismatch");
static_assert(offsetof(PIADFJMKFEI, KHBBNDBJAFK) == 0x18, "PIADFJMKFEI.KHBBNDBJAFK offset mismatch");
static_assert(offsetof(PIADFJMKFEI, m_Type_k_u_BackingField) == 0x20, "PIADFJMKFEI.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(PIADFJMKFEI, BNCODJLHDMN) == 0x24, "PIADFJMKFEI.BNCODJLHDMN offset mismatch");
static_assert(offsetof(PIADFJMKFEI, AIMGACMOMDD) == 0x28, "PIADFJMKFEI.AIMGACMOMDD offset mismatch");
UNITYSDK_DIAG_POP
