#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jb/JBFAFOGGBCA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define FNLGFGBODPB_CTOR_OFFSET UNITYSDK_OFFSET(0x172EA2B0)
#define FNLGFGBODPB_IABANBEHOBL_OFFSET UNITYSDK_OFFSET(0x172EA330)
#define FNLGFGBODPB_ANGOMBFFLHD_OFFSET UNITYSDK_OFFSET(0x172EA440)
#define FNLGFGBODPB_LAENHPGOLAN_OFFSET UNITYSDK_OFFSET(0x172EA520)
#define FNLGFGBODPB_ELLIKLAEGDH_OFFSET UNITYSDK_OFFSET(0x172EA3E0)

namespace offsets {
struct FNLGFGBODPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54114u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDEODDGJPIK = 0x10u;
    static constexpr ::std::size_t kField_LDNELHFOJON = 0x18u;
    static constexpr ::std::size_t kField_IMPAJBHEJLA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172EA2B0u;
    static constexpr ::std::uintptr_t kRva_IABANBEHOBL = 0x172EA330u;
    static constexpr int kSlot_IABANBEHOBL = 4;
    static constexpr ::std::uintptr_t kRva_ANGOMBFFLHD = 0x172EA440u;
    static constexpr int kSlot_ANGOMBFFLHD = 5;
    static constexpr ::std::uintptr_t kRva_LAENHPGOLAN = 0x172EA520u;
    static constexpr int kSlot_LAENHPGOLAN = 6;
    static constexpr ::std::uintptr_t kRva_ELLIKLAEGDH = 0x172EA3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNLGFGBODPB_TypeDefinitionIndex = 54114u;
#pragma pack(push, 1)
class FNLGFGBODPB : public ::Il2CppObject {
public:
    ::LINOLDCHLNE* HDEODDGJPIK; // 0x10
    ::CJGJPBCDINJ* LDNELHFOJON; // 0x18
    ::OIPMNNAHIFP IMPAJBHEJLA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIPMNNAHIFP*, ::CJGJPBCDINJ*, ::LINOLDCHLNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172EA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIPMNNAHIFP* a1, ::CJGJPBCDINJ* a2, ::LINOLDCHLNE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLGFGBODPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP*, ::CJGJPBCDINJ*, ::LINOLDCHLNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLGFGBODPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IABANBEHOBL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IABANBEHOBL { static constexpr ::std::uintptr_t rva = 0x172EA330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IABANBEHOBL"; using Fn = Fn_IABANBEHOBL; };
    ::System::Boolean IABANBEHOBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLGFGBODPB_IABANBEHOBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLGFGBODPB_IABANBEHOBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IABANBEHOBL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANGOMBFFLHD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANGOMBFFLHD { static constexpr ::std::uintptr_t rva = 0x172EA440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANGOMBFFLHD"; using Fn = Fn_ANGOMBFFLHD; };
    ::System::Boolean ANGOMBFFLHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLGFGBODPB_ANGOMBFFLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLGFGBODPB_ANGOMBFFLHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ANGOMBFFLHD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LAENHPGOLAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAENHPGOLAN { static constexpr ::std::uintptr_t rva = 0x172EA520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LAENHPGOLAN"; using Fn = Fn_LAENHPGOLAN; };
    ::System::Void LAENHPGOLAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLGFGBODPB_LAENHPGOLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLGFGBODPB_LAENHPGOLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAENHPGOLAN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ELLIKLAEGDH = ::JBFAFOGGBCA (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELLIKLAEGDH { static constexpr ::std::uintptr_t rva = 0x172EA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLIKLAEGDH"; using Fn = Fn_ELLIKLAEGDH; };
    ::JBFAFOGGBCA ELLIKLAEGDH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLGFGBODPB_ELLIKLAEGDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JBFAFOGGBCA (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLGFGBODPB_ELLIKLAEGDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNLGFGBODPB) == 0x28, "FNLGFGBODPB size mismatch");
static_assert(offsetof(FNLGFGBODPB, HDEODDGJPIK) == 0x10, "FNLGFGBODPB.HDEODDGJPIK offset mismatch");
static_assert(offsetof(FNLGFGBODPB, LDNELHFOJON) == 0x18, "FNLGFGBODPB.LDNELHFOJON offset mismatch");
static_assert(offsetof(FNLGFGBODPB, IMPAJBHEJLA) == 0x20, "FNLGFGBODPB.IMPAJBHEJLA offset mismatch");
UNITYSDK_DIAG_POP
