#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define OHFCEFCOBFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4AC80)
#define OHFCEFCOBFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF4A8F0)
#define OHFCEFCOBFH_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCF4AA20)
#define OHFCEFCOBFH_DFGLMOFJDNP_OFFSET UNITYSDK_OFFSET(0xCF4AB60)
#define OHFCEFCOBFH_LGHLMCGOOIN_OFFSET UNITYSDK_OFFSET(0xCF4ABF0)

namespace offsets {
struct OHFCEFCOBFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF4AC80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF4A8F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCF4AA20u;
    static constexpr ::std::uintptr_t kRva_DFGLMOFJDNP = 0xCF4AB60u;
    static constexpr ::std::uintptr_t kRva_LGHLMCGOOIN = 0xCF4ABF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHFCEFCOBFH_TypeDefinitionIndex = 59825u;
#pragma pack(push, 1)
class OHFCEFCOBFH : public ::RPG::GameCore::GameComponentBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF4AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFCEFCOBFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFCEFCOBFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF4A8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFCEFCOBFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFCEFCOBFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::TeamDataComponent*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCF4AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::TeamDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFCEFCOBFH_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFCEFCOBFH_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFGLMOFJDNP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DFGLMOFJDNP { static constexpr ::std::uintptr_t rva = 0xCF4AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFGLMOFJDNP"; using Fn = Fn_DFGLMOFJDNP; };
    ::System::Void DFGLMOFJDNP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFCEFCOBFH_DFGLMOFJDNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFCEFCOBFH_DFGLMOFJDNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGHLMCGOOIN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LGHLMCGOOIN { static constexpr ::std::uintptr_t rva = 0xCF4ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGHLMCGOOIN"; using Fn = Fn_LGHLMCGOOIN; };
    ::System::Void LGHLMCGOOIN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFCEFCOBFH_LGHLMCGOOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFCEFCOBFH_LGHLMCGOOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHFCEFCOBFH) == 0x18, "OHFCEFCOBFH size mismatch");
UNITYSDK_DIAG_POP
