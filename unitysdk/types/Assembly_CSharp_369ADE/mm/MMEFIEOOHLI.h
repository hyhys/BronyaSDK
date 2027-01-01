#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MMEFIEOOHLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0ED70)
#define MMEFIEOOHLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA0ED80)
#define MMEFIEOOHLI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA0EDD0)
#define MMEFIEOOHLI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA0FCE0)
#define MMEFIEOOHLI_TICK_OFFSET UNITYSDK_OFFSET(0xCA0FD60)
#define MMEFIEOOHLI_CLEBACLCDIK_OFFSET UNITYSDK_OFFSET(0xCA0F120)
#define MMEFIEOOHLI_PALDAONIFPJ_OFFSET UNITYSDK_OFFSET(0xCA0F830)
#define MMEFIEOOHLI_MDBANKKKFIH_OFFSET UNITYSDK_OFFSET(0xCA0FDC0)
#define MMEFIEOOHLI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCA0FE40)
#define MMEFIEOOHLI_LHJPKFDLIIN_OFFSET UNITYSDK_OFFSET(0xCA0F0E0)
#define MMEFIEOOHLI_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xCA0FC80)

namespace offsets {
struct MMEFIEOOHLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60401u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_JMBKEMHBFLE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA0ED70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA0ED80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA0EDD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA0FCE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA0FD60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CLEBACLCDIK = 0xCA0F120u;
    static constexpr ::std::uintptr_t kRva_PALDAONIFPJ = 0xCA0F830u;
    static constexpr ::std::uintptr_t kRva_MDBANKKKFIH = 0xCA0FDC0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCA0FE40u;
    static constexpr ::std::uintptr_t kRva_LHJPKFDLIIN = 0xCA0F0E0u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xCA0FC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMEFIEOOHLI_TypeDefinitionIndex = 60401u;
#pragma pack(push, 1)
class MMEFIEOOHLI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CollectDataConditions* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Int32 JMBKEMHBFLE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectDataConditions*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA0ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CollectDataConditions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectDataConditions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA0ED80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA0EDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA0FCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA0FD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CLEBACLCDIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLEBACLCDIK { static constexpr ::std::uintptr_t rva = 0xCA0F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEBACLCDIK"; using Fn = Fn_CLEBACLCDIK; };
    ::System::Void CLEBACLCDIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_CLEBACLCDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_CLEBACLCDIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PALDAONIFPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PALDAONIFPJ { static constexpr ::std::uintptr_t rva = 0xCA0F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALDAONIFPJ"; using Fn = Fn_PALDAONIFPJ; };
    ::System::Void PALDAONIFPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_PALDAONIFPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_PALDAONIFPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBANKKKFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDBANKKKFIH { static constexpr ::std::uintptr_t rva = 0xCA0FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBANKKKFIH"; using Fn = Fn_MDBANKKKFIH; };
    ::System::Void MDBANKKKFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_MDBANKKKFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_MDBANKKKFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCA0FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJPKFDLIIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJPKFDLIIN { static constexpr ::std::uintptr_t rva = 0xCA0F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJPKFDLIIN"; using Fn = Fn_LHJPKFDLIIN; };
    ::System::Void LHJPKFDLIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_LHJPKFDLIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_LHJPKFDLIIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xCA0FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMEFIEOOHLI_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMEFIEOOHLI_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMEFIEOOHLI) == 0x30, "MMEFIEOOHLI size mismatch");
static_assert(offsetof(MMEFIEOOHLI, OFKGLJOAMLD) == 0x18, "MMEFIEOOHLI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MMEFIEOOHLI, DDDNLILNMKA) == 0x20, "MMEFIEOOHLI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MMEFIEOOHLI, JMBKEMHBFLE) == 0x28, "MMEFIEOOHLI.JMBKEMHBFLE offset mismatch");
UNITYSDK_DIAG_POP
