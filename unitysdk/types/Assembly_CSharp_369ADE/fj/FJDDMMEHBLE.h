#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJDDMMEHBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17217290)
#define FJDDMMEHBLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17217410)
#define FJDDMMEHBLE_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x17217260)

namespace offsets {
struct FJDDMMEHBLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59628u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPLPGIANPBB = 0x10u;
    static constexpr ::std::size_t kField_EJNNAIHIGOF = 0x18u;
    static constexpr ::std::size_t kField_DEBJCMMNGHB = 0x20u;
    static constexpr ::std::size_t kField_GIELNNPHFMH = 0x28u;
    static constexpr ::std::size_t kField_ALJOHFMHMMH = 0x30u;
    static constexpr ::std::size_t kField_MDPAAKIKFGE = 0x38u;
    static constexpr ::std::size_t kField_FGFIJFAEIOB = 0x40u;
    static constexpr ::std::size_t kField_NJKBKILBNFJ = 0x48u;
    static constexpr ::std::size_t kField_JMBBLICLDPD = 0x50u;
    static constexpr ::std::size_t kField_MDMMLALGEOA = 0x54u;
    static constexpr ::std::uint32_t kStatic_m_Empty_k_u_BackingField = 0x36860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17217290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17217410u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x17217260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJDDMMEHBLE_TypeDefinitionIndex = 59628u;
#pragma pack(push, 1)
class FJDDMMEHBLE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>*>* EPLPGIANPBB; // 0x10
    ::System::String* EJNNAIHIGOF; // 0x18
    ::Il2CppList<::RPG::GameCore::FreeStyleAnimClipZoneInfo*>* DEBJCMMNGHB; // 0x20
    ::Il2CppList<::RPG::GameCore::FreeStyleAnimClipGroupZoneInfo*>* GIELNNPHFMH; // 0x28
    ::Il2CppList<::RPG::GameCore::FreeStyleCharacterExtendLayerConfig*>* ALJOHFMHMMH; // 0x30
    ::RPG::GameCore::FreeStyleTransitionInfoConfig* MDPAAKIKFGE; // 0x38
    ::Il2CppList<::RPG::GameCore::FreeStyleState*>* FGFIJFAEIOB; // 0x40
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::FreeStyleAnimEventConfig*>*>* NJKBKILBNFJ; // 0x48
    ::System::UInt32 JMBBLICLDPD; // 0x50
    ::System::Single MDMMLALGEOA; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FJDDMMEHBLE** StaticGet_m_Empty_k_u_BackingField() noexcept {
        return reinterpret_cast<::FJDDMMEHBLE**>(::Il2CppClass::GetStaticFieldFromIndex(FJDDMMEHBLE_TypeDefinitionIndex, 0x36860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17217290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDDMMEHBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDDMMEHBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17217410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDDMMEHBLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDDMMEHBLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Empty = ::FJDDMMEHBLE* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x17217260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::FJDDMMEHBLE* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDDMMEHBLE_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJDDMMEHBLE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDDMMEHBLE_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJDDMMEHBLE) == 0x58, "FJDDMMEHBLE size mismatch");
static_assert(offsetof(FJDDMMEHBLE, EPLPGIANPBB) == 0x10, "FJDDMMEHBLE.EPLPGIANPBB offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, EJNNAIHIGOF) == 0x18, "FJDDMMEHBLE.EJNNAIHIGOF offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, DEBJCMMNGHB) == 0x20, "FJDDMMEHBLE.DEBJCMMNGHB offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, GIELNNPHFMH) == 0x28, "FJDDMMEHBLE.GIELNNPHFMH offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, ALJOHFMHMMH) == 0x30, "FJDDMMEHBLE.ALJOHFMHMMH offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, MDPAAKIKFGE) == 0x38, "FJDDMMEHBLE.MDPAAKIKFGE offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, FGFIJFAEIOB) == 0x40, "FJDDMMEHBLE.FGFIJFAEIOB offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, NJKBKILBNFJ) == 0x48, "FJDDMMEHBLE.NJKBKILBNFJ offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, JMBBLICLDPD) == 0x50, "FJDDMMEHBLE.JMBBLICLDPD offset mismatch");
static_assert(offsetof(FJDDMMEHBLE, MDMMLALGEOA) == 0x54, "FJDDMMEHBLE.MDMMLALGEOA offset mismatch");
UNITYSDK_DIAG_POP
