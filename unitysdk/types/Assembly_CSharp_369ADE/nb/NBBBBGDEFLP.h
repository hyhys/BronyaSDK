#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NBBBBGDEFLP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB22960)
#define NBBBBGDEFLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB22AA0)
#define NBBBBGDEFLP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB22C80)
#define NBBBBGDEFLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB22D60)
#define NBBBBGDEFLP_TICK_OFFSET UNITYSDK_OFFSET(0xCB23E60)
#define NBBBBGDEFLP_LHOOAPLGJFO_OFFSET UNITYSDK_OFFSET(0xCB231E0)
#define NBBBBGDEFLP_GCODBPBKONJ_OFFSET UNITYSDK_OFFSET(0xCB23420)

namespace offsets {
struct NBBBBGDEFLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57690u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBLAHCCDCDH = 0x18u;
    static constexpr ::std::size_t kField_JPIPPJOPJIL = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_AHFMFKILHLP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB22960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB22AA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB22C80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB22D60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB23E60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LHOOAPLGJFO = 0xCB231E0u;
    static constexpr ::std::uintptr_t kRva_GCODBPBKONJ = 0xCB23420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBBBBGDEFLP_TypeDefinitionIndex = 57690u;
#pragma pack(push, 1)
class NBBBBGDEFLP : public ::GELIALJDFBL {
public:
    using AMEJAIOHJHP = ::NBBBBGDEFLP__AMEJAIOHJHP;
    ::KFELGAIGHAP* BBLAHCCDCDH; // 0x18
    ::KFELGAIGHAP* JPIPPJOPJIL; // 0x20
    ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::GDEKGOOCHHP* AHFMFKILHLP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB22960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB22AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB22C80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB22D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB23E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LHOOAPLGJFO = ::NBBBBGDEFLP__AMEJAIOHJHP* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LHOOAPLGJFO { static constexpr ::std::uintptr_t rva = 0xCB231E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOOAPLGJFO"; using Fn = Fn_LHOOAPLGJFO; };
    ::NBBBBGDEFLP__AMEJAIOHJHP* LHOOAPLGJFO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_LHOOAPLGJFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBBBBGDEFLP__AMEJAIOHJHP* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_LHOOAPLGJFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCODBPBKONJ = ::System::Void (*)(void*, ::NBBBBGDEFLP__AMEJAIOHJHP*, const ::MethodInfo*);
    struct Hook_GCODBPBKONJ { static constexpr ::std::uintptr_t rva = 0xCB23420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCODBPBKONJ"; using Fn = Fn_GCODBPBKONJ; };
    ::System::Void GCODBPBKONJ(::NBBBBGDEFLP__AMEJAIOHJHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBBBBGDEFLP_GCODBPBKONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBBBBGDEFLP__AMEJAIOHJHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBBBBGDEFLP_GCODBPBKONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBBBBGDEFLP) == 0x40, "NBBBBGDEFLP size mismatch");
static_assert(offsetof(NBBBBGDEFLP, BBLAHCCDCDH) == 0x18, "NBBBBGDEFLP.BBLAHCCDCDH offset mismatch");
static_assert(offsetof(NBBBBGDEFLP, JPIPPJOPJIL) == 0x20, "NBBBBGDEFLP.JPIPPJOPJIL offset mismatch");
static_assert(offsetof(NBBBBGDEFLP, OFKGLJOAMLD) == 0x28, "NBBBBGDEFLP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NBBBBGDEFLP, DDDNLILNMKA) == 0x30, "NBBBBGDEFLP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NBBBBGDEFLP, AHFMFKILHLP) == 0x38, "NBBBBGDEFLP.AHFMFKILHLP offset mismatch");
UNITYSDK_DIAG_POP
