#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKJEPNABOFA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCEC80)
#define OKJEPNABOFA_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCFCED50)
#define OKJEPNABOFA_AGHCACKCDAM_OFFSET UNITYSDK_OFFSET(0xCFCEDA0)
#define OKJEPNABOFA_JIFPIGBJFEH_OFFSET UNITYSDK_OFFSET(0xCFCEDF0)

namespace offsets {
struct OKJEPNABOFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79284u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEGNGAOGDIN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCEC80u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xCFCED50u;
    static constexpr int kSlot_JBIOGKPHKKC = 5;
    static constexpr ::std::uintptr_t kRva_AGHCACKCDAM = 0xCFCEDA0u;
    static constexpr int kSlot_AGHCACKCDAM = 6;
    static constexpr ::std::uintptr_t kRva_JIFPIGBJFEH = 0xCFCEDF0u;
    static constexpr int kSlot_JIFPIGBJFEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKJEPNABOFA_TypeDefinitionIndex = 79284u;
#pragma pack(push, 1)
class OKJEPNABOFA : public ::Il2CppObject {
public:
    ::Il2CppObject* AEGNGAOGDIN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::IPetLineup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJEPNABOFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJEPNABOFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xCFCED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::Pet::PetSummonStateType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJEPNABOFA_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJEPNABOFA_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetSummonStateType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetSummonStateType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AGHCACKCDAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGHCACKCDAM { static constexpr ::std::uintptr_t rva = 0xCFCEDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AGHCACKCDAM"; using Fn = Fn_AGHCACKCDAM; };
    ::Il2CppObject* AGHCACKCDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJEPNABOFA_AGHCACKCDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJEPNABOFA_AGHCACKCDAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AGHCACKCDAM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JIFPIGBJFEH = ::RPG::Client::Pet::IPetLineup* (*)(void*, const ::MethodInfo*);
    struct Hook_JIFPIGBJFEH { static constexpr ::std::uintptr_t rva = 0xCFCEDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIFPIGBJFEH"; using Fn = Fn_JIFPIGBJFEH; };
    ::RPG::Client::Pet::IPetLineup* JIFPIGBJFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJEPNABOFA_JIFPIGBJFEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetLineup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJEPNABOFA_JIFPIGBJFEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetLineup* CallVirtual_JIFPIGBJFEH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetLineup*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKJEPNABOFA) == 0x18, "OKJEPNABOFA size mismatch");
static_assert(offsetof(OKJEPNABOFA, AEGNGAOGDIN) == 0x10, "OKJEPNABOFA.AEGNGAOGDIN offset mismatch");
UNITYSDK_DIAG_POP
