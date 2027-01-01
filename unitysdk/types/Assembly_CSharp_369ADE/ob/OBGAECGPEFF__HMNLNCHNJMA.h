#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBGAECGPEFF__IterState.h"

#define OBGAECGPEFF_HMNLNCHNJMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE59B40)
#define OBGAECGPEFF_HMNLNCHNJMA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCE58B40)
#define OBGAECGPEFF_HMNLNCHNJMA_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xCE59320)
#define OBGAECGPEFF_HMNLNCHNJMA_ANJGFHEMIAK_OFFSET UNITYSDK_OFFSET(0xCE59690)
#define OBGAECGPEFF_HMNLNCHNJMA_GOMGNDCDHIN_OFFSET UNITYSDK_OFFSET(0xCE59280)
#define OBGAECGPEFF_HMNLNCHNJMA_FJJOBECCOPN_OFFSET UNITYSDK_OFFSET(0xCE591D0)

namespace offsets {
struct OBGAECGPEFF__HMNLNCHNJMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57296u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NINEIMIEFHM = 0x10u;
    static constexpr ::std::size_t kField_LCAPAJEHGAI = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE59B40u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCE58B40u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xCE59320u;
    static constexpr ::std::uintptr_t kRva_ANJGFHEMIAK = 0xCE59690u;
    static constexpr ::std::uintptr_t kRva_GOMGNDCDHIN = 0xCE59280u;
    static constexpr ::std::uintptr_t kRva_FJJOBECCOPN = 0xCE591D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBGAECGPEFF__HMNLNCHNJMA_TypeDefinitionIndex = 57296u;
#pragma pack(push, 1)
class OBGAECGPEFF__HMNLNCHNJMA : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* NINEIMIEFHM; // 0x10
    ::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>* LCAPAJEHGAI; // 0x18
    ::OBGAECGPEFF__IterState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE59B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCE58B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Void FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_FPKLDCGAJGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xCE59320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANJGFHEMIAK = ::System::Boolean (*)(void*, ::System::String*, ::OBGAECGPEFF__FIACOPJKGLF*, const ::MethodInfo*);
    struct Hook_ANJGFHEMIAK { static constexpr ::std::uintptr_t rva = 0xCE59690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJGFHEMIAK"; using Fn = Fn_ANJGFHEMIAK; };
    ::System::Boolean ANJGFHEMIAK(::System::String* a1, ::OBGAECGPEFF__FIACOPJKGLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_ANJGFHEMIAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OBGAECGPEFF__FIACOPJKGLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_ANJGFHEMIAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOMGNDCDHIN = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GOMGNDCDHIN { static constexpr ::std::uintptr_t rva = 0xCE59280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMGNDCDHIN"; using Fn = Fn_GOMGNDCDHIN; };
    ::Il2CppObject* GOMGNDCDHIN(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_GOMGNDCDHIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_GOMGNDCDHIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJJOBECCOPN = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJJOBECCOPN { static constexpr ::std::uintptr_t rva = 0xCE591D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJOBECCOPN"; using Fn = Fn_FJJOBECCOPN; };
    ::Il2CppObject* FJJOBECCOPN(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_HMNLNCHNJMA_FJJOBECCOPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_HMNLNCHNJMA_FJJOBECCOPN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBGAECGPEFF__HMNLNCHNJMA) == 0x28, "OBGAECGPEFF__HMNLNCHNJMA size mismatch");
static_assert(offsetof(OBGAECGPEFF__HMNLNCHNJMA, NINEIMIEFHM) == 0x10, "OBGAECGPEFF__HMNLNCHNJMA.NINEIMIEFHM offset mismatch");
static_assert(offsetof(OBGAECGPEFF__HMNLNCHNJMA, LCAPAJEHGAI) == 0x18, "OBGAECGPEFF__HMNLNCHNJMA.LCAPAJEHGAI offset mismatch");
static_assert(offsetof(OBGAECGPEFF__HMNLNCHNJMA, DLNIGFGLPLJ) == 0x20, "OBGAECGPEFF__HMNLNCHNJMA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
