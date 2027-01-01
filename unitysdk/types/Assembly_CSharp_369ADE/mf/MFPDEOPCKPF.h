#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFPDEOPCKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC947620)
#define MFPDEOPCKPF_CMMJFAELBKE_OFFSET UNITYSDK_OFFSET(0xC947650)
#define MFPDEOPCKPF_NIEKILGMBNI_OFFSET UNITYSDK_OFFSET(0xC947CF0)
#define MFPDEOPCKPF_NHCEPAGNDFA_OFFSET UNITYSDK_OFFSET(0xC947E30)
#define MFPDEOPCKPF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC947F50)

namespace offsets {
struct MFPDEOPCKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54569u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC947620u;
    static constexpr ::std::uintptr_t kRva_CMMJFAELBKE = 0xC947650u;
    static constexpr ::std::uintptr_t kRva_NIEKILGMBNI = 0xC947CF0u;
    static constexpr ::std::uintptr_t kRva_NHCEPAGNDFA = 0xC947E30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC947F50u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPDEOPCKPF_TypeDefinitionIndex = 54569u;
#pragma pack(push, 1)
class MFPDEOPCKPF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDistrictSetupTrigger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC947620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvDistrictSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPDEOPCKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDistrictSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPDEOPCKPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMMJFAELBKE = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CMMJFAELBKE { static constexpr ::std::uintptr_t rva = 0xC947650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMJFAELBKE"; using Fn = Fn_CMMJFAELBKE; };
    ::RPG::GameCore::GameEntity* CMMJFAELBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPDEOPCKPF_CMMJFAELBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPDEOPCKPF_CMMJFAELBKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIEKILGMBNI = ::HPHLMCKOHHO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NIEKILGMBNI { static constexpr ::std::uintptr_t rva = 0xC947CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEKILGMBNI"; using Fn = Fn_NIEKILGMBNI; };
    ::HPHLMCKOHHO* NIEKILGMBNI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPDEOPCKPF_NIEKILGMBNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHLMCKOHHO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPDEOPCKPF_NIEKILGMBNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHCEPAGNDFA = ::OMODLCNDEBI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NHCEPAGNDFA { static constexpr ::std::uintptr_t rva = 0xC947E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCEPAGNDFA"; using Fn = Fn_NHCEPAGNDFA; };
    ::OMODLCNDEBI* NHCEPAGNDFA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPDEOPCKPF_NHCEPAGNDFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMODLCNDEBI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPDEOPCKPF_NHCEPAGNDFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC947F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPDEOPCKPF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPDEOPCKPF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
