#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMEGDOIKIDH_CTOR_OFFSET UNITYSDK_OFFSET(0xED71BC0)
#define CMEGDOIKIDH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED71C10)
#define CMEGDOIKIDH_EKNAANPELAI_OFFSET UNITYSDK_OFFSET(0xED71DD0)
#define CMEGDOIKIDH_ELDFLEAPCCD_OFFSET UNITYSDK_OFFSET(0xED71EB0)

namespace offsets {
struct CMEGDOIKIDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOBAFGIEEPM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED71BC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED71C10u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_EKNAANPELAI = 0xED71DD0u;
    static constexpr ::std::uintptr_t kRva_ELDFLEAPCCD = 0xED71EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMEGDOIKIDH_TypeDefinitionIndex = 78496u;
#pragma pack(push, 1)
class CMEGDOIKIDH : public ::Il2CppObject {
public:
    ::RPG::Client::FeatureSwitchModule* OOBAFGIEEPM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FeatureSwitchModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED71BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FeatureSwitchModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEGDOIKIDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FeatureSwitchModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEGDOIKIDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EGILMOEBHPN* (*)(void*, ::System::UInt32, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED71C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EGILMOEBHPN* BPLPBPMEODA(::System::UInt32 a1, ::RPG::Client::ScheduleData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEGDOIKIDH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGILMOEBHPN* (*)(void*, ::System::UInt32, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEGDOIKIDH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::EGILMOEBHPN* CallVirtual_BPLPBPMEODA(::System::UInt32 a1, ::RPG::Client::ScheduleData* a2) {
        return ::unitysdk::invoke_virtual<::EGILMOEBHPN*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EKNAANPELAI = ::EGILMOEBHPN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKNAANPELAI { static constexpr ::std::uintptr_t rva = 0xED71DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKNAANPELAI"; using Fn = Fn_EKNAANPELAI; };
    ::EGILMOEBHPN* EKNAANPELAI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEGDOIKIDH_EKNAANPELAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGILMOEBHPN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEGDOIKIDH_EKNAANPELAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELDFLEAPCCD = ::EGILMOEBHPN* (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_ELDFLEAPCCD { static constexpr ::std::uintptr_t rva = 0xED71EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDFLEAPCCD"; using Fn = Fn_ELDFLEAPCCD; };
    ::EGILMOEBHPN* ELDFLEAPCCD(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMEGDOIKIDH_ELDFLEAPCCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGILMOEBHPN* (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMEGDOIKIDH_ELDFLEAPCCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMEGDOIKIDH) == 0x18, "CMEGDOIKIDH size mismatch");
static_assert(offsetof(CMEGDOIKIDH, OOBAFGIEEPM) == 0x10, "CMEGDOIKIDH.OOBAFGIEEPM offset mismatch");
UNITYSDK_DIAG_POP
