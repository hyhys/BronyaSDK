#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBIAPCBLHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC884480)
#define MBIAPCBLHCN_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xC8843B0)
#define MBIAPCBLHCN_NEDMMKBANED_OFFSET UNITYSDK_OFFSET(0xC8843C0)
#define MBIAPCBLHCN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8843D0)

namespace offsets {
struct MBIAPCBLHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC884480u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xC8843B0u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_NEDMMKBANED = 0xC8843C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8843D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBIAPCBLHCN_TypeDefinitionIndex = 82365u;
#pragma pack(push, 1)
class MBIAPCBLHCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC884480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIAPCBLHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIAPCBLHCN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xC8843B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIAPCBLHCN_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIAPCBLHCN_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEDMMKBANED = ::MPKPFCNKECG* (*)(void*, const ::MethodInfo*);
    struct Hook_NEDMMKBANED { static constexpr ::std::uintptr_t rva = 0xC8843C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDMMKBANED"; using Fn = Fn_NEDMMKBANED; };
    ::MPKPFCNKECG* NEDMMKBANED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIAPCBLHCN_NEDMMKBANED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPKPFCNKECG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIAPCBLHCN_NEDMMKBANED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MBIAPCBLHCN* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8843D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MBIAPCBLHCN* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIAPCBLHCN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIAPCBLHCN* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIAPCBLHCN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
