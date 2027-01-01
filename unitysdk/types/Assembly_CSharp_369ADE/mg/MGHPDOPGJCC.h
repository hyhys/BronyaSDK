#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNDIHLKKEDI.h"

#define MGHPDOPGJCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC95A460)
#define MGHPDOPGJCC_LIICLMEACCN_OFFSET UNITYSDK_OFFSET(0xC959E20)
#define MGHPDOPGJCC_MCCBIPLHJOD_OFFSET UNITYSDK_OFFSET(0xC959F20)
#define MGHPDOPGJCC_OBIMMEKPHHH_OFFSET UNITYSDK_OFFSET(0xC95A120)
#define MGHPDOPGJCC_EKAJCCLOMJB_OFFSET UNITYSDK_OFFSET(0xC95A260)

namespace offsets {
struct MGHPDOPGJCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC95A460u;
    static constexpr ::std::uintptr_t kRva_LIICLMEACCN = 0xC959E20u;
    static constexpr int kSlot_LIICLMEACCN = 6;
    static constexpr ::std::uintptr_t kRva_MCCBIPLHJOD = 0xC959F20u;
    static constexpr int kSlot_MCCBIPLHJOD = 5;
    static constexpr ::std::uintptr_t kRva_OBIMMEKPHHH = 0xC95A120u;
    static constexpr int kSlot_OBIMMEKPHHH = 8;
    static constexpr ::std::uintptr_t kRva_EKAJCCLOMJB = 0xC95A260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHPDOPGJCC_TypeDefinitionIndex = 80516u;
#pragma pack(push, 1)
class MGHPDOPGJCC : public ::BNDIHLKKEDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC95A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHPDOPGJCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHPDOPGJCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIICLMEACCN = ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*);
    struct Hook_LIICLMEACCN { static constexpr ::std::uintptr_t rva = 0xC959E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LIICLMEACCN"; using Fn = Fn_LIICLMEACCN; };
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* LIICLMEACCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHPDOPGJCC_LIICLMEACCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHPDOPGJCC_LIICLMEACCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* CallVirtual_LIICLMEACCN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimMiniGameCollectCoinWave*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCCBIPLHJOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCCBIPLHJOD { static constexpr ::std::uintptr_t rva = 0xC959F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCCBIPLHJOD"; using Fn = Fn_MCCBIPLHJOD; };
    ::System::Void MCCBIPLHJOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHPDOPGJCC_MCCBIPLHJOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHPDOPGJCC_MCCBIPLHJOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MCCBIPLHJOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OBIMMEKPHHH = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_OBIMMEKPHHH { static constexpr ::std::uintptr_t rva = 0xC95A120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBIMMEKPHHH"; using Fn = Fn_OBIMMEKPHHH; };
    ::System::Boolean OBIMMEKPHHH(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHPDOPGJCC_OBIMMEKPHHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHPDOPGJCC_OBIMMEKPHHH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OBIMMEKPHHH(::System::Single a1, ::System::Single* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_EKAJCCLOMJB = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_EKAJCCLOMJB { static constexpr ::std::uintptr_t rva = 0xC95A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAJCCLOMJB"; using Fn = Fn_EKAJCCLOMJB; };
    ::System::Boolean EKAJCCLOMJB(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHPDOPGJCC_EKAJCCLOMJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHPDOPGJCC_EKAJCCLOMJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHPDOPGJCC) == 0x28, "MGHPDOPGJCC size mismatch");
UNITYSDK_DIAG_POP
