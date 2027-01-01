#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFCDPPMHCFH_CTOR_OFFSET UNITYSDK_OFFSET(0x162E1E80)
#define EFCDPPMHCFH_LBOLBHEJGJE_OFFSET UNITYSDK_OFFSET(0x162E1380)
#define EFCDPPMHCFH_NALNOKIADOB_OFFSET UNITYSDK_OFFSET(0x162E1770)
#define EFCDPPMHCFH_LIDCCEFPEPK_OFFSET UNITYSDK_OFFSET(0x162E1960)
#define EFCDPPMHCFH_PODJLMDDBJB_OFFSET UNITYSDK_OFFSET(0x162E1B70)
#define EFCDPPMHCFH_JHJFLCLPGNJ_OFFSET UNITYSDK_OFFSET(0x162E1540)
#define EFCDPPMHCFH_IIKPAAKCFHB_OFFSET UNITYSDK_OFFSET(0x162E1D50)

namespace offsets {
struct EFCDPPMHCFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E1E80u;
    static constexpr ::std::uintptr_t kRva_LBOLBHEJGJE = 0x162E1380u;
    static constexpr int kSlot_LBOLBHEJGJE = 4;
    static constexpr ::std::uintptr_t kRva_NALNOKIADOB = 0x162E1770u;
    static constexpr int kSlot_NALNOKIADOB = 5;
    static constexpr ::std::uintptr_t kRva_LIDCCEFPEPK = 0x162E1960u;
    static constexpr int kSlot_LIDCCEFPEPK = 6;
    static constexpr ::std::uintptr_t kRva_PODJLMDDBJB = 0x162E1B70u;
    static constexpr int kSlot_PODJLMDDBJB = 7;
    static constexpr ::std::uintptr_t kRva_JHJFLCLPGNJ = 0x162E1540u;
    static constexpr ::std::uintptr_t kRva_IIKPAAKCFHB = 0x162E1D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCDPPMHCFH_TypeDefinitionIndex = 83824u;
#pragma pack(push, 1)
class EFCDPPMHCFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBOLBHEJGJE = ::LABEGKEFBPJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBOLBHEJGJE { static constexpr ::std::uintptr_t rva = 0x162E1380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBOLBHEJGJE"; using Fn = Fn_LBOLBHEJGJE; };
    ::LABEGKEFBPJ* LBOLBHEJGJE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_LBOLBHEJGJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABEGKEFBPJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_LBOLBHEJGJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LABEGKEFBPJ* CallVirtual_LBOLBHEJGJE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::LABEGKEFBPJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NALNOKIADOB = ::LABEGKEFBPJ* (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_NALNOKIADOB { static constexpr ::std::uintptr_t rva = 0x162E1770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NALNOKIADOB"; using Fn = Fn_NALNOKIADOB; };
    ::LABEGKEFBPJ* NALNOKIADOB(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_NALNOKIADOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABEGKEFBPJ* (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_NALNOKIADOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LABEGKEFBPJ* CallVirtual_NALNOKIADOB(::RPG::Client::ItemDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::LABEGKEFBPJ*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LIDCCEFPEPK = ::LABEGKEFBPJ* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, const ::MethodInfo*);
    struct Hook_LIDCCEFPEPK { static constexpr ::std::uintptr_t rva = 0x162E1960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LIDCCEFPEPK"; using Fn = Fn_LIDCCEFPEPK; };
    ::LABEGKEFBPJ* LIDCCEFPEPK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_LIDCCEFPEPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABEGKEFBPJ* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_LIDCCEFPEPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::LABEGKEFBPJ* CallVirtual_LIDCCEFPEPK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a4) {
        return ::unitysdk::invoke_virtual<::LABEGKEFBPJ*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_PODJLMDDBJB = ::LABEGKEFBPJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PODJLMDDBJB { static constexpr ::std::uintptr_t rva = 0x162E1B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PODJLMDDBJB"; using Fn = Fn_PODJLMDDBJB; };
    ::LABEGKEFBPJ* PODJLMDDBJB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_PODJLMDDBJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABEGKEFBPJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_PODJLMDDBJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::LABEGKEFBPJ* CallVirtual_PODJLMDDBJB(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::LABEGKEFBPJ*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_JHJFLCLPGNJ = ::System::Void (*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_JHJFLCLPGNJ { static constexpr ::std::uintptr_t rva = 0x162E1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJFLCLPGNJ"; using Fn = Fn_JHJFLCLPGNJ; };
    static ::System::Void JHJFLCLPGNJ(::FCJKEBPNIED* a1, ::RPG::Client::ItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_JHJFLCLPGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_JHJFLCLPGNJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIKPAAKCFHB = ::System::Void (*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_IIKPAAKCFHB { static constexpr ::std::uintptr_t rva = 0x162E1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKPAAKCFHB"; using Fn = Fn_IIKPAAKCFHB; };
    static ::System::Void IIKPAAKCFHB(::FCJKEBPNIED* a1, ::RPG::Client::ItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCDPPMHCFH_IIKPAAKCFHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCJKEBPNIED*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCDPPMHCFH_IIKPAAKCFHB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCDPPMHCFH) == 0x10, "EFCDPPMHCFH size mismatch");
UNITYSDK_DIAG_POP
