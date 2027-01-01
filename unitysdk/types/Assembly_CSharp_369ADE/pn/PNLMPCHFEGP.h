#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupPropertySide.h"

#define PNLMPCHFEGP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AC480)
#define PNLMPCHFEGP_GHLBAAJGKJG_OFFSET UNITYSDK_OFFSET(0xD4AC4B0)
#define PNLMPCHFEGP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD4AC510)
#define PNLMPCHFEGP_MNLDMBGAJIF_OFFSET UNITYSDK_OFFSET(0xD4AC520)
#define PNLMPCHFEGP_DKDLBLLMPNE_OFFSET UNITYSDK_OFFSET(0xD4AC560)

namespace offsets {
struct PNLMPCHFEGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64718u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PBJAENMIKEJ = 0x18u;
    static constexpr ::std::size_t kField_EGHDMDEJICM = 0x20u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x24u;
    static constexpr ::std::size_t kField_NDOGICGCDIP = 0x28u;
    static constexpr ::std::size_t kField_BFLNNOEKIGE = 0x2Au;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AC480u;
    static constexpr ::std::uintptr_t kRva_GHLBAAJGKJG = 0xD4AC4B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD4AC510u;
    static constexpr ::std::uintptr_t kRva_MNLDMBGAJIF = 0xD4AC520u;
    static constexpr ::std::uintptr_t kRva_DKDLBLLMPNE = 0xD4AC560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNLMPCHFEGP_TypeDefinitionIndex = 64718u;
#pragma pack(push, 1)
class PNLMPCHFEGP : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::BOJKDLCIJCN* PBJAENMIKEJ; // 0x18
    ::RPG::GameCore::GroupPropertySide EGHDMDEJICM; // 0x20
    ::System::UInt32 LLDCHLHNADA; // 0x24
    ::System::Int16 NDOGICGCDIP; // 0x28
    ::System::Int16 BFLNNOEKIGE; // 0x2A
    ::System::Int16 AIKAPJELHNK; // 0x2C
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16, ::System::Int16, ::System::Int16, ::RPG::GameCore::GroupPropertySide, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::System::Int16 a3, ::System::Int16 a4, ::System::Int16 a5, ::RPG::GameCore::GroupPropertySide a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLMPCHFEGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16, ::System::Int16, ::System::Int16, ::RPG::GameCore::GroupPropertySide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLMPCHFEGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GHLBAAJGKJG = ::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GHLBAAJGKJG { static constexpr ::std::uintptr_t rva = 0xD4AC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLBAAJGKJG"; using Fn = Fn_GHLBAAJGKJG; };
    ::System::Boolean GHLBAAJGKJG(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLMPCHFEGP_GHLBAAJGKJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLMPCHFEGP_GHLBAAJGKJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD4AC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLMPCHFEGP_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLMPCHFEGP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLDMBGAJIF = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDMBGAJIF { static constexpr ::std::uintptr_t rva = 0xD4AC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDMBGAJIF"; using Fn = Fn_MNLDMBGAJIF; };
    ::System::Int16 MNLDMBGAJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLMPCHFEGP_MNLDMBGAJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLMPCHFEGP_MNLDMBGAJIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKDLBLLMPNE = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_DKDLBLLMPNE { static constexpr ::std::uintptr_t rva = 0xD4AC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDLBLLMPNE"; using Fn = Fn_DKDLBLLMPNE; };
    ::System::Void DKDLBLLMPNE(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLMPCHFEGP_DKDLBLLMPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLMPCHFEGP_DKDLBLLMPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNLMPCHFEGP) == 0x30, "PNLMPCHFEGP size mismatch");
static_assert(offsetof(PNLMPCHFEGP, m_Name_k_u_BackingField) == 0x10, "PNLMPCHFEGP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, PBJAENMIKEJ) == 0x18, "PNLMPCHFEGP.PBJAENMIKEJ offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, EGHDMDEJICM) == 0x20, "PNLMPCHFEGP.EGHDMDEJICM offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, LLDCHLHNADA) == 0x24, "PNLMPCHFEGP.LLDCHLHNADA offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, NDOGICGCDIP) == 0x28, "PNLMPCHFEGP.NDOGICGCDIP offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, BFLNNOEKIGE) == 0x2A, "PNLMPCHFEGP.BFLNNOEKIGE offset mismatch");
static_assert(offsetof(PNLMPCHFEGP, AIKAPJELHNK) == 0x2C, "PNLMPCHFEGP.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
