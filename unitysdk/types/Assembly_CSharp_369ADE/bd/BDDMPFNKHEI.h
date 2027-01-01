#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDDMPFNKHEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBB24630)
#define BDDMPFNKHEI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB24660)
#define BDDMPFNKHEI_OHPIOECALAI_OFFSET UNITYSDK_OFFSET(0xBB24E50)
#define BDDMPFNKHEI_LBIGKNMKCJF_OFFSET UNITYSDK_OFFSET(0xBB24AE0)
#define BDDMPFNKHEI_CLBPCPJHKFN_OFFSET UNITYSDK_OFFSET(0xBB24BE0)

namespace offsets {
struct BDDMPFNKHEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB24630u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB24660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OHPIOECALAI = 0xBB24E50u;
    static constexpr ::std::uintptr_t kRva_LBIGKNMKCJF = 0xBB24AE0u;
    static constexpr ::std::uintptr_t kRva_CLBPCPJHKFN = 0xBB24BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDMPFNKHEI_TypeDefinitionIndex = 60709u;
#pragma pack(push, 1)
class BDDMPFNKHEI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropEnableCollider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB24630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropEnableCollider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDMPFNKHEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropEnableCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDMPFNKHEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB24660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDMPFNKHEI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDMPFNKHEI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OHPIOECALAI = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OHPIOECALAI { static constexpr ::std::uintptr_t rva = 0xBB24E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPIOECALAI"; using Fn = Fn_OHPIOECALAI; };
    static ::System::Boolean OHPIOECALAI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDMPFNKHEI_OHPIOECALAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDMPFNKHEI_OHPIOECALAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LBIGKNMKCJF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LBIGKNMKCJF { static constexpr ::std::uintptr_t rva = 0xBB24AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIGKNMKCJF"; using Fn = Fn_LBIGKNMKCJF; };
    ::System::Void LBIGKNMKCJF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDMPFNKHEI_LBIGKNMKCJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDMPFNKHEI_LBIGKNMKCJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLBPCPJHKFN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CLBPCPJHKFN { static constexpr ::std::uintptr_t rva = 0xBB24BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBPCPJHKFN"; using Fn = Fn_CLBPCPJHKFN; };
    ::System::Void CLBPCPJHKFN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDMPFNKHEI_CLBPCPJHKFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDMPFNKHEI_CLBPCPJHKFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
