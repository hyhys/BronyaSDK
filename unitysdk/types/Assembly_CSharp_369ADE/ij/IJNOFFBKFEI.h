#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define IJNOFFBKFEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE135D0)
#define IJNOFFBKFEI_KDLNPBMJFKO_OFFSET UNITYSDK_OFFSET(0xBE13630)
#define IJNOFFBKFEI_NPFDEFLGPBL_OFFSET UNITYSDK_OFFSET(0xBE137C0)
#define IJNOFFBKFEI_ELIDLBFFEJM_OFFSET UNITYSDK_OFFSET(0xBE138B0)
#define IJNOFFBKFEI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBE13910)
#define IJNOFFBKFEI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE13960)
#define IJNOFFBKFEI_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xBE13A20)
#define IJNOFFBKFEI_PLAYCOINPERFORMANCE_B_7_0_OFFSET UNITYSDK_OFFSET(0xBE13A60)

namespace offsets {
struct IJNOFFBKFEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62775u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x24u;
    static constexpr ::std::size_t kField_DJKOFGHLIAE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE135D0u;
    static constexpr ::std::uintptr_t kRva_KDLNPBMJFKO = 0xBE13630u;
    static constexpr ::std::uintptr_t kRva_NPFDEFLGPBL = 0xBE137C0u;
    static constexpr ::std::uintptr_t kRva_ELIDLBFFEJM = 0xBE138B0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBE13910u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xBE13960u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xBE13A20u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_u_u_PlayCoinPerformance_b_u_7_0 = 0xBE13A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJNOFFBKFEI_TypeDefinitionIndex = 62775u;
#pragma pack(push, 1)
class IJNOFFBKFEI : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Single PGMIOKKLHIE; // 0x20
    ::System::Boolean INJJGMIGFFD; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single DJKOFGHLIAE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE135D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDLNPBMJFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDLNPBMJFKO { static constexpr ::std::uintptr_t rva = 0xBE13630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLNPBMJFKO"; using Fn = Fn_KDLNPBMJFKO; };
    ::System::Boolean KDLNPBMJFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_KDLNPBMJFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_KDLNPBMJFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPFDEFLGPBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPFDEFLGPBL { static constexpr ::std::uintptr_t rva = 0xBE137C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFDEFLGPBL"; using Fn = Fn_NPFDEFLGPBL; };
    ::System::Void NPFDEFLGPBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_NPFDEFLGPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_NPFDEFLGPBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELIDLBFFEJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELIDLBFFEJM { static constexpr ::std::uintptr_t rva = 0xBE138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELIDLBFFEJM"; using Fn = Fn_ELIDLBFFEJM; };
    ::System::Void ELIDLBFFEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_ELIDLBFFEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_ELIDLBFFEJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBE13910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xBE13960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xBE13A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_u_u_PlayCoinPerformance_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayCoinPerformance_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xBE13A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayCoinPerformance>b__7_0"; using Fn = Fn_u_u_PlayCoinPerformance_b_u_7_0; };
    ::System::Void u_u_PlayCoinPerformance_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNOFFBKFEI_PLAYCOINPERFORMANCE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNOFFBKFEI_PLAYCOINPERFORMANCE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJNOFFBKFEI) == 0x30, "IJNOFFBKFEI size mismatch");
static_assert(offsetof(IJNOFFBKFEI, NOKJFPPOHKM) == 0x18, "IJNOFFBKFEI.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(IJNOFFBKFEI, PGMIOKKLHIE) == 0x20, "IJNOFFBKFEI.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(IJNOFFBKFEI, INJJGMIGFFD) == 0x24, "IJNOFFBKFEI.INJJGMIGFFD offset mismatch");
static_assert(offsetof(IJNOFFBKFEI, DJKOFGHLIAE) == 0x28, "IJNOFFBKFEI.DJKOFGHLIAE offset mismatch");
UNITYSDK_DIAG_POP
