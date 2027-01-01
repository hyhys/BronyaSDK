#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOMEMICAJCC_CTOR_OFFSET UNITYSDK_OFFSET(0x144B24B0)
#define DOMEMICAJCC_CMMJFAELBKE_OFFSET UNITYSDK_OFFSET(0x144B24E0)
#define DOMEMICAJCC_CCIMOPLACCO_OFFSET UNITYSDK_OFFSET(0x144B2680)
#define DOMEMICAJCC_FOBPJDKPEBP_OFFSET UNITYSDK_OFFSET(0x144B2800)
#define DOMEMICAJCC_MMCEJGGJANG_OFFSET UNITYSDK_OFFSET(0x144B2C50)
#define DOMEMICAJCC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x144B2CD0)

namespace offsets {
struct DOMEMICAJCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B24B0u;
    static constexpr ::std::uintptr_t kRva_CMMJFAELBKE = 0x144B24E0u;
    static constexpr ::std::uintptr_t kRva_CCIMOPLACCO = 0x144B2680u;
    static constexpr ::std::uintptr_t kRva_FOBPJDKPEBP = 0x144B2800u;
    static constexpr ::std::uintptr_t kRva_MMCEJGGJANG = 0x144B2C50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x144B2CD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOMEMICAJCC_TypeDefinitionIndex = 54681u;
#pragma pack(push, 1)
class DOMEMICAJCC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvOverridePropButtonConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvOverridePropButtonConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvOverridePropButtonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMMJFAELBKE = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CMMJFAELBKE { static constexpr ::std::uintptr_t rva = 0x144B24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMJFAELBKE"; using Fn = Fn_CMMJFAELBKE; };
    ::RPG::GameCore::GameEntity* CMMJFAELBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_CMMJFAELBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_CMMJFAELBKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCIMOPLACCO = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_CCIMOPLACCO { static constexpr ::std::uintptr_t rva = 0x144B2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIMOPLACCO"; using Fn = Fn_CCIMOPLACCO; };
    ::System::Void CCIMOPLACCO(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_CCIMOPLACCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_CCIMOPLACCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOBPJDKPEBP = ::System::Void (*)(void*, ::RPG::GameCore::ColliderTriggerComponent*, const ::MethodInfo*);
    struct Hook_FOBPJDKPEBP { static constexpr ::std::uintptr_t rva = 0x144B2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBPJDKPEBP"; using Fn = Fn_FOBPJDKPEBP; };
    ::System::Void FOBPJDKPEBP(::RPG::GameCore::ColliderTriggerComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_FOBPJDKPEBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ColliderTriggerComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_FOBPJDKPEBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMCEJGGJANG = ::System::String* (*)(void*, ::RPG::GameCore::PropButtonConfig*, const ::MethodInfo*);
    struct Hook_MMCEJGGJANG { static constexpr ::std::uintptr_t rva = 0x144B2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCEJGGJANG"; using Fn = Fn_MMCEJGGJANG; };
    ::System::String* MMCEJGGJANG(::RPG::GameCore::PropButtonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_MMCEJGGJANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::PropButtonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_MMCEJGGJANG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x144B2CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMEMICAJCC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMEMICAJCC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
