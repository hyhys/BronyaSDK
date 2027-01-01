#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GCFLIBPEGNB_CTOR_OFFSET UNITYSDK_OFFSET(0x173E6350)
#define GCFLIBPEGNB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173E6170)
#define GCFLIBPEGNB_EKFIEAALOFF_OFFSET UNITYSDK_OFFSET(0x173E6230)
#define GCFLIBPEGNB_KFAJPMAOBOO_OFFSET UNITYSDK_OFFSET(0x173E62C0)
#define GCFLIBPEGNB_JLPMLLCBPIB_OFFSET UNITYSDK_OFFSET(0x173E6310)

namespace offsets {
struct GCFLIBPEGNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E6350u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173E6170u;
    static constexpr int kSlot_KPJGDHLENIP = 7;
    static constexpr ::std::uintptr_t kRva_EKFIEAALOFF = 0x173E6230u;
    static constexpr int kSlot_EKFIEAALOFF = 8;
    static constexpr ::std::uintptr_t kRva_KFAJPMAOBOO = 0x173E62C0u;
    static constexpr int kSlot_KFAJPMAOBOO = 9;
    static constexpr ::std::uintptr_t kRva_JLPMLLCBPIB = 0x173E6310u;
    static constexpr int kSlot_JLPMLLCBPIB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCFLIBPEGNB_TypeDefinitionIndex = 80078u;
#pragma pack(push, 1)
class GCFLIBPEGNB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFLIBPEGNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFLIBPEGNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173E6170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFLIBPEGNB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFLIBPEGNB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EKFIEAALOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFIEAALOFF { static constexpr ::std::uintptr_t rva = 0x173E6230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EKFIEAALOFF"; using Fn = Fn_EKFIEAALOFF; };
    ::System::Void EKFIEAALOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFLIBPEGNB_EKFIEAALOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFLIBPEGNB_EKFIEAALOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EKFIEAALOFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFAJPMAOBOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFAJPMAOBOO { static constexpr ::std::uintptr_t rva = 0x173E62C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KFAJPMAOBOO"; using Fn = Fn_KFAJPMAOBOO; };
    ::System::Void KFAJPMAOBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFLIBPEGNB_KFAJPMAOBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFLIBPEGNB_KFAJPMAOBOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFAJPMAOBOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLPMLLCBPIB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JLPMLLCBPIB { static constexpr ::std::uintptr_t rva = 0x173E6310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLPMLLCBPIB"; using Fn = Fn_JLPMLLCBPIB; };
    ::RPG::GameCore::FixPoint JLPMLLCBPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFLIBPEGNB_JLPMLLCBPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFLIBPEGNB_JLPMLLCBPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JLPMLLCBPIB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
