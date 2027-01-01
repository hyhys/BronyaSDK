#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKJKIMJKFKP_KIJFEBLEHDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E4A20)
#define MKJKIMJKFKP_KIJFEBLEHDL_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xC9E4A50)

namespace offsets {
struct MKJKIMJKFKP__KIJFEBLEHDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E4A20u;
    static constexpr ::std::uintptr_t kRva_m_CreateCondition = 0xC9E4A50u;
    static constexpr int kSlot_m_CreateCondition = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJKIMJKFKP__KIJFEBLEHDL_TypeDefinitionIndex = 62329u;
#pragma pack(push, 1)
class MKJKIMJKFKP__KIJFEBLEHDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJKIMJKFKP_KIJFEBLEHDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJKIMJKFKP_KIJFEBLEHDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCondition = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::ConditionType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateCondition { static constexpr ::std::uintptr_t rva = 0xC9E4A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_CreateCondition"; using Fn = Fn_m_CreateCondition; };
    ::APDMIIEDMLI__CBCAJHAHHNI* m_CreateCondition(::RPG::GameCore::ConditionType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJKIMJKFKP_KIJFEBLEHDL_CREATECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::ConditionType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJKIMJKFKP_KIJFEBLEHDL_CREATECONDITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::APDMIIEDMLI__CBCAJHAHHNI* CallVirtual_m_CreateCondition(::RPG::GameCore::ConditionType a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::APDMIIEDMLI__CBCAJHAHHNI*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
