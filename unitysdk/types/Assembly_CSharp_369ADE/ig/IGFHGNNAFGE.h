#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGFHGNNAFGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6CAC0)
#define IGFHGNNAFGE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD6CAF0)
#define IGFHGNNAFGE_MDLNPMMHOJI_OFFSET UNITYSDK_OFFSET(0xBD6D040)

namespace offsets {
struct IGFHGNNAFGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6CAC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD6CAF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI = 0xBD6D040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGFHGNNAFGE_TypeDefinitionIndex = 57867u;
#pragma pack(push, 1)
class IGFHGNNAFGE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetMonsterHitCountEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFHGNNAFGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFHGNNAFGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD6CAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFHGNNAFGE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFHGNNAFGE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MDLNPMMHOJI = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI { static constexpr ::std::uintptr_t rva = 0xBD6D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI; };
    ::Il2CppObject* MDLNPMMHOJI(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFHGNNAFGE_MDLNPMMHOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFHGNNAFGE_MDLNPMMHOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
