#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPOOJCMOLDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC84E210)
#define LPOOJCMOLDC_START_OFFSET UNITYSDK_OFFSET(0xC84DF10)
#define LPOOJCMOLDC_STOP_OFFSET UNITYSDK_OFFSET(0xC84DF50)
#define LPOOJCMOLDC_HILENJOHPAL_OFFSET UNITYSDK_OFFSET(0xC84DF90)
#define LPOOJCMOLDC_JOOGDKEKEMF_OFFSET UNITYSDK_OFFSET(0xC84E070)
#define LPOOJCMOLDC_ANKLNOMFLCD_OFFSET UNITYSDK_OFFSET(0xC84E150)

namespace offsets {
struct LPOOJCMOLDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83908u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMLAOCMPPPP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84E210u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC84DF10u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC84DF50u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_HILENJOHPAL = 0xC84DF90u;
    static constexpr ::std::uintptr_t kRva_JOOGDKEKEMF = 0xC84E070u;
    static constexpr ::std::uintptr_t kRva_ANKLNOMFLCD = 0xC84E150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOOJCMOLDC_TypeDefinitionIndex = 83908u;
#pragma pack(push, 1)
class LPOOJCMOLDC : public ::Il2CppObject {
public:
    ::JIAPCHALLMF* NMLAOCMPPPP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC84DF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC84DF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HILENJOHPAL = ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_HILENJOHPAL { static constexpr ::std::uintptr_t rva = 0xC84DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILENJOHPAL"; using Fn = Fn_HILENJOHPAL; };
    ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* HILENJOHPAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_HILENJOHPAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleEquipsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_HILENJOHPAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOOGDKEKEMF = ::RPG::Client::PixAir::PixAirBagEquipsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_JOOGDKEKEMF { static constexpr ::std::uintptr_t rva = 0xC84E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOGDKEKEMF"; using Fn = Fn_JOOGDKEKEMF; };
    ::RPG::Client::PixAir::PixAirBagEquipsViewModel* JOOGDKEKEMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_JOOGDKEKEMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBagEquipsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_JOOGDKEKEMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANKLNOMFLCD = ::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANKLNOMFLCD { static constexpr ::std::uintptr_t rva = 0xC84E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKLNOMFLCD"; using Fn = Fn_ANKLNOMFLCD; };
    ::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* ANKLNOMFLCD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOOJCMOLDC_ANKLNOMFLCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::Legacy::PixAirEquipDisplayData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOOJCMOLDC_ANKLNOMFLCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOOJCMOLDC) == 0x18, "LPOOJCMOLDC size mismatch");
static_assert(offsetof(LPOOJCMOLDC, NMLAOCMPPPP) == 0x10, "LPOOJCMOLDC.NMLAOCMPPPP offset mismatch");
UNITYSDK_DIAG_POP
