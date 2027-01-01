#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HGDOIPMEKHE_CTOR_OFFSET UNITYSDK_OFFSET(0x17752070)
#define HGDOIPMEKHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17752080)
#define HGDOIPMEKHE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177520D0)
#define HGDOIPMEKHE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177522B0)
#define HGDOIPMEKHE_TICK_OFFSET UNITYSDK_OFFSET(0x17752300)
#define HGDOIPMEKHE_IJMONDLGAIP_OFFSET UNITYSDK_OFFSET(0x17752360)
#define HGDOIPMEKHE_ABCMNBHIAKM_OFFSET UNITYSDK_OFFSET(0x177523B0)

namespace offsets {
struct HGDOIPMEKHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60321u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_LANHALCJKIM = 0x20u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17752070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17752080u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177520D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177522B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17752300u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IJMONDLGAIP = 0x17752360u;
    static constexpr ::std::uintptr_t kRva_ABCMNBHIAKM = 0x177523B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGDOIPMEKHE_TypeDefinitionIndex = 60321u;
#pragma pack(push, 1)
class HGDOIPMEKHE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::BattlePerformInit* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* LANHALCJKIM; // 0x20
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BattlePerformInit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17752070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BattlePerformInit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BattlePerformInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17752080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177520D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177522B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17752300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IJMONDLGAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJMONDLGAIP { static constexpr ::std::uintptr_t rva = 0x17752360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMONDLGAIP"; using Fn = Fn_IJMONDLGAIP; };
    ::System::Void IJMONDLGAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_IJMONDLGAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_IJMONDLGAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABCMNBHIAKM = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_ABCMNBHIAKM { static constexpr ::std::uintptr_t rva = 0x177523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABCMNBHIAKM"; using Fn = Fn_ABCMNBHIAKM; };
    ::System::Void ABCMNBHIAKM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOIPMEKHE_ABCMNBHIAKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOIPMEKHE_ABCMNBHIAKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGDOIPMEKHE) == 0x30, "HGDOIPMEKHE size mismatch");
static_assert(offsetof(HGDOIPMEKHE, OFKGLJOAMLD) == 0x18, "HGDOIPMEKHE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HGDOIPMEKHE, LANHALCJKIM) == 0x20, "HGDOIPMEKHE.LANHALCJKIM offset mismatch");
static_assert(offsetof(HGDOIPMEKHE, KKHPFDBFKHH) == 0x28, "HGDOIPMEKHE.KKHPFDBFKHH offset mismatch");
UNITYSDK_DIAG_POP
