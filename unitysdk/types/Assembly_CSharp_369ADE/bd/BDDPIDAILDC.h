#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BDDPIDAILDC_CTOR_OFFSET UNITYSDK_OFFSET(0xBB24F00)
#define BDDPIDAILDC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB24FE0)
#define BDDPIDAILDC_HFGOIJELOAF_OFFSET UNITYSDK_OFFSET(0xBB252E0)

namespace offsets {
struct BDDPIDAILDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57760u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB24F00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB24FE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HFGOIJELOAF = 0xBB252E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDPIDAILDC_TypeDefinitionIndex = 57760u;
#pragma pack(push, 1)
class BDDPIDAILDC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIEFKHPDHPI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB24F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BIEFKHPDHPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPIDAILDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIEFKHPDHPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPIDAILDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB24FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPIDAILDC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPIDAILDC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFGOIJELOAF = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::HPDetailParamType, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFGOIJELOAF { static constexpr ::std::uintptr_t rva = 0xBB252E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGOIJELOAF"; using Fn = Fn_HFGOIJELOAF; };
    static ::RPG::GameCore::FixPoint HFGOIJELOAF(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::HPDetailParamType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPIDAILDC_HFGOIJELOAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::HPDetailParamType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPIDAILDC_HFGOIJELOAF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDPIDAILDC) == 0x30, "BDDPIDAILDC size mismatch");
static_assert(offsetof(BDDPIDAILDC, DIJHOMCLPEG) == 0x28, "BDDPIDAILDC.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
