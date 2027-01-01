#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAOENPMCFON.h"

#define INCJDCHLIMI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA0510)
#define INCJDCHLIMI_JGBFDBBNLAF_OFFSET UNITYSDK_OFFSET(0xBE9FCE0)
#define INCJDCHLIMI_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xBE9FE50)
#define INCJDCHLIMI_IPAMHBBNLAF_OFFSET UNITYSDK_OFFSET(0xBE9FED0)
#define INCJDCHLIMI_KAJBAPMLIGF_OFFSET UNITYSDK_OFFSET(0xBEA02F0)

namespace offsets {
struct INCJDCHLIMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77573u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA0510u;
    static constexpr ::std::uintptr_t kRva_JGBFDBBNLAF = 0xBE9FCE0u;
    static constexpr int kSlot_JGBFDBBNLAF = 11;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xBE9FE50u;
    static constexpr ::std::uintptr_t kRva_IPAMHBBNLAF = 0xBE9FED0u;
    static constexpr int kSlot_IPAMHBBNLAF = 14;
    static constexpr ::std::uintptr_t kRva_KAJBAPMLIGF = 0xBEA02F0u;
    static constexpr int kSlot_KAJBAPMLIGF = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INCJDCHLIMI_TypeDefinitionIndex = 77573u;
#pragma pack(push, 1)
class INCJDCHLIMI : public ::DAOENPMCFON {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCJDCHLIMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCJDCHLIMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBFDBBNLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBFDBBNLAF { static constexpr ::std::uintptr_t rva = 0xBE9FCE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JGBFDBBNLAF"; using Fn = Fn_JGBFDBBNLAF; };
    ::System::Void JGBFDBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCJDCHLIMI_JGBFDBBNLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCJDCHLIMI_JGBFDBBNLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGBFDBBNLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::ParkourSkillConfig_Fire* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xBE9FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::ParkourSkillConfig_Fire* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCJDCHLIMI_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ParkourSkillConfig_Fire* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCJDCHLIMI_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPAMHBBNLAF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IPAMHBBNLAF { static constexpr ::std::uintptr_t rva = 0xBE9FED0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IPAMHBBNLAF"; using Fn = Fn_IPAMHBBNLAF; };
    ::Il2CppObject* IPAMHBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCJDCHLIMI_IPAMHBBNLAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCJDCHLIMI_IPAMHBBNLAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IPAMHBBNLAF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KAJBAPMLIGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAJBAPMLIGF { static constexpr ::std::uintptr_t rva = 0xBEA02F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KAJBAPMLIGF"; using Fn = Fn_KAJBAPMLIGF; };
    ::System::Boolean KAJBAPMLIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCJDCHLIMI_KAJBAPMLIGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCJDCHLIMI_KAJBAPMLIGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAJBAPMLIGF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INCJDCHLIMI) == 0x70, "INCJDCHLIMI size mismatch");
UNITYSDK_DIAG_POP
