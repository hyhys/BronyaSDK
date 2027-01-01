#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFHEHDNBJLL.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jf/JFHILPANBNL.h"

#define PDOKEMJEEBL_CTOR_OFFSET UNITYSDK_OFFSET(0xD177110)
#define PDOKEMJEEBL_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xD176C00)
#define PDOKEMJEEBL_HJNHPDOLMJA_OFFSET UNITYSDK_OFFSET(0xD177050)
#define PDOKEMJEEBL_OKFGOAFJEHL_OFFSET UNITYSDK_OFFSET(0xD177090)
#define PDOKEMJEEBL_MJHEKFEAOPE_OFFSET UNITYSDK_OFFSET(0xD1770D0)
#define PDOKEMJEEBL_JMOLCMEGIHM_OFFSET UNITYSDK_OFFSET(0xD176EE0)

namespace offsets {
struct PDOKEMJEEBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63646u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOKJIBPHGCA = 0x10u;
    static constexpr ::std::size_t kField_GGFCAMLJJJH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD177110u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xD176C00u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
    static constexpr ::std::uintptr_t kRva_HJNHPDOLMJA = 0xD177050u;
    static constexpr int kSlot_HJNHPDOLMJA = 5;
    static constexpr ::std::uintptr_t kRva_OKFGOAFJEHL = 0xD177090u;
    static constexpr int kSlot_OKFGOAFJEHL = 6;
    static constexpr ::std::uintptr_t kRva_MJHEKFEAOPE = 0xD1770D0u;
    static constexpr int kSlot_MJHEKFEAOPE = 7;
    static constexpr ::std::uintptr_t kRva_JMOLCMEGIHM = 0xD176EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDOKEMJEEBL_TypeDefinitionIndex = 63646u;
#pragma pack(push, 1)
class PDOKEMJEEBL : public ::BFHEHDNBJLL {
public:
    ::JFHILPANBNL LOKJIBPHGCA; // 0x10
    ::System::UInt32 GGFCAMLJJJH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD177110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xD176C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(::MiHoYoSDKJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP(::MiHoYoSDKJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HJNHPDOLMJA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HJNHPDOLMJA { static constexpr ::std::uintptr_t rva = 0xD177050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HJNHPDOLMJA"; using Fn = Fn_HJNHPDOLMJA; };
    ::System::UInt32 HJNHPDOLMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_HJNHPDOLMJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_HJNHPDOLMJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HJNHPDOLMJA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OKFGOAFJEHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKFGOAFJEHL { static constexpr ::std::uintptr_t rva = 0xD177090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OKFGOAFJEHL"; using Fn = Fn_OKFGOAFJEHL; };
    ::System::UInt32 OKFGOAFJEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_OKFGOAFJEHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_OKFGOAFJEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OKFGOAFJEHL() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJHEKFEAOPE = ::JFHILPANBNL (*)(void*, const ::MethodInfo*);
    struct Hook_MJHEKFEAOPE { static constexpr ::std::uintptr_t rva = 0xD1770D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MJHEKFEAOPE"; using Fn = Fn_MJHEKFEAOPE; };
    ::JFHILPANBNL MJHEKFEAOPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_MJHEKFEAOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFHILPANBNL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_MJHEKFEAOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFHILPANBNL CallVirtual_MJHEKFEAOPE() {
        return ::unitysdk::invoke_virtual<::JFHILPANBNL>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JMOLCMEGIHM = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JMOLCMEGIHM { static constexpr ::std::uintptr_t rva = 0xD176EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOLCMEGIHM"; using Fn = Fn_JMOLCMEGIHM; };
    ::System::UInt32 JMOLCMEGIHM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOKEMJEEBL_JMOLCMEGIHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOKEMJEEBL_JMOLCMEGIHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDOKEMJEEBL) == 0x18, "PDOKEMJEEBL size mismatch");
static_assert(offsetof(PDOKEMJEEBL, LOKJIBPHGCA) == 0x10, "PDOKEMJEEBL.LOKJIBPHGCA offset mismatch");
static_assert(offsetof(PDOKEMJEEBL, GGFCAMLJJJH) == 0x14, "PDOKEMJEEBL.GGFCAMLJJJH offset mismatch");
UNITYSDK_DIAG_POP
