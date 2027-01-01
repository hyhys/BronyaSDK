#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNKELDMEAAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B1760)
#define LNKELDMEAAJ_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC7B1450)
#define LNKELDMEAAJ_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC7B1460)
#define LNKELDMEAAJ_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xC7B1470)
#define LNKELDMEAAJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC7B14C0)

namespace offsets {
struct LNKELDMEAAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58565u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B1760u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC7B1450u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC7B1460u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xC7B1470u;
    static constexpr int kSlot_BKHKBEJCGJK = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC7B14C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNKELDMEAAJ_TypeDefinitionIndex = 58565u;
#pragma pack(push, 1)
class LNKELDMEAAJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* m_Owner_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKELDMEAAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKELDMEAAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC7B1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::GameEntity* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKELDMEAAJ_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKELDMEAAJ_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC7B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKELDMEAAJ_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKELDMEAAJ_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xC7B1470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKELDMEAAJ_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKELDMEAAJ_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC7B14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::KPHINJGCEAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNKELDMEAAJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNKELDMEAAJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNKELDMEAAJ) == 0x30, "LNKELDMEAAJ size mismatch");
static_assert(offsetof(LNKELDMEAAJ, m_Owner_k_u_BackingField) == 0x28, "LNKELDMEAAJ.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
