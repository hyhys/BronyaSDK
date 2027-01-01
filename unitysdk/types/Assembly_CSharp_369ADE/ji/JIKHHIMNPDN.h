#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODHMHHGKCJP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JIKHHIMNPDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC106CF0)
#define JIKHHIMNPDN_ACCDKJGBBJF_OFFSET UNITYSDK_OFFSET(0xC106820)
#define JIKHHIMNPDN_CLEAR_OFFSET UNITYSDK_OFFSET(0xC106A40)
#define JIKHHIMNPDN_CKNKAFNNIPH_OFFSET UNITYSDK_OFFSET(0xC106B40)
#define JIKHHIMNPDN_BKMEEDIKBLP_OFFSET UNITYSDK_OFFSET(0xC106BD0)
#define JIKHHIMNPDN_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xC106C70)
#define JIKHHIMNPDN_JBFOGGHEPIC_OFFSET UNITYSDK_OFFSET(0xC106950)

namespace offsets {
struct JIKHHIMNPDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56289u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEHHIIEPDIK = 0x38u;
    static constexpr ::std::size_t kField_KKDPDKDICJN = 0x40u;
    static constexpr ::std::size_t kField_ANPAHODBCOB = 0x48u;
    static constexpr ::std::size_t kField_NJDNFIDCBCE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC106CF0u;
    static constexpr ::std::uintptr_t kRva_ACCDKJGBBJF = 0xC106820u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC106A40u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_CKNKAFNNIPH = 0xC106B40u;
    static constexpr ::std::uintptr_t kRva_BKMEEDIKBLP = 0xC106BD0u;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xC106C70u;
    static constexpr int kSlot_ABOFOMGHGJM = 12;
    static constexpr ::std::uintptr_t kRva_JBFOGGHEPIC = 0xC106950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIKHHIMNPDN_TypeDefinitionIndex = 56289u;
#pragma pack(push, 1)
class JIKHHIMNPDN : public ::ODHMHHGKCJP {
public:
    ::MOMODPMFIKE* OEHHIIEPDIK; // 0x38
    ::MOMODPMFIKE* KKDPDKDICJN; // 0x40
    ::MOMODPMFIKE* ANPAHODBCOB; // 0x48
    ::MOMODPMFIKE* NJDNFIDCBCE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC106CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACCDKJGBBJF = ::JIKHHIMNPDN* (*)(void*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_ACCDKJGBBJF { static constexpr ::std::uintptr_t rva = 0xC106820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCDKJGBBJF"; using Fn = Fn_ACCDKJGBBJF; };
    ::JIKHHIMNPDN* ACCDKJGBBJF(::MOMODPMFIKE* a1, ::MOMODPMFIKE* a2, ::MOMODPMFIKE* a3, ::MOMODPMFIKE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_ACCDKJGBBJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIKHHIMNPDN* (*)(void*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_ACCDKJGBBJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC106A40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CKNKAFNNIPH = ::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::RtSubPropertyType, const ::MethodInfo*);
    struct Hook_CKNKAFNNIPH { static constexpr ::std::uintptr_t rva = 0xC106B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNKAFNNIPH"; using Fn = Fn_CKNKAFNNIPH; };
    ::MOMODPMFIKE* CKNKAFNNIPH(::RPG::GameCore::RtSubPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_CKNKAFNNIPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::RtSubPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_CKNKAFNNIPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKMEEDIKBLP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSubPropertyType, const ::MethodInfo*);
    struct Hook_BKMEEDIKBLP { static constexpr ::std::uintptr_t rva = 0xC106BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMEEDIKBLP"; using Fn = Fn_BKMEEDIKBLP; };
    ::RPG::GameCore::FixPoint BKMEEDIKBLP(::RPG::GameCore::RtSubPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_BKMEEDIKBLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSubPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_BKMEEDIKBLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xC106C70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_JBFOGGHEPIC = ::System::Void (*)(void*, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_JBFOGGHEPIC { static constexpr ::std::uintptr_t rva = 0xC106950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFOGGHEPIC"; using Fn = Fn_JBFOGGHEPIC; };
    ::System::Void JBFOGGHEPIC(::HJIOMFDJLLA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKHHIMNPDN_JBFOGGHEPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKHHIMNPDN_JBFOGGHEPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIKHHIMNPDN) == 0x58, "JIKHHIMNPDN size mismatch");
static_assert(offsetof(JIKHHIMNPDN, OEHHIIEPDIK) == 0x38, "JIKHHIMNPDN.OEHHIIEPDIK offset mismatch");
static_assert(offsetof(JIKHHIMNPDN, KKDPDKDICJN) == 0x40, "JIKHHIMNPDN.KKDPDKDICJN offset mismatch");
static_assert(offsetof(JIKHHIMNPDN, ANPAHODBCOB) == 0x48, "JIKHHIMNPDN.ANPAHODBCOB offset mismatch");
static_assert(offsetof(JIKHHIMNPDN, NJDNFIDCBCE) == 0x50, "JIKHHIMNPDN.NJDNFIDCBCE offset mismatch");
UNITYSDK_DIAG_POP
