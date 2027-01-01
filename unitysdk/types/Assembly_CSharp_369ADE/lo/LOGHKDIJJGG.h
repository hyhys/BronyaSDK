#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOGHKDIJJGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D0660)
#define LOGHKDIJJGG_EJMGECHNFNL_OFFSET UNITYSDK_OFFSET(0xC7CFD20)
#define LOGHKDIJJGG_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xC7CFE20)
#define LOGHKDIJJGG_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC7D0280)
#define LOGHKDIJJGG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7D05A0)
#define LOGHKDIJJGG_KECDJEOKGCM_OFFSET UNITYSDK_OFFSET(0xC7CFEA0)
#define LOGHKDIJJGG_LHIDCMACLDH_OFFSET UNITYSDK_OFFSET(0xC7D02E0)

namespace offsets {
struct LOGHKDIJJGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63295u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_POMODDMAILE = 0x18u;
    static constexpr ::std::size_t kField_JDLPMOKEBPD = 0x1Cu;
    static constexpr ::std::size_t kField_ELCDNICEPAO = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x24u;
    static constexpr ::std::size_t kField_HDKMCJLGOFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D0660u;
    static constexpr ::std::uintptr_t kRva_EJMGECHNFNL = 0xC7CFD20u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xC7CFE20u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC7D0280u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7D05A0u;
    static constexpr ::std::uintptr_t kRva_KECDJEOKGCM = 0xC7CFEA0u;
    static constexpr ::std::uintptr_t kRva_LHIDCMACLDH = 0xC7D02E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOGHKDIJJGG_TypeDefinitionIndex = 63295u;
#pragma pack(push, 1)
class LOGHKDIJJGG : public ::Il2CppObject {
public:
    ::RPG::GameCore::SimpleTalkTargetBehavior* IGHAHBNLIJA; // 0x10
    ::System::Int32 POMODDMAILE; // 0x18
    ::System::UInt32 JDLPMOKEBPD; // 0x1C
    ::System::UInt32 ELCDNICEPAO; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x24
    ::System::Boolean HDKMCJLGOFI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMGECHNFNL = ::System::Void (*)(void*, ::RPG::Client::SimpleTalkTargetBehaviorInfo*, const ::MethodInfo*);
    struct Hook_EJMGECHNFNL { static constexpr ::std::uintptr_t rva = 0xC7CFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMGECHNFNL"; using Fn = Fn_EJMGECHNFNL; };
    ::System::Void EJMGECHNFNL(::RPG::Client::SimpleTalkTargetBehaviorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_EJMGECHNFNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SimpleTalkTargetBehaviorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_EJMGECHNFNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xC7CFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC7D0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7D05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KECDJEOKGCM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KECDJEOKGCM { static constexpr ::std::uintptr_t rva = 0xC7CFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KECDJEOKGCM"; using Fn = Fn_KECDJEOKGCM; };
    ::System::Void KECDJEOKGCM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_KECDJEOKGCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_KECDJEOKGCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHIDCMACLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHIDCMACLDH { static constexpr ::std::uintptr_t rva = 0xC7D02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIDCMACLDH"; using Fn = Fn_LHIDCMACLDH; };
    ::System::Void LHIDCMACLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOGHKDIJJGG_LHIDCMACLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOGHKDIJJGG_LHIDCMACLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOGHKDIJJGG) == 0x30, "LOGHKDIJJGG size mismatch");
static_assert(offsetof(LOGHKDIJJGG, IGHAHBNLIJA) == 0x10, "LOGHKDIJJGG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LOGHKDIJJGG, POMODDMAILE) == 0x18, "LOGHKDIJJGG.POMODDMAILE offset mismatch");
static_assert(offsetof(LOGHKDIJJGG, JDLPMOKEBPD) == 0x1C, "LOGHKDIJJGG.JDLPMOKEBPD offset mismatch");
static_assert(offsetof(LOGHKDIJJGG, ELCDNICEPAO) == 0x20, "LOGHKDIJJGG.ELCDNICEPAO offset mismatch");
static_assert(offsetof(LOGHKDIJJGG, PGMIOKKLHIE) == 0x24, "LOGHKDIJJGG.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(LOGHKDIJJGG, HDKMCJLGOFI) == 0x28, "LOGHKDIJJGG.HDKMCJLGOFI offset mismatch");
UNITYSDK_DIAG_POP
