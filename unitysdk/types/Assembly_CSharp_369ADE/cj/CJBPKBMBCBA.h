#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJBPKBMBCBA_CTOR_OFFSET UNITYSDK_OFFSET(0xE568390)
#define CJBPKBMBCBA_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xE568280)
#define CJBPKBMBCBA_BJOAIDBLNNB_OFFSET UNITYSDK_OFFSET(0xE568290)
#define CJBPKBMBCBA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE5682E0)

namespace offsets {
struct CJBPKBMBCBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE568390u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xE568280u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_BJOAIDBLNNB = 0xE568290u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE5682E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJBPKBMBCBA_TypeDefinitionIndex = 82393u;
#pragma pack(push, 1)
class CJBPKBMBCBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE568390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBPKBMBCBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBPKBMBCBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xE568280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBPKBMBCBA_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBPKBMBCBA_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJOAIDBLNNB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJOAIDBLNNB { static constexpr ::std::uintptr_t rva = 0xE568290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOAIDBLNNB"; using Fn = Fn_BJOAIDBLNNB; };
    ::Il2CppObject* BJOAIDBLNNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBPKBMBCBA_BJOAIDBLNNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBPKBMBCBA_BJOAIDBLNNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CJBPKBMBCBA* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE5682E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CJBPKBMBCBA* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBPKBMBCBA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJBPKBMBCBA* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBPKBMBCBA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
