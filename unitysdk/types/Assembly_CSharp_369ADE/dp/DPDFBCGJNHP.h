#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPDFBCGJNHP_CTOR_OFFSET UNITYSDK_OFFSET(0x144BDEE0)
#define DPDFBCGJNHP_EVALUATE_OFFSET UNITYSDK_OFFSET(0x144BDF10)
#define DPDFBCGJNHP_IKHMHLJHKDI_OFFSET UNITYSDK_OFFSET(0x144BE1A0)
#define DPDFBCGJNHP_DCKPJJPMPKA_OFFSET UNITYSDK_OFFSET(0x144BE2D0)
#define DPDFBCGJNHP_ABDJOMDNLNJ_OFFSET UNITYSDK_OFFSET(0x144BE350)

namespace offsets {
struct DPDFBCGJNHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56921u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BDEE0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x144BDF10u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_IKHMHLJHKDI = 0x144BE1A0u;
    static constexpr ::std::uintptr_t kRva_DCKPJJPMPKA = 0x144BE2D0u;
    static constexpr ::std::uintptr_t kRva_ABDJOMDNLNJ = 0x144BE350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPDFBCGJNHP_TypeDefinitionIndex = 56921u;
#pragma pack(push, 1)
class DPDFBCGJNHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHaveEnemyAlive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByHaveEnemyAlive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDFBCGJNHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHaveEnemyAlive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDFBCGJNHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x144BDF10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDFBCGJNHP_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDFBCGJNHP_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IKHMHLJHKDI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IKHMHLJHKDI { static constexpr ::std::uintptr_t rva = 0x144BE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHMHLJHKDI"; using Fn = Fn_IKHMHLJHKDI; };
    ::Il2CppObject* IKHMHLJHKDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDFBCGJNHP_IKHMHLJHKDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDFBCGJNHP_IKHMHLJHKDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCKPJJPMPKA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DCKPJJPMPKA { static constexpr ::std::uintptr_t rva = 0x144BE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKPJJPMPKA"; using Fn = Fn_DCKPJJPMPKA; };
    ::System::Boolean DCKPJJPMPKA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDFBCGJNHP_DCKPJJPMPKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDFBCGJNHP_DCKPJJPMPKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABDJOMDNLNJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ABDJOMDNLNJ { static constexpr ::std::uintptr_t rva = 0x144BE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDJOMDNLNJ"; using Fn = Fn_ABDJOMDNLNJ; };
    ::System::Boolean ABDJOMDNLNJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDFBCGJNHP_ABDJOMDNLNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDFBCGJNHP_ABDJOMDNLNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
