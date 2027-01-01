#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGKIPOLPACC.h"

#define CNLEPDKOPFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFBC50)
#define CNLEPDKOPFJ_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xEFFBC60)

namespace offsets {
struct CNLEPDKOPFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58195u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFBC50u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xEFFBC60u;
    static constexpr int kSlot_GOHDHIMMDNG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNLEPDKOPFJ_TypeDefinitionIndex = 58195u;
#pragma pack(push, 1)
class CNLEPDKOPFJ : public ::JGKIPOLPACC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEPDKOPFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEPDKOPFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xEFFBC60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEPDKOPFJ_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEPDKOPFJ_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNLEPDKOPFJ) == 0x28, "CNLEPDKOPFJ size mismatch");
UNITYSDK_DIAG_POP
