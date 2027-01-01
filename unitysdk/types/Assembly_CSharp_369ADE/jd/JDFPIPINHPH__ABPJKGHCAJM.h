#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDFPIPINHPH__BlockType.h"

#define JDFPIPINHPH_ABPJKGHCAJM_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE96E0)
#define JDFPIPINHPH_ABPJKGHCAJM_EJMFOGIHIOJ_OFFSET UNITYSDK_OFFSET(0xBFEAEB0)
#define JDFPIPINHPH_ABPJKGHCAJM_PMEOOCCGIFH_OFFSET UNITYSDK_OFFSET(0xBFEB950)
#define JDFPIPINHPH_ABPJKGHCAJM_NPDPDCOEHGL_OFFSET UNITYSDK_OFFSET(0xBFEB9B0)
#define JDFPIPINHPH_ABPJKGHCAJM_GJGOGDHAAGM_OFFSET UNITYSDK_OFFSET(0xBFEB690)
#define JDFPIPINHPH_ABPJKGHCAJM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFEA710)

namespace offsets {
struct JDFPIPINHPH__ABPJKGHCAJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76103u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGMNOPCPIKH = 0x10u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x18u;
    static constexpr ::std::size_t kField_BJGAMICBIGO = 0x20u;
    static constexpr ::std::size_t kField_CFGEJHAOKED = 0x28u;
    static constexpr ::std::size_t kField_HAMNCBPOEKG = 0x2Cu;
    static constexpr ::std::size_t kField_HBLGIBHMEDL = 0x30u;
    static constexpr ::std::size_t kField_GCNDKHEPBCE = 0x34u;
    static constexpr ::std::size_t kField_IDDACMMNLKH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE96E0u;
    static constexpr ::std::uintptr_t kRva_EJMFOGIHIOJ = 0xBFEAEB0u;
    static constexpr int kSlot_EJMFOGIHIOJ = 4;
    static constexpr ::std::uintptr_t kRva_PMEOOCCGIFH = 0xBFEB950u;
    static constexpr int kSlot_PMEOOCCGIFH = 5;
    static constexpr ::std::uintptr_t kRva_NPDPDCOEHGL = 0xBFEB9B0u;
    static constexpr int kSlot_NPDPDCOEHGL = 6;
    static constexpr ::std::uintptr_t kRva_GJGOGDHAAGM = 0xBFEB690u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBFEA710u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFPIPINHPH__ABPJKGHCAJM_TypeDefinitionIndex = 76103u;
#pragma pack(push, 1)
class JDFPIPINHPH__ABPJKGHCAJM : public ::Il2CppObject {
public:
    ::System::Action* HGMNOPCPIKH; // 0x10
    ::KNKPLOGICFO* BJMAMHMCOEL; // 0x18
    ::System::String* BJGAMICBIGO; // 0x20
    ::JDFPIPINHPH__BlockType CFGEJHAOKED; // 0x28
    ::System::UInt32 HAMNCBPOEKG; // 0x2C
    ::System::Boolean HBLGIBHMEDL; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single GCNDKHEPBCE; // 0x34
    ::System::Single IDDACMMNLKH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, ::System::Boolean a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EJMFOGIHIOJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EJMFOGIHIOJ { static constexpr ::std::uintptr_t rva = 0xBFEAEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJMFOGIHIOJ"; using Fn = Fn_EJMFOGIHIOJ; };
    ::System::Void EJMFOGIHIOJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_EJMFOGIHIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_EJMFOGIHIOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EJMFOGIHIOJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PMEOOCCGIFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMEOOCCGIFH { static constexpr ::std::uintptr_t rva = 0xBFEB950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PMEOOCCGIFH"; using Fn = Fn_PMEOOCCGIFH; };
    ::System::Boolean PMEOOCCGIFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_PMEOOCCGIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_PMEOOCCGIFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PMEOOCCGIFH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPDPDCOEHGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPDPDCOEHGL { static constexpr ::std::uintptr_t rva = 0xBFEB9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPDPDCOEHGL"; using Fn = Fn_NPDPDCOEHGL; };
    ::System::Boolean NPDPDCOEHGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_NPDPDCOEHGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_NPDPDCOEHGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NPDPDCOEHGL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GJGOGDHAAGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJGOGDHAAGM { static constexpr ::std::uintptr_t rva = 0xBFEB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGOGDHAAGM"; using Fn = Fn_GJGOGDHAAGM; };
    ::System::Void GJGOGDHAAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_GJGOGDHAAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_GJGOGDHAAGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBFEA710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_ABPJKGHCAJM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_ABPJKGHCAJM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFPIPINHPH__ABPJKGHCAJM) == 0x40, "JDFPIPINHPH__ABPJKGHCAJM size mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, HGMNOPCPIKH) == 0x10, "JDFPIPINHPH__ABPJKGHCAJM.HGMNOPCPIKH offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, BJMAMHMCOEL) == 0x18, "JDFPIPINHPH__ABPJKGHCAJM.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, BJGAMICBIGO) == 0x20, "JDFPIPINHPH__ABPJKGHCAJM.BJGAMICBIGO offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, CFGEJHAOKED) == 0x28, "JDFPIPINHPH__ABPJKGHCAJM.CFGEJHAOKED offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, HAMNCBPOEKG) == 0x2C, "JDFPIPINHPH__ABPJKGHCAJM.HAMNCBPOEKG offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, HBLGIBHMEDL) == 0x30, "JDFPIPINHPH__ABPJKGHCAJM.HBLGIBHMEDL offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, GCNDKHEPBCE) == 0x34, "JDFPIPINHPH__ABPJKGHCAJM.GCNDKHEPBCE offset mismatch");
static_assert(offsetof(JDFPIPINHPH__ABPJKGHCAJM, IDDACMMNLKH) == 0x38, "JDFPIPINHPH__ABPJKGHCAJM.IDDACMMNLKH offset mismatch");
UNITYSDK_DIAG_POP
