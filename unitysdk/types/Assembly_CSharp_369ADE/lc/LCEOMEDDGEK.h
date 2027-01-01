#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LCEOMEDDGEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5EBAD0)
#define LCEOMEDDGEK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5EBA20)
#define LCEOMEDDGEK_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC5EBAE0)
#define LCEOMEDDGEK_OHEOHGJNBHP_OFFSET UNITYSDK_OFFSET(0xC5EBB30)
#define LCEOMEDDGEK_JDAPMOBEPPB_OFFSET UNITYSDK_OFFSET(0xC5EBB80)
#define LCEOMEDDGEK_ALENHNCGPBI_OFFSET UNITYSDK_OFFSET(0xC5EBBD0)
#define LCEOMEDDGEK_MACOMAHJKIH_OFFSET UNITYSDK_OFFSET(0xC5EBC20)

namespace offsets {
struct LCEOMEDDGEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5EBAD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5EBA20u;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xC5EBAE0u;
    static constexpr int kSlot_CAJFDDIBPMI = 4;
    static constexpr ::std::uintptr_t kRva_OHEOHGJNBHP = 0xC5EBB30u;
    static constexpr int kSlot_OHEOHGJNBHP = 5;
    static constexpr ::std::uintptr_t kRva_JDAPMOBEPPB = 0xC5EBB80u;
    static constexpr int kSlot_JDAPMOBEPPB = 6;
    static constexpr ::std::uintptr_t kRva_ALENHNCGPBI = 0xC5EBBD0u;
    static constexpr int kSlot_ALENHNCGPBI = 7;
    static constexpr ::std::uintptr_t kRva_MACOMAHJKIH = 0xC5EBC20u;
    static constexpr int kSlot_MACOMAHJKIH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCEOMEDDGEK_TypeDefinitionIndex = 75100u;
#pragma pack(push, 1)
class LCEOMEDDGEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5EBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LCEOMEDDGEK* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5EBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LCEOMEDDGEK* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCEOMEDDGEK* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xC5EBAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OHEOHGJNBHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OHEOHGJNBHP { static constexpr ::std::uintptr_t rva = 0xC5EBB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHEOHGJNBHP"; using Fn = Fn_OHEOHGJNBHP; };
    ::RPG::GameCore::FixPoint OHEOHGJNBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_OHEOHGJNBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_OHEOHGJNBHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_OHEOHGJNBHP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JDAPMOBEPPB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JDAPMOBEPPB { static constexpr ::std::uintptr_t rva = 0xC5EBB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JDAPMOBEPPB"; using Fn = Fn_JDAPMOBEPPB; };
    ::RPG::GameCore::FixPoint JDAPMOBEPPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_JDAPMOBEPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_JDAPMOBEPPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JDAPMOBEPPB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ALENHNCGPBI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ALENHNCGPBI { static constexpr ::std::uintptr_t rva = 0xC5EBBD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ALENHNCGPBI"; using Fn = Fn_ALENHNCGPBI; };
    ::RPG::GameCore::FixPoint ALENHNCGPBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_ALENHNCGPBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_ALENHNCGPBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ALENHNCGPBI() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MACOMAHJKIH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MACOMAHJKIH { static constexpr ::std::uintptr_t rva = 0xC5EBC20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MACOMAHJKIH"; using Fn = Fn_MACOMAHJKIH; };
    ::RPG::GameCore::FixPoint MACOMAHJKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEOMEDDGEK_MACOMAHJKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEOMEDDGEK_MACOMAHJKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MACOMAHJKIH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCEOMEDDGEK) == 0x10, "LCEOMEDDGEK size mismatch");
UNITYSDK_DIAG_POP
