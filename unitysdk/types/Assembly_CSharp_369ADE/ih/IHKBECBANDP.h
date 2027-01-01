#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IHKBECBANDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBD91430)
#define IHKBECBANDP_NFBHBHHOOGM_OFFSET UNITYSDK_OFFSET(0xBD91440)
#define IHKBECBANDP_HOIAPCBOGNK_OFFSET UNITYSDK_OFFSET(0xBD91560)
#define IHKBECBANDP_OODCIAOCJBD_OFFSET UNITYSDK_OFFSET(0xBD91680)
#define IHKBECBANDP_BDGDGKGCKLE_OFFSET UNITYSDK_OFFSET(0xBD917A0)
#define IHKBECBANDP_IOBHDPGLEAF_OFFSET UNITYSDK_OFFSET(0xBD91860)
#define IHKBECBANDP_MADJOPHFOIL_OFFSET UNITYSDK_OFFSET(0xBD91920)
#define IHKBECBANDP_OEFGOCJOODD_OFFSET UNITYSDK_OFFSET(0xBD919E0)
#define IHKBECBANDP_PELFMFLKKGL_OFFSET UNITYSDK_OFFSET(0xBD91AC0)
#define IHKBECBANDP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD91B80)
#define IHKBECBANDP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBD91DC0)
#define IHKBECBANDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD91E10)
#define IHKBECBANDP_TICK_OFFSET UNITYSDK_OFFSET(0xBD91E50)

namespace offsets {
struct IHKBECBANDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60727u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD91430u;
    static constexpr ::std::uintptr_t kRva_NFBHBHHOOGM = 0xBD91440u;
    static constexpr ::std::uintptr_t kRva_HOIAPCBOGNK = 0xBD91560u;
    static constexpr ::std::uintptr_t kRva_OODCIAOCJBD = 0xBD91680u;
    static constexpr ::std::uintptr_t kRva_BDGDGKGCKLE = 0xBD917A0u;
    static constexpr ::std::uintptr_t kRva_IOBHDPGLEAF = 0xBD91860u;
    static constexpr ::std::uintptr_t kRva_MADJOPHFOIL = 0xBD91920u;
    static constexpr ::std::uintptr_t kRva_OEFGOCJOODD = 0xBD919E0u;
    static constexpr ::std::uintptr_t kRva_PELFMFLKKGL = 0xBD91AC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD91B80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBD91DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBD91E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBD91E50u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHKBECBANDP_TypeDefinitionIndex = 60727u;
#pragma pack(push, 1)
class IHKBECBANDP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::PropPuzzleCustomEventSender* IGHAHBNLIJA; // 0x20
    ::RPG::Client::Prop::PuzzleBoardBase* PNMFAOJNNIC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleCustomEventSender*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD91430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropPuzzleCustomEventSender* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleCustomEventSender*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFBHBHHOOGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFBHBHHOOGM { static constexpr ::std::uintptr_t rva = 0xBD91440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBHBHHOOGM"; using Fn = Fn_NFBHBHHOOGM; };
    ::System::Void NFBHBHHOOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_NFBHBHHOOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_NFBHBHHOOGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOIAPCBOGNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOIAPCBOGNK { static constexpr ::std::uintptr_t rva = 0xBD91560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIAPCBOGNK"; using Fn = Fn_HOIAPCBOGNK; };
    ::System::Void HOIAPCBOGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_HOIAPCBOGNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_HOIAPCBOGNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OODCIAOCJBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OODCIAOCJBD { static constexpr ::std::uintptr_t rva = 0xBD91680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OODCIAOCJBD"; using Fn = Fn_OODCIAOCJBD; };
    ::System::Void OODCIAOCJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_OODCIAOCJBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_OODCIAOCJBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDGDGKGCKLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDGDGKGCKLE { static constexpr ::std::uintptr_t rva = 0xBD917A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGDGKGCKLE"; using Fn = Fn_BDGDGKGCKLE; };
    ::System::Void BDGDGKGCKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_BDGDGKGCKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_BDGDGKGCKLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOBHDPGLEAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOBHDPGLEAF { static constexpr ::std::uintptr_t rva = 0xBD91860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBHDPGLEAF"; using Fn = Fn_IOBHDPGLEAF; };
    ::System::Void IOBHDPGLEAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_IOBHDPGLEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_IOBHDPGLEAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MADJOPHFOIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MADJOPHFOIL { static constexpr ::std::uintptr_t rva = 0xBD91920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADJOPHFOIL"; using Fn = Fn_MADJOPHFOIL; };
    ::System::Void MADJOPHFOIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_MADJOPHFOIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_MADJOPHFOIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEFGOCJOODD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OEFGOCJOODD { static constexpr ::std::uintptr_t rva = 0xBD919E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFGOCJOODD"; using Fn = Fn_OEFGOCJOODD; };
    ::System::Void OEFGOCJOODD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_OEFGOCJOODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_OEFGOCJOODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PELFMFLKKGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PELFMFLKKGL { static constexpr ::std::uintptr_t rva = 0xBD91AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELFMFLKKGL"; using Fn = Fn_PELFMFLKKGL; };
    ::System::Void PELFMFLKKGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_PELFMFLKKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_PELFMFLKKGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD91B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBD91DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBD91E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBD91E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKBECBANDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKBECBANDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHKBECBANDP) == 0x30, "IHKBECBANDP size mismatch");
static_assert(offsetof(IHKBECBANDP, EEFMDEHLLFI) == 0x18, "IHKBECBANDP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IHKBECBANDP, IGHAHBNLIJA) == 0x20, "IHKBECBANDP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IHKBECBANDP, PNMFAOJNNIC) == 0x28, "IHKBECBANDP.PNMFAOJNNIC offset mismatch");
UNITYSDK_DIAG_POP
