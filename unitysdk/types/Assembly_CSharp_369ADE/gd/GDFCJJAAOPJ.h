#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDFCJJAAOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1741B0B0)
#define GDFCJJAAOPJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1741B100)
#define GDFCJJAAOPJ_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1741B160)
#define GDFCJJAAOPJ_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1741B180)
#define GDFCJJAAOPJ_UNRESOLVE_OFFSET UNITYSDK_OFFSET(0x1741B290)

namespace offsets {
struct GDFCJJAAOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1741B0B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1741B100u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1741B160u;
    static constexpr ::std::uintptr_t kRva_m_Resolve = 0x1741B180u;
    static constexpr int kSlot_m_Resolve = 6;
    static constexpr ::std::uintptr_t kRva_UnResolve = 0x1741B290u;
    static constexpr int kSlot_UnResolve = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDFCJJAAOPJ_TypeDefinitionIndex = 58877u;
#pragma pack(push, 1)
class GDFCJJAAOPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1741B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFCJJAAOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFCJJAAOPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1741B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFCJJAAOPJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFCJJAAOPJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::ComplexSkillAIFactorGroup*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1741B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::ComplexSkillAIFactorGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFCJJAAOPJ_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ComplexSkillAIFactorGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFCJJAAOPJ_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Resolve = ::RPG::GameCore::ComplexSkillAIFactorGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Resolve { static constexpr ::std::uintptr_t rva = 0x1741B180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Resolve"; using Fn = Fn_m_Resolve; };
    ::RPG::GameCore::ComplexSkillAIFactorGroup* m_Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFCJJAAOPJ_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComplexSkillAIFactorGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFCJJAAOPJ_RESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ComplexSkillAIFactorGroup* CallVirtual_m_Resolve() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ComplexSkillAIFactorGroup*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UnResolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnResolve { static constexpr ::std::uintptr_t rva = 0x1741B290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnResolve"; using Fn = Fn_UnResolve; };
    ::System::Void UnResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFCJJAAOPJ_UNRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFCJJAAOPJ_UNRESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnResolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
