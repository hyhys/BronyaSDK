#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBOOCKEPGLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E02E0)
#define LBOOCKEPGLN_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xC5E0200)
#define LBOOCKEPGLN_CCNDKKBOKBI_OFFSET UNITYSDK_OFFSET(0xC5E0210)
#define LBOOCKEPGLN_EFDAHELBCJC_OFFSET UNITYSDK_OFFSET(0xC5E0220)
#define LBOOCKEPGLN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5E0230)

namespace offsets {
struct LBOOCKEPGLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82387u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E02E0u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xC5E0200u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_CCNDKKBOKBI = 0xC5E0210u;
    static constexpr ::std::uintptr_t kRva_EFDAHELBCJC = 0xC5E0220u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5E0230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBOOCKEPGLN_TypeDefinitionIndex = 82387u;
#pragma pack(push, 1)
class LBOOCKEPGLN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBOOCKEPGLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBOOCKEPGLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xC5E0200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBOOCKEPGLN_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBOOCKEPGLN_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CCNDKKBOKBI = ::DFEAHIKPKLO* (*)(void*, const ::MethodInfo*);
    struct Hook_CCNDKKBOKBI { static constexpr ::std::uintptr_t rva = 0xC5E0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNDKKBOKBI"; using Fn = Fn_CCNDKKBOKBI; };
    ::DFEAHIKPKLO* CCNDKKBOKBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBOOCKEPGLN_CCNDKKBOKBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFEAHIKPKLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBOOCKEPGLN_CCNDKKBOKBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFDAHELBCJC = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_EFDAHELBCJC { static constexpr ::std::uintptr_t rva = 0xC5E0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDAHELBCJC"; using Fn = Fn_EFDAHELBCJC; };
    ::System::UInt64 EFDAHELBCJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBOOCKEPGLN_EFDAHELBCJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBOOCKEPGLN_EFDAHELBCJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LBOOCKEPGLN* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5E0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LBOOCKEPGLN* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBOOCKEPGLN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBOOCKEPGLN* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBOOCKEPGLN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
