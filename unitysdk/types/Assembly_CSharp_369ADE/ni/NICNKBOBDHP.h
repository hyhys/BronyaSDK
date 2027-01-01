#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NICNKBOBDHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6BD20)
#define NICNKBOBDHP_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xCC6BC60)
#define NICNKBOBDHP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC6BC70)

namespace offsets {
struct NICNKBOBDHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6BD20u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xCC6BC60u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC6BC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICNKBOBDHP_TypeDefinitionIndex = 82394u;
#pragma pack(push, 1)
class NICNKBOBDHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICNKBOBDHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICNKBOBDHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xCC6BC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICNKBOBDHP_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICNKBOBDHP_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::NICNKBOBDHP* (*)(::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC6BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NICNKBOBDHP* BPLPBPMEODA(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICNKBOBDHP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NICNKBOBDHP* (*)(::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICNKBOBDHP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
