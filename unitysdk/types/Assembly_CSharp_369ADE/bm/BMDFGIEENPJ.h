#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMDFGIEENPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0A610)
#define BMDFGIEENPJ_HIGMHCHDPDL_OFFSET UNITYSDK_OFFSET(0xCE0A4F0)
#define BMDFGIEENPJ_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xCE0A500)
#define BMDFGIEENPJ_IFCJKAMCFIK_OFFSET UNITYSDK_OFFSET(0xCE0A510)
#define BMDFGIEENPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE0A560)

namespace offsets {
struct BMDFGIEENPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0A610u;
    static constexpr ::std::uintptr_t kRva_HIGMHCHDPDL = 0xCE0A4F0u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xCE0A500u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_IFCJKAMCFIK = 0xCE0A510u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE0A560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDFGIEENPJ_TypeDefinitionIndex = 82390u;
#pragma pack(push, 1)
class BMDFGIEENPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDFGIEENPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDFGIEENPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIGMHCHDPDL = ::LLOLFGCKKJB* (*)(void*, const ::MethodInfo*);
    struct Hook_HIGMHCHDPDL { static constexpr ::std::uintptr_t rva = 0xCE0A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGMHCHDPDL"; using Fn = Fn_HIGMHCHDPDL; };
    ::LLOLFGCKKJB* HIGMHCHDPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDFGIEENPJ_HIGMHCHDPDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLOLFGCKKJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDFGIEENPJ_HIGMHCHDPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xCE0A500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDFGIEENPJ_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDFGIEENPJ_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IFCJKAMCFIK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IFCJKAMCFIK { static constexpr ::std::uintptr_t rva = 0xCE0A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCJKAMCFIK"; using Fn = Fn_IFCJKAMCFIK; };
    ::Il2CppObject* IFCJKAMCFIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDFGIEENPJ_IFCJKAMCFIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDFGIEENPJ_IFCJKAMCFIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMDFGIEENPJ* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE0A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BMDFGIEENPJ* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDFGIEENPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMDFGIEENPJ* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDFGIEENPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
