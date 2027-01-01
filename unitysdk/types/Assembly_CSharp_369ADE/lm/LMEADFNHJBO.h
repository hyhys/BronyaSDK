#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMEADFNHJBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC785300)
#define LMEADFNHJBO_OBOJOPHLKKE_OFFSET UNITYSDK_OFFSET(0xC785310)
#define LMEADFNHJBO_COKPFADHFEF_OFFSET UNITYSDK_OFFSET(0xC785430)
#define LMEADFNHJBO_BMFPANBLCJK_OFFSET UNITYSDK_OFFSET(0xC7857C0)
#define LMEADFNHJBO_DHKFOJHAGHE_OFFSET UNITYSDK_OFFSET(0xC785860)
#define LMEADFNHJBO_AMJIAGFHNHJ_OFFSET UNITYSDK_OFFSET(0xC7858F0)

namespace offsets {
struct LMEADFNHJBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73952u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x10u;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x18u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC785300u;
    static constexpr ::std::uintptr_t kRva_OBOJOPHLKKE = 0xC785310u;
    static constexpr ::std::uintptr_t kRva_COKPFADHFEF = 0xC785430u;
    static constexpr ::std::uintptr_t kRva_BMFPANBLCJK = 0xC7857C0u;
    static constexpr ::std::uintptr_t kRva_DHKFOJHAGHE = 0xC785860u;
    static constexpr ::std::uintptr_t kRva_AMJIAGFHNHJ = 0xC7858F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEADFNHJBO_TypeDefinitionIndex = 73952u;
#pragma pack(push, 1)
class LMEADFNHJBO : public ::Il2CppObject {
public:
    using m_SetMove_d_u_3 = ::LMEADFNHJBO__m_SetMove_d_u_3;
    ::System::Action* MPKAFEJFNKN; // 0x10
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x18
    ::RPG::Client::SlotMachineController* CEODOONOFBM; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SlotMachineController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC785300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SlotMachineController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SlotMachineController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOJOPHLKKE = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_OBOJOPHLKKE { static constexpr ::std::uintptr_t rva = 0xC785310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJOPHLKKE"; using Fn = Fn_OBOJOPHLKKE; };
    ::System::Void OBOJOPHLKKE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_OBOJOPHLKKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_OBOJOPHLKKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COKPFADHFEF = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_COKPFADHFEF { static constexpr ::std::uintptr_t rva = 0xC785430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKPFADHFEF"; using Fn = Fn_COKPFADHFEF; };
    ::System::Void COKPFADHFEF(::Il2CppArray<::System::Int32>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_COKPFADHFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_COKPFADHFEF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BMFPANBLCJK = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMFPANBLCJK { static constexpr ::std::uintptr_t rva = 0xC7857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFPANBLCJK"; using Fn = Fn_BMFPANBLCJK; };
    ::System::Collections::IEnumerator* BMFPANBLCJK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_BMFPANBLCJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_BMFPANBLCJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHKFOJHAGHE = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DHKFOJHAGHE { static constexpr ::std::uintptr_t rva = 0xC785860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKFOJHAGHE"; using Fn = Fn_DHKFOJHAGHE; };
    ::System::Single DHKFOJHAGHE(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_DHKFOJHAGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_DHKFOJHAGHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AMJIAGFHNHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMJIAGFHNHJ { static constexpr ::std::uintptr_t rva = 0xC7858F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJIAGFHNHJ"; using Fn = Fn_AMJIAGFHNHJ; };
    ::System::Void AMJIAGFHNHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEADFNHJBO_AMJIAGFHNHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEADFNHJBO_AMJIAGFHNHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEADFNHJBO) == 0x30, "LMEADFNHJBO size mismatch");
static_assert(offsetof(LMEADFNHJBO, MPKAFEJFNKN) == 0x10, "LMEADFNHJBO.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(LMEADFNHJBO, NAEJCNNMAKA) == 0x18, "LMEADFNHJBO.NAEJCNNMAKA offset mismatch");
static_assert(offsetof(LMEADFNHJBO, CEODOONOFBM) == 0x20, "LMEADFNHJBO.CEODOONOFBM offset mismatch");
static_assert(offsetof(LMEADFNHJBO, PGMIOKKLHIE) == 0x28, "LMEADFNHJBO.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
