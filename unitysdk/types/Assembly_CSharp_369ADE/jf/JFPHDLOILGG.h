#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFHEHDNBJLL.h"

#define JFPHDLOILGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC08A4B0)
#define JFPHDLOILGG_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC08A330)
#define JFPHDLOILGG_HJNHPDOLMJA_OFFSET UNITYSDK_OFFSET(0xC08A380)
#define JFPHDLOILGG_OKFGOAFJEHL_OFFSET UNITYSDK_OFFSET(0xC08A3C0)
#define JFPHDLOILGG_MJHEKFEAOPE_OFFSET UNITYSDK_OFFSET(0xC08A400)

namespace offsets {
struct JFPHDLOILGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC08A4B0u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC08A330u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
    static constexpr ::std::uintptr_t kRva_HJNHPDOLMJA = 0xC08A380u;
    static constexpr int kSlot_HJNHPDOLMJA = 5;
    static constexpr ::std::uintptr_t kRva_OKFGOAFJEHL = 0xC08A3C0u;
    static constexpr int kSlot_OKFGOAFJEHL = 6;
    static constexpr ::std::uintptr_t kRva_MJHEKFEAOPE = 0xC08A400u;
    static constexpr int kSlot_MJHEKFEAOPE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFPHDLOILGG_TypeDefinitionIndex = 63645u;
#pragma pack(push, 1)
class JFPHDLOILGG : public ::BFHEHDNBJLL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC08A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPHDLOILGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPHDLOILGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC08A330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(::MiHoYoSDKJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPHDLOILGG_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYoSDKJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPHDLOILGG_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FPKLDCGAJGP(::MiHoYoSDKJSON::JSONNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HJNHPDOLMJA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HJNHPDOLMJA { static constexpr ::std::uintptr_t rva = 0xC08A380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HJNHPDOLMJA"; using Fn = Fn_HJNHPDOLMJA; };
    ::System::UInt32 HJNHPDOLMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPHDLOILGG_HJNHPDOLMJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPHDLOILGG_HJNHPDOLMJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HJNHPDOLMJA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OKFGOAFJEHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKFGOAFJEHL { static constexpr ::std::uintptr_t rva = 0xC08A3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OKFGOAFJEHL"; using Fn = Fn_OKFGOAFJEHL; };
    ::System::UInt32 OKFGOAFJEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPHDLOILGG_OKFGOAFJEHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPHDLOILGG_OKFGOAFJEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OKFGOAFJEHL() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJHEKFEAOPE = ::JFHILPANBNL (*)(void*, const ::MethodInfo*);
    struct Hook_MJHEKFEAOPE { static constexpr ::std::uintptr_t rva = 0xC08A400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MJHEKFEAOPE"; using Fn = Fn_MJHEKFEAOPE; };
    ::JFHILPANBNL MJHEKFEAOPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPHDLOILGG_MJHEKFEAOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFHILPANBNL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPHDLOILGG_MJHEKFEAOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFHILPANBNL CallVirtual_MJHEKFEAOPE() {
        return ::unitysdk::invoke_virtual<::JFHILPANBNL>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFPHDLOILGG) == 0x10, "JFPHDLOILGG size mismatch");
UNITYSDK_DIAG_POP
