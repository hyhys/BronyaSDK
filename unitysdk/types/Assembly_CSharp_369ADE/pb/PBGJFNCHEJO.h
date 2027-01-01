#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBGJFNCHEJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD100810)
#define PBGJFNCHEJO_CLEAR_OFFSET UNITYSDK_OFFSET(0xD1006A0)
#define PBGJFNCHEJO_ABOMEAHIEFN_OFFSET UNITYSDK_OFFSET(0xD1006F0)
#define PBGJFNCHEJO_HADGAGKJBHG_OFFSET UNITYSDK_OFFSET(0xD100750)
#define PBGJFNCHEJO_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD1007B0)

namespace offsets {
struct PBGJFNCHEJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63317u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPBIPLGPMFO = 0x10u;
    static constexpr ::std::size_t kField_CDJGBPCECMB = 0x18u;
    static constexpr ::std::size_t kField_LGIABFPBNPG = 0x20u;
    static constexpr ::std::size_t kField_LNNLMNBOPCB = 0x28u;
    static constexpr ::std::size_t kField_OLHHIJIBKEM = 0x30u;
    static constexpr ::std::size_t kField_FKAJFHIEOAH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD100810u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD1006A0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ABOMEAHIEFN = 0xD1006F0u;
    static constexpr ::std::uintptr_t kRva_HADGAGKJBHG = 0xD100750u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xD1007B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBGJFNCHEJO_TypeDefinitionIndex = 63317u;
#pragma pack(push, 1)
class PBGJFNCHEJO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JPBIPLGPMFO; // 0x10
    ::System::Action* CDJGBPCECMB; // 0x18
    ::RPG::GameCore::GameEntity* LGIABFPBNPG; // 0x20
    ::System::Action* LNNLMNBOPCB; // 0x28
    ::System::Action* OLHHIJIBKEM; // 0x30
    ::System::Boolean FKAJFHIEOAH; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD100810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJFNCHEJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJFNCHEJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD1006A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJFNCHEJO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJFNCHEJO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABOMEAHIEFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABOMEAHIEFN { static constexpr ::std::uintptr_t rva = 0xD1006F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABOMEAHIEFN"; using Fn = Fn_ABOMEAHIEFN; };
    ::System::Void ABOMEAHIEFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJFNCHEJO_ABOMEAHIEFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJFNCHEJO_ABOMEAHIEFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADGAGKJBHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADGAGKJBHG { static constexpr ::std::uintptr_t rva = 0xD100750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADGAGKJBHG"; using Fn = Fn_HADGAGKJBHG; };
    ::System::Void HADGAGKJBHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJFNCHEJO_HADGAGKJBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJFNCHEJO_HADGAGKJBHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xD1007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGJFNCHEJO_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGJFNCHEJO_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBGJFNCHEJO) == 0x40, "PBGJFNCHEJO size mismatch");
static_assert(offsetof(PBGJFNCHEJO, JPBIPLGPMFO) == 0x10, "PBGJFNCHEJO.JPBIPLGPMFO offset mismatch");
static_assert(offsetof(PBGJFNCHEJO, CDJGBPCECMB) == 0x18, "PBGJFNCHEJO.CDJGBPCECMB offset mismatch");
static_assert(offsetof(PBGJFNCHEJO, LGIABFPBNPG) == 0x20, "PBGJFNCHEJO.LGIABFPBNPG offset mismatch");
static_assert(offsetof(PBGJFNCHEJO, LNNLMNBOPCB) == 0x28, "PBGJFNCHEJO.LNNLMNBOPCB offset mismatch");
static_assert(offsetof(PBGJFNCHEJO, OLHHIJIBKEM) == 0x30, "PBGJFNCHEJO.OLHHIJIBKEM offset mismatch");
static_assert(offsetof(PBGJFNCHEJO, FKAJFHIEOAH) == 0x38, "PBGJFNCHEJO.FKAJFHIEOAH offset mismatch");
UNITYSDK_DIAG_POP
