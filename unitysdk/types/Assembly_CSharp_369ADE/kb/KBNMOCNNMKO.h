#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNMOCNNMKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC291A80)
#define KBNMOCNNMKO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2919C0)
#define KBNMOCNNMKO_NDEPJAHOEOL_OFFSET UNITYSDK_OFFSET(0xC291B00)
#define KBNMOCNNMKO_GET_CARDSDICT_OFFSET UNITYSDK_OFFSET(0xC291FB0)
#define KBNMOCNNMKO_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xC291FC0)
#define KBNMOCNNMKO_SET_CARDS_OFFSET UNITYSDK_OFFSET(0xC291FD0)

namespace offsets {
struct KBNMOCNNMKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cards_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CardsDict_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC291A80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2919C0u;
    static constexpr ::std::uintptr_t kRva_NDEPJAHOEOL = 0xC291B00u;
    static constexpr ::std::uintptr_t kRva_get_CardsDict = 0xC291FB0u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xC291FC0u;
    static constexpr ::std::uintptr_t kRva_set_Cards = 0xC291FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNMOCNNMKO_TypeDefinitionIndex = 66419u;
#pragma pack(push, 1)
class KBNMOCNNMKO : public ::Il2CppObject {
public:
    using u_u_c = ::KBNMOCNNMKO__u_u_c;
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* m_Cards_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* m_CardsDict_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC291A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KBNMOCNNMKO* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2919C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KBNMOCNNMKO* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBNMOCNNMKO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDEPJAHOEOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDEPJAHOEOL { static constexpr ::std::uintptr_t rva = 0xC291B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEPJAHOEOL"; using Fn = Fn_NDEPJAHOEOL; };
    ::System::Void NDEPJAHOEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_NDEPJAHOEOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_NDEPJAHOEOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardsDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardsDict { static constexpr ::std::uintptr_t rva = 0xC291FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardsDict"; using Fn = Fn_get_CardsDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* get_CardsDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_GET_CARDSDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_GET_CARDSDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xC291FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*);
    struct Hook_set_Cards { static constexpr ::std::uintptr_t rva = 0xC291FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cards"; using Fn = Fn_set_Cards; };
    ::System::Void set_Cards(::Il2CppList<::RPG::Client::EvolveBuildCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNMOCNNMKO_SET_CARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNMOCNNMKO_SET_CARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNMOCNNMKO) == 0x20, "KBNMOCNNMKO size mismatch");
static_assert(offsetof(KBNMOCNNMKO, m_Cards_k_u_BackingField) == 0x10, "KBNMOCNNMKO.m_Cards_k_u_BackingField offset mismatch");
static_assert(offsetof(KBNMOCNNMKO, m_CardsDict_k_u_BackingField) == 0x18, "KBNMOCNNMKO.m_CardsDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
