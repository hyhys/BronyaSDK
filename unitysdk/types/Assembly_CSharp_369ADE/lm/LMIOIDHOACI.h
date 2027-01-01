#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LMIOIDHOACI_CTOR_OFFSET UNITYSDK_OFFSET(0xC792DD0)
#define LMIOIDHOACI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC792EB0)
#define LMIOIDHOACI_NJFOGGDKJNE_OFFSET UNITYSDK_OFFSET(0xC793000)

namespace offsets {
struct LMIOIDHOACI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57754u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC792DD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC792EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NJFOGGDKJNE = 0xC793000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIOIDHOACI_TypeDefinitionIndex = 57754u;
#pragma pack(push, 1)
class LMIOIDHOACI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByGridFightCustomProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC792DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByGridFightCustomProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIOIDHOACI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByGridFightCustomProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIOIDHOACI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC792EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIOIDHOACI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIOIDHOACI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NJFOGGDKJNE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*);
    struct Hook_NJFOGGDKJNE { static constexpr ::std::uintptr_t rva = 0xC793000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFOGGDKJNE"; using Fn = Fn_NJFOGGDKJNE; };
    ::RPG::GameCore::FixPoint NJFOGGDKJNE(::RPG::GameCore::GridFightManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIOIDHOACI_NJFOGGDKJNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIOIDHOACI_NJFOGGDKJNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIOIDHOACI) == 0x30, "LMIOIDHOACI size mismatch");
static_assert(offsetof(LMIOIDHOACI, DIJHOMCLPEG) == 0x28, "LMIOIDHOACI.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
