#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBFADADBJHB_OGJEPDMNMJG_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x2D040)
#define OBFADADBJHB_OGJEPDMNMJG_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x2D0A0)

namespace offsets {
struct OBFADADBJHB__OGJEPDMNMJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80464u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDBFKCOGHNL = 0x0u;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0x2D040u;
    static constexpr int kSlot_OnAfterModelArtLoad = 5;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0x2D0A0u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBFADADBJHB__OGJEPDMNMJG_TypeDefinitionIndex = 80464u;
#pragma pack(push, 1)
struct OBFADADBJHB__OGJEPDMNMJG {
    ::OBFADADBJHB* CDBFKCOGHNL; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0x2D040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_OGJEPDMNMJG_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_OGJEPDMNMJG_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0x2D0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_OGJEPDMNMJG_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_OGJEPDMNMJG_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBFADADBJHB__OGJEPDMNMJG) == 0x8, "OBFADADBJHB__OGJEPDMNMJG size mismatch");
static_assert(offsetof(OBFADADBJHB__OGJEPDMNMJG, CDBFKCOGHNL) == 0x0, "OBFADADBJHB__OGJEPDMNMJG.CDBFKCOGHNL offset mismatch");
UNITYSDK_DIAG_POP
