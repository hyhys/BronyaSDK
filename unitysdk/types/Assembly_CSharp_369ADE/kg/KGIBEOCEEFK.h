#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KGIBEOCEEFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC36DC20)
#define KGIBEOCEEFK_EFOKNMPOIPE_OFFSET UNITYSDK_OFFSET(0xC36DAA0)

namespace offsets {
struct KGIBEOCEEFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC36DC20u;
    static constexpr ::std::uintptr_t kRva_EFOKNMPOIPE = 0xC36DAA0u;
    static constexpr int kSlot_EFOKNMPOIPE = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGIBEOCEEFK_TypeDefinitionIndex = 56581u;
#pragma pack(push, 1)
class KGIBEOCEEFK : public ::KIFCLJJAOFJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC36DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGIBEOCEEFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGIBEOCEEFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFOKNMPOIPE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::HJIOMFDJLLA, ::RPG::GameCore::FixPoint*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFOKNMPOIPE { static constexpr ::std::uintptr_t rva = 0xC36DAA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EFOKNMPOIPE"; using Fn = Fn_EFOKNMPOIPE; };
    ::System::Void EFOKNMPOIPE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AntiLockHPStrength a2, ::HJIOMFDJLLA a3, ::RPG::GameCore::FixPoint* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGIBEOCEEFK_EFOKNMPOIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::HJIOMFDJLLA, ::RPG::GameCore::FixPoint*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGIBEOCEEFK_EFOKNMPOIPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_EFOKNMPOIPE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AntiLockHPStrength a2, ::HJIOMFDJLLA a3, ::RPG::GameCore::FixPoint* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGIBEOCEEFK) == 0x20, "KGIBEOCEEFK size mismatch");
UNITYSDK_DIAG_POP
