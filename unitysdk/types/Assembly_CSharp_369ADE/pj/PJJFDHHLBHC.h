#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PJJFDHHLBHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D2C80)
#define PJJFDHHLBHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3D2C90)
#define PJJFDHHLBHC_TICK_OFFSET UNITYSDK_OFFSET(0xD3D2D40)
#define PJJFDHHLBHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3D2DA0)
#define PJJFDHHLBHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3D2CF0)
#define PJJFDHHLBHC_FMGGDEPEIGH_OFFSET UNITYSDK_OFFSET(0xD3D31F0)
#define PJJFDHHLBHC_FGOEBAIECBN_OFFSET UNITYSDK_OFFSET(0xD3D34E0)
#define PJJFDHHLBHC_IJOLENBNDDC_OFFSET UNITYSDK_OFFSET(0xD3D3320)
#define PJJFDHHLBHC_CALCFPLIKDM_OFFSET UNITYSDK_OFFSET(0xD3D39C0)

namespace offsets {
struct PJJFDHHLBHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54565u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IPIONBMLJEJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D2C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3D2C90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3D2D40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3D2DA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3D2CF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FMGGDEPEIGH = 0xD3D31F0u;
    static constexpr ::std::uintptr_t kRva_FGOEBAIECBN = 0xD3D34E0u;
    static constexpr ::std::uintptr_t kRva_IJOLENBNDDC = 0xD3D3320u;
    static constexpr ::std::uintptr_t kRva_CALCFPLIKDM = 0xD3D39C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJFDHHLBHC_TypeDefinitionIndex = 54565u;
#pragma pack(push, 1)
class PJJFDHHLBHC : public ::GELIALJDFBL {
public:
    using u_u_c = ::PJJFDHHLBHC__u_u_c;
    ::RPG::GameCore::AdvDestroyEntityAsync* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean IPIONBMLJEJ; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDestroyEntityAsync*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvDestroyEntityAsync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDestroyEntityAsync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3D2C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3D2D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3D2DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3D2CF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FMGGDEPEIGH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMGGDEPEIGH { static constexpr ::std::uintptr_t rva = 0xD3D31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMGGDEPEIGH"; using Fn = Fn_FMGGDEPEIGH; };
    ::System::Void FMGGDEPEIGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_FMGGDEPEIGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_FMGGDEPEIGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGOEBAIECBN = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::GroupEntityDestroyConfig*, const ::MethodInfo*);
    struct Hook_FGOEBAIECBN { static constexpr ::std::uintptr_t rva = 0xD3D34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOEBAIECBN"; using Fn = Fn_FGOEBAIECBN; };
    ::Il2CppArray<::System::UInt32>* FGOEBAIECBN(::RPG::GameCore::RuntimeGroupInfo* a1, ::RPG::GameCore::GroupEntityDestroyConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_FGOEBAIECBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::GroupEntityDestroyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_FGOEBAIECBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJOLENBNDDC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJOLENBNDDC { static constexpr ::std::uintptr_t rva = 0xD3D3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOLENBNDDC"; using Fn = Fn_IJOLENBNDDC; };
    ::System::Void IJOLENBNDDC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_IJOLENBNDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_IJOLENBNDDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CALCFPLIKDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CALCFPLIKDM { static constexpr ::std::uintptr_t rva = 0xD3D39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALCFPLIKDM"; using Fn = Fn_CALCFPLIKDM; };
    ::System::Void CALCFPLIKDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJFDHHLBHC_CALCFPLIKDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJFDHHLBHC_CALCFPLIKDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJFDHHLBHC) == 0x30, "PJJFDHHLBHC size mismatch");
static_assert(offsetof(PJJFDHHLBHC, OFKGLJOAMLD) == 0x18, "PJJFDHHLBHC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PJJFDHHLBHC, DDDNLILNMKA) == 0x20, "PJJFDHHLBHC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PJJFDHHLBHC, IPIONBMLJEJ) == 0x28, "PJJFDHHLBHC.IPIONBMLJEJ offset mismatch");
UNITYSDK_DIAG_POP
