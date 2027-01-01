#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BICBABLBCCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC53F2F0)
#define BICBABLBCCK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC53F320)
#define BICBABLBCCK_INMAMAEFECM_OFFSET UNITYSDK_OFFSET(0xC53F380)
#define BICBABLBCCK_AIACIKLKHPK_OFFSET UNITYSDK_OFFSET(0xC53F5C0)
#define BICBABLBCCK_FGOEGLEDNCJ_OFFSET UNITYSDK_OFFSET(0xC53F7C0)
#define BICBABLBCCK_ABIKKPEJLAL_OFFSET UNITYSDK_OFFSET(0xC53F6B0)

namespace offsets {
struct BICBABLBCCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53F2F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC53F320u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_INMAMAEFECM = 0xC53F380u;
    static constexpr ::std::uintptr_t kRva_AIACIKLKHPK = 0xC53F5C0u;
    static constexpr ::std::uintptr_t kRva_FGOEGLEDNCJ = 0xC53F7C0u;
    static constexpr ::std::uintptr_t kRva_ABIKKPEJLAL = 0xC53F6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BICBABLBCCK_TypeDefinitionIndex = 57314u;
#pragma pack(push, 1)
class BICBABLBCCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElationActivityActionBarAbilityChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ElationActivityActionBarAbilityChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElationActivityActionBarAbilityChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC53F320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_INMAMAEFECM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INMAMAEFECM { static constexpr ::std::uintptr_t rva = 0xC53F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMAMAEFECM"; using Fn = Fn_INMAMAEFECM; };
    ::System::Void INMAMAEFECM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_INMAMAEFECM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_INMAMAEFECM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIACIKLKHPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIACIKLKHPK { static constexpr ::std::uintptr_t rva = 0xC53F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIACIKLKHPK"; using Fn = Fn_AIACIKLKHPK; };
    ::System::Void AIACIKLKHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_AIACIKLKHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_AIACIKLKHPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGOEGLEDNCJ = ::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*);
    struct Hook_FGOEGLEDNCJ { static constexpr ::std::uintptr_t rva = 0xC53F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOEGLEDNCJ"; using Fn = Fn_FGOEGLEDNCJ; };
    ::RPG::GameCore::TurnBasedGameMode* FGOEGLEDNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_FGOEGLEDNCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_FGOEGLEDNCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABIKKPEJLAL = ::KOFIMLBOMIG* (*)(void*, const ::MethodInfo*);
    struct Hook_ABIKKPEJLAL { static constexpr ::std::uintptr_t rva = 0xC53F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABIKKPEJLAL"; using Fn = Fn_ABIKKPEJLAL; };
    ::KOFIMLBOMIG* ABIKKPEJLAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICBABLBCCK_ABIKKPEJLAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOFIMLBOMIG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICBABLBCCK_ABIKKPEJLAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
