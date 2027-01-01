#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAKFMPLNEID_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AE5E0)
#define LAKFMPLNEID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5AE700)
#define LAKFMPLNEID_TICK_OFFSET UNITYSDK_OFFSET(0xC5AEB80)
#define LAKFMPLNEID_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5AEE10)
#define LAKFMPLNEID_ODACHHLJAGJ_OFFSET UNITYSDK_OFFSET(0xC5AEC60)
#define LAKFMPLNEID_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0xC5AEDC0)
#define LAKFMPLNEID_EKPLEFPADJE_OFFSET UNITYSDK_OFFSET(0xC5AEB20)

namespace offsets {
struct LAKFMPLNEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55371u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBNMFIEONNG = 0x28u;
    static constexpr ::std::size_t kField_EJCIABDHMJJ = 0x30u;
    static constexpr ::std::size_t kField_BAAABHJEEMM = 0x38u;
    static constexpr ::std::size_t kField_FNHPGGINFGH = 0x40u;
    static constexpr ::std::size_t kField_NICGJCKBCEB = 0x44u;
    static constexpr ::std::size_t kField_JKJIPIMEJBE = 0x45u;
    static constexpr ::std::size_t kField_GAPIJOIJFMP = 0x46u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5AE5E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5AE700u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5AEB80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5AEE10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ODACHHLJAGJ = 0xC5AEC60u;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0xC5AEDC0u;
    static constexpr ::std::uintptr_t kRva_EKPLEFPADJE = 0xC5AEB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAKFMPLNEID_TypeDefinitionIndex = 55371u;
#pragma pack(push, 1)
class LAKFMPLNEID : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::System::Int32>* IBNMFIEONNG; // 0x28
    ::RPG::GameCore::AdventureCharacterController* EJCIABDHMJJ; // 0x30
    ::Il2CppArray<::System::Int32>* BAAABHJEEMM; // 0x38
    ::System::Int32 FNHPGGINFGH; // 0x40
    ::System::Boolean NICGJCKBCEB; // 0x44
    ::System::Boolean JKJIPIMEJBE; // 0x45
    ::System::Boolean GAPIJOIJFMP; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Single PBLGHIGPEIP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BKNKICGINJA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5AE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BKNKICGINJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BKNKICGINJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5AE700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5AEB80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5AEE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ODACHHLJAGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODACHHLJAGJ { static constexpr ::std::uintptr_t rva = 0xC5AEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODACHHLJAGJ"; using Fn = Fn_ODACHHLJAGJ; };
    ::System::Void ODACHHLJAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_ODACHHLJAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_ODACHHLJAGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0xC5AEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKPLEFPADJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKPLEFPADJE { static constexpr ::std::uintptr_t rva = 0xC5AEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPLEFPADJE"; using Fn = Fn_EKPLEFPADJE; };
    ::System::Void EKPLEFPADJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAKFMPLNEID_EKPLEFPADJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAKFMPLNEID_EKPLEFPADJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAKFMPLNEID) == 0x50, "LAKFMPLNEID size mismatch");
static_assert(offsetof(LAKFMPLNEID, IBNMFIEONNG) == 0x28, "LAKFMPLNEID.IBNMFIEONNG offset mismatch");
static_assert(offsetof(LAKFMPLNEID, EJCIABDHMJJ) == 0x30, "LAKFMPLNEID.EJCIABDHMJJ offset mismatch");
static_assert(offsetof(LAKFMPLNEID, BAAABHJEEMM) == 0x38, "LAKFMPLNEID.BAAABHJEEMM offset mismatch");
static_assert(offsetof(LAKFMPLNEID, FNHPGGINFGH) == 0x40, "LAKFMPLNEID.FNHPGGINFGH offset mismatch");
static_assert(offsetof(LAKFMPLNEID, NICGJCKBCEB) == 0x44, "LAKFMPLNEID.NICGJCKBCEB offset mismatch");
static_assert(offsetof(LAKFMPLNEID, JKJIPIMEJBE) == 0x45, "LAKFMPLNEID.JKJIPIMEJBE offset mismatch");
static_assert(offsetof(LAKFMPLNEID, GAPIJOIJFMP) == 0x46, "LAKFMPLNEID.GAPIJOIJFMP offset mismatch");
static_assert(offsetof(LAKFMPLNEID, PBLGHIGPEIP) == 0x48, "LAKFMPLNEID.PBLGHIGPEIP offset mismatch");
UNITYSDK_DIAG_POP
