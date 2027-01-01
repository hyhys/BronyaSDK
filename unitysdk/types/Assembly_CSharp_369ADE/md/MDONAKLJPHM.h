#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MDONAKLJPHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E7BD0)
#define MDONAKLJPHM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8E8910)
#define MDONAKLJPHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8E7BE0)
#define MDONAKLJPHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8E7C30)
#define MDONAKLJPHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8E85B0)
#define MDONAKLJPHM_TICK_OFFSET UNITYSDK_OFFSET(0xC8E8610)
#define MDONAKLJPHM_MDDEKBBMDEK_OFFSET UNITYSDK_OFFSET(0xC8E7F60)
#define MDONAKLJPHM_LAKCOCOAHEP_OFFSET UNITYSDK_OFFSET(0xC8E8420)
#define MDONAKLJPHM_OFGJJEONDMO_OFFSET UNITYSDK_OFFSET(0xC8E86A0)

namespace offsets {
struct MDONAKLJPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55161u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x18u;
    static constexpr ::std::size_t kField_AFOPPLHPNJG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OGHHCMNOHPN = 0x30u;
    static constexpr ::std::size_t kField_KAGPCNICGGG = 0x38u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x48u;
    static constexpr ::std::size_t kField_BPGPEHBJDHP = 0x50u;
    static constexpr ::std::size_t kField_JJKAKOGGDBO = 0x54u;
    static constexpr ::std::size_t kField_DNCNBPLAOBM = 0x56u;
    static constexpr ::std::uint32_t kStatic_HOIJHGMGPKK = 0x77C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E7BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8E8910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8E7BE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC8E7C30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC8E85B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC8E8610u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDDEKBBMDEK = 0xC8E7F60u;
    static constexpr ::std::uintptr_t kRva_LAKCOCOAHEP = 0xC8E8420u;
    static constexpr ::std::uintptr_t kRva_OFGJJEONDMO = 0xC8E86A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDONAKLJPHM_TypeDefinitionIndex = 55161u;
#pragma pack(push, 1)
class MDONAKLJPHM : public ::GELIALJDFBL {
public:
    ::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x18
    ::System::String* AFOPPLHPNJG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::Client::FiveDimTrainModeDisplayInfos* OGHHCMNOHPN; // 0x30
    ::Il2CppArray<::CACNLLMKCPD>* KAGPCNICGGG; // 0x38
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x40
    ::LNCKNPPCBDN* OFKGLJOAMLD; // 0x48
    ::System::Single BPGPEHBJDHP; // 0x50
    ::System::Int16 JJKAKOGGDBO; // 0x54
    ::System::Int16 DNCNBPLAOBM; // 0x56
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PNFHKPJGEHM** StaticGet_HOIJHGMGPKK() noexcept {
        return reinterpret_cast<::PNFHKPJGEHM**>(::Il2CppClass::GetStaticFieldFromIndex(MDONAKLJPHM_TypeDefinitionIndex, 0x77C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNCKNPPCBDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LNCKNPPCBDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNCKNPPCBDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8E8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8E7BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC8E7C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC8E85B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC8E8610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDDEKBBMDEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDDEKBBMDEK { static constexpr ::std::uintptr_t rva = 0xC8E7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDEKBBMDEK"; using Fn = Fn_MDDEKBBMDEK; };
    ::System::Void MDDEKBBMDEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_MDDEKBBMDEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_MDDEKBBMDEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAKCOCOAHEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKCOCOAHEP { static constexpr ::std::uintptr_t rva = 0xC8E8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKCOCOAHEP"; using Fn = Fn_LAKCOCOAHEP; };
    ::System::Void LAKCOCOAHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_LAKCOCOAHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_LAKCOCOAHEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFGJJEONDMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFGJJEONDMO { static constexpr ::std::uintptr_t rva = 0xC8E86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGJJEONDMO"; using Fn = Fn_OFGJJEONDMO; };
    ::System::Void OFGJJEONDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONAKLJPHM_OFGJJEONDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONAKLJPHM_OFGJJEONDMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDONAKLJPHM) == 0x58, "MDONAKLJPHM size mismatch");
static_assert(offsetof(MDONAKLJPHM, HOADGOKCPDG) == 0x18, "MDONAKLJPHM.HOADGOKCPDG offset mismatch");
static_assert(offsetof(MDONAKLJPHM, AFOPPLHPNJG) == 0x20, "MDONAKLJPHM.AFOPPLHPNJG offset mismatch");
static_assert(offsetof(MDONAKLJPHM, DDDNLILNMKA) == 0x28, "MDONAKLJPHM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MDONAKLJPHM, OGHHCMNOHPN) == 0x30, "MDONAKLJPHM.OGHHCMNOHPN offset mismatch");
static_assert(offsetof(MDONAKLJPHM, KAGPCNICGGG) == 0x38, "MDONAKLJPHM.KAGPCNICGGG offset mismatch");
static_assert(offsetof(MDONAKLJPHM, PDENFEFCAGN) == 0x40, "MDONAKLJPHM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MDONAKLJPHM, OFKGLJOAMLD) == 0x48, "MDONAKLJPHM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MDONAKLJPHM, BPGPEHBJDHP) == 0x50, "MDONAKLJPHM.BPGPEHBJDHP offset mismatch");
static_assert(offsetof(MDONAKLJPHM, JJKAKOGGDBO) == 0x54, "MDONAKLJPHM.JJKAKOGGDBO offset mismatch");
static_assert(offsetof(MDONAKLJPHM, DNCNBPLAOBM) == 0x56, "MDONAKLJPHM.DNCNBPLAOBM offset mismatch");
UNITYSDK_DIAG_POP
