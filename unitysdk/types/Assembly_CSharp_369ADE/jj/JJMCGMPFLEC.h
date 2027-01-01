#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJMCGMPFLEC_CTOR_OFFSET UNITYSDK_OFFSET(0xC114C70)
#define JJMCGMPFLEC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC114C80)
#define JJMCGMPFLEC_TICK_OFFSET UNITYSDK_OFFSET(0xC114D00)

namespace offsets {
struct JJMCGMPFLEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82990u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBMJPJEKNGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC114C70u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC114C80u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC114D00u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJMCGMPFLEC_TypeDefinitionIndex = 82990u;
#pragma pack(push, 1)
class JJMCGMPFLEC : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameShopStallData* JBMJPJEKNGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameShopStallData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC114C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameShopStallData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJMCGMPFLEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameShopStallData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJMCGMPFLEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC114C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJMCGMPFLEC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJMCGMPFLEC_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC114D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJMCGMPFLEC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJMCGMPFLEC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJMCGMPFLEC) == 0x18, "JJMCGMPFLEC size mismatch");
static_assert(offsetof(JJMCGMPFLEC, JBMJPJEKNGN) == 0x10, "JJMCGMPFLEC.JBMJPJEKNGN offset mismatch");
UNITYSDK_DIAG_POP
