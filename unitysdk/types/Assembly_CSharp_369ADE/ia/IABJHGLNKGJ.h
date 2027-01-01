#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IABJHGLNKGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178E9980)
#define IABJHGLNKGJ_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0x178E9870)
#define IABJHGLNKGJ_EDBBIALDNPO_OFFSET UNITYSDK_OFFSET(0x178E9880)
#define IABJHGLNKGJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178E98D0)

namespace offsets {
struct IABJHGLNKGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178E9980u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0x178E9870u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_EDBBIALDNPO = 0x178E9880u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178E98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABJHGLNKGJ_TypeDefinitionIndex = 82381u;
#pragma pack(push, 1)
class IABJHGLNKGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178E9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABJHGLNKGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABJHGLNKGJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0x178E9870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABJHGLNKGJ_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABJHGLNKGJ_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EDBBIALDNPO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EDBBIALDNPO { static constexpr ::std::uintptr_t rva = 0x178E9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBBIALDNPO"; using Fn = Fn_EDBBIALDNPO; };
    ::Il2CppObject* EDBBIALDNPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABJHGLNKGJ_EDBBIALDNPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABJHGLNKGJ_EDBBIALDNPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IABJHGLNKGJ* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IABJHGLNKGJ* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABJHGLNKGJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IABJHGLNKGJ* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABJHGLNKGJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
