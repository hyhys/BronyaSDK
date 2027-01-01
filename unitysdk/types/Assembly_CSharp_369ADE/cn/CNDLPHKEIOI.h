#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define CNDLPHKEIOI_CTOR_OFFSET UNITYSDK_OFFSET(0xEFED0C0)
#define CNDLPHKEIOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEFECBA0)
#define CNDLPHKEIOI_NGLLFBIBNKM_OFFSET UNITYSDK_OFFSET(0xEFECBE0)
#define CNDLPHKEIOI_FKDGDFEHCHM_OFFSET UNITYSDK_OFFSET(0xEFECD20)
#define CNDLPHKEIOI_TICK_OFFSET UNITYSDK_OFFSET(0xEFECE50)

namespace offsets {
struct CNDLPHKEIOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMDGJILDMLO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFED0C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEFECBA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NGLLFBIBNKM = 0xEFECBE0u;
    static constexpr ::std::uintptr_t kRva_FKDGDFEHCHM = 0xEFECD20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFECE50u;
    static constexpr int kSlot_Tick = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNDLPHKEIOI_TypeDefinitionIndex = 59801u;
#pragma pack(push, 1)
class CNDLPHKEIOI : public ::RPG::GameCore::GameComponentBase {
public:
    ::PGACAEOGDHK* NMDGJILDMLO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFED0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNDLPHKEIOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNDLPHKEIOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEFECBA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNDLPHKEIOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNDLPHKEIOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NGLLFBIBNKM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NGLLFBIBNKM { static constexpr ::std::uintptr_t rva = 0xEFECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLLFBIBNKM"; using Fn = Fn_NGLLFBIBNKM; };
    ::System::Void NGLLFBIBNKM(::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>* a1, ::System::Single a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNDLPHKEIOI_NGLLFBIBNKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>*, ::System::Single, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNDLPHKEIOI_NGLLFBIBNKM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FKDGDFEHCHM = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::EntityPosAdaptionConfig*, const ::MethodInfo*);
    struct Hook_FKDGDFEHCHM { static constexpr ::std::uintptr_t rva = 0xEFECD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDGDFEHCHM"; using Fn = Fn_FKDGDFEHCHM; };
    ::System::Void FKDGDFEHCHM(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, ::RPG::GameCore::EntityPosAdaptionConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNDLPHKEIOI_FKDGDFEHCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::RPG::GameCore::EntityPosAdaptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNDLPHKEIOI_FKDGDFEHCHM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFECE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNDLPHKEIOI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNDLPHKEIOI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNDLPHKEIOI) == 0x20, "CNDLPHKEIOI size mismatch");
static_assert(offsetof(CNDLPHKEIOI, NMDGJILDMLO) == 0x18, "CNDLPHKEIOI.NMDGJILDMLO offset mismatch");
UNITYSDK_DIAG_POP
