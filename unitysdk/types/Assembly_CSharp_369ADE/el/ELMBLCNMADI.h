#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELMBLCNMADI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F34EA0)
#define ELMBLCNMADI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16F35180)
#define ELMBLCNMADI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F351D0)
#define ELMBLCNMADI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16F352B0)
#define ELMBLCNMADI_KBPINNLBCBA_OFFSET UNITYSDK_OFFSET(0x16F35300)
#define ELMBLCNMADI_HDBKOPOBFLG_OFFSET UNITYSDK_OFFSET(0x16F359E0)
#define ELMBLCNMADI_GJEIDKMCGDO_OFFSET UNITYSDK_OFFSET(0x16F35410)
#define ELMBLCNMADI_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0x16F35260)

namespace offsets {
struct ELMBLCNMADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79045u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPMGGBGJJCE = 0x10u;
    static constexpr ::std::size_t kField_MFFELPGKEMH = 0x18u;
    static constexpr ::std::size_t kField_HEKMDEJINNJ = 0x20u;
    static constexpr ::std::size_t kField_IKGIHJHAKLD = 0x24u;
    static constexpr ::std::size_t kField_DCJIHBBCKBF = 0x28u;
    static constexpr ::std::size_t kField_ENBPBGBKCHG = 0x2Cu;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F34EA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16F35180u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F351D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16F352B0u;
    static constexpr ::std::uintptr_t kRva_KBPINNLBCBA = 0x16F35300u;
    static constexpr ::std::uintptr_t kRva_HDBKOPOBFLG = 0x16F359E0u;
    static constexpr ::std::uintptr_t kRva_GJEIDKMCGDO = 0x16F35410u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0x16F35260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELMBLCNMADI_TypeDefinitionIndex = 79045u;
#pragma pack(push, 1)
class ELMBLCNMADI : public ::Il2CppObject {
public:
    ::DNKAAIFEKNP__GPEALJAPHFO* LPMGGBGJJCE; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* MFFELPGKEMH; // 0x18
    ::System::UInt32 HEKMDEJINNJ; // 0x20
    ::System::UInt32 IKGIHJHAKLD; // 0x24
    ::System::UInt32 DCJIHBBCKBF; // 0x28
    ::System::UInt32 ENBPBGBKCHG; // 0x2C
    ::System::Single NPINECOCALC; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F34EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16F35180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16F352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBPINNLBCBA = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBPINNLBCBA { static constexpr ::std::uintptr_t rva = 0x16F35300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPINNLBCBA"; using Fn = Fn_KBPINNLBCBA; };
    ::System::Void KBPINNLBCBA(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_KBPINNLBCBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_KBPINNLBCBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDBKOPOBFLG = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::HipplenMiniGameType, ::RPG::GameCore::HipplenGameGradeType, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDBKOPOBFLG { static constexpr ::std::uintptr_t rva = 0x16F359E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBKOPOBFLG"; using Fn = Fn_HDBKOPOBFLG; };
    ::System::Void HDBKOPOBFLG(::System::Boolean a1, ::RPG::GameCore::HipplenMiniGameType a2, ::RPG::GameCore::HipplenGameGradeType a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_HDBKOPOBFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::HipplenMiniGameType, ::RPG::GameCore::HipplenGameGradeType, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_HDBKOPOBFLG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GJEIDKMCGDO = ::DNKAAIFEKNP__GPEALJAPHFO* (*)(void*, const ::MethodInfo*);
    struct Hook_GJEIDKMCGDO { static constexpr ::std::uintptr_t rva = 0x16F35410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEIDKMCGDO"; using Fn = Fn_GJEIDKMCGDO; };
    ::DNKAAIFEKNP__GPEALJAPHFO* GJEIDKMCGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_GJEIDKMCGDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNKAAIFEKNP__GPEALJAPHFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_GJEIDKMCGDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0x16F35260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMBLCNMADI_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMBLCNMADI_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELMBLCNMADI) == 0x38, "ELMBLCNMADI size mismatch");
static_assert(offsetof(ELMBLCNMADI, LPMGGBGJJCE) == 0x10, "ELMBLCNMADI.LPMGGBGJJCE offset mismatch");
static_assert(offsetof(ELMBLCNMADI, MFFELPGKEMH) == 0x18, "ELMBLCNMADI.MFFELPGKEMH offset mismatch");
static_assert(offsetof(ELMBLCNMADI, HEKMDEJINNJ) == 0x20, "ELMBLCNMADI.HEKMDEJINNJ offset mismatch");
static_assert(offsetof(ELMBLCNMADI, IKGIHJHAKLD) == 0x24, "ELMBLCNMADI.IKGIHJHAKLD offset mismatch");
static_assert(offsetof(ELMBLCNMADI, DCJIHBBCKBF) == 0x28, "ELMBLCNMADI.DCJIHBBCKBF offset mismatch");
static_assert(offsetof(ELMBLCNMADI, ENBPBGBKCHG) == 0x2C, "ELMBLCNMADI.ENBPBGBKCHG offset mismatch");
static_assert(offsetof(ELMBLCNMADI, NPINECOCALC) == 0x30, "ELMBLCNMADI.NPINECOCALC offset mismatch");
UNITYSDK_DIAG_POP
