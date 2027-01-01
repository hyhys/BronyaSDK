#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BALBKKLHGCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17953E60)
#define BALBKKLHGCH_PILFBNHPPMC_OFFSET UNITYSDK_OFFSET(0x17954130)
#define BALBKKLHGCH_NMAIDAPFPOO_OFFSET UNITYSDK_OFFSET(0x17954E60)
#define BALBKKLHGCH_INBEBLBECHL_OFFSET UNITYSDK_OFFSET(0x17954FC0)
#define BALBKKLHGCH_NKKACIEAEKL_OFFSET UNITYSDK_OFFSET(0x17955010)
#define BALBKKLHGCH_IHDONIMGKGM_OFFSET UNITYSDK_OFFSET(0x17955050)
#define BALBKKLHGCH_BCALNMKJFIL_OFFSET UNITYSDK_OFFSET(0x179550D0)
#define BALBKKLHGCH_CHKDPOICNFF_OFFSET UNITYSDK_OFFSET(0x179551F0)
#define BALBKKLHGCH_BNHEHJMFBCK_OFFSET UNITYSDK_OFFSET(0x179553E0)
#define BALBKKLHGCH_HDEGLLMIFFG_OFFSET UNITYSDK_OFFSET(0x17953F00)
#define BALBKKLHGCH_OENLACGNMAI_OFFSET UNITYSDK_OFFSET(0x17954D00)
#define BALBKKLHGCH_NGDMDPNAEND_OFFSET UNITYSDK_OFFSET(0x17955730)
#define BALBKKLHGCH_DNBHAPCLPLO_OFFSET UNITYSDK_OFFSET(0x17954D90)

namespace offsets {
struct BALBKKLHGCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHHMBOEJJHN = 0x10u;
    static constexpr ::std::size_t kField_HNMFJMEDELE = 0x18u;
    static constexpr ::std::size_t kField_KPFDMPKMOEC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17953E60u;
    static constexpr ::std::uintptr_t kRva_PILFBNHPPMC = 0x17954130u;
    static constexpr int kSlot_PILFBNHPPMC = 4;
    static constexpr ::std::uintptr_t kRva_NMAIDAPFPOO = 0x17954E60u;
    static constexpr int kSlot_NMAIDAPFPOO = 5;
    static constexpr ::std::uintptr_t kRva_INBEBLBECHL = 0x17954FC0u;
    static constexpr int kSlot_INBEBLBECHL = 6;
    static constexpr ::std::uintptr_t kRva_NKKACIEAEKL = 0x17955010u;
    static constexpr int kSlot_NKKACIEAEKL = 7;
    static constexpr ::std::uintptr_t kRva_IHDONIMGKGM = 0x17955050u;
    static constexpr int kSlot_IHDONIMGKGM = 8;
    static constexpr ::std::uintptr_t kRva_BCALNMKJFIL = 0x179550D0u;
    static constexpr int kSlot_BCALNMKJFIL = 9;
    static constexpr ::std::uintptr_t kRva_CHKDPOICNFF = 0x179551F0u;
    static constexpr int kSlot_CHKDPOICNFF = 10;
    static constexpr ::std::uintptr_t kRva_BNHEHJMFBCK = 0x179553E0u;
    static constexpr int kSlot_BNHEHJMFBCK = 11;
    static constexpr ::std::uintptr_t kRva_HDEGLLMIFFG = 0x17953F00u;
    static constexpr ::std::uintptr_t kRva_OENLACGNMAI = 0x17954D00u;
    static constexpr ::std::uintptr_t kRva_NGDMDPNAEND = 0x17955730u;
    static constexpr ::std::uintptr_t kRva_DNBHAPCLPLO = 0x17954D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BALBKKLHGCH_TypeDefinitionIndex = 85797u;
#pragma pack(push, 1)
class BALBKKLHGCH : public ::Il2CppObject {
public:
    ::Il2CppObject* OHHMBOEJJHN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::EOPFDKJOBIO*>* HNMFJMEDELE; // 0x18
    ::System::UInt32 KPFDMPKMOEC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17953E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PILFBNHPPMC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PILFBNHPPMC { static constexpr ::std::uintptr_t rva = 0x17954130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PILFBNHPPMC"; using Fn = Fn_PILFBNHPPMC; };
    ::System::Void PILFBNHPPMC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_PILFBNHPPMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_PILFBNHPPMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PILFBNHPPMC(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NMAIDAPFPOO = ::System::Void (*)(void*, ::GCJCLFOLBPP*, const ::MethodInfo*);
    struct Hook_NMAIDAPFPOO { static constexpr ::std::uintptr_t rva = 0x17954E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NMAIDAPFPOO"; using Fn = Fn_NMAIDAPFPOO; };
    ::System::Void NMAIDAPFPOO(::GCJCLFOLBPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_NMAIDAPFPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCJCLFOLBPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_NMAIDAPFPOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NMAIDAPFPOO(::GCJCLFOLBPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_INBEBLBECHL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INBEBLBECHL { static constexpr ::std::uintptr_t rva = 0x17954FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "INBEBLBECHL"; using Fn = Fn_INBEBLBECHL; };
    ::System::Void INBEBLBECHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_INBEBLBECHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_INBEBLBECHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_INBEBLBECHL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NKKACIEAEKL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKKACIEAEKL { static constexpr ::std::uintptr_t rva = 0x17955010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NKKACIEAEKL"; using Fn = Fn_NKKACIEAEKL; };
    ::System::UInt32 NKKACIEAEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_NKKACIEAEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_NKKACIEAEKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NKKACIEAEKL() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IHDONIMGKGM = ::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*);
    struct Hook_IHDONIMGKGM { static constexpr ::std::uintptr_t rva = 0x17955050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IHDONIMGKGM"; using Fn = Fn_IHDONIMGKGM; };
    ::EOPFDKJOBIO* IHDONIMGKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_IHDONIMGKGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_IHDONIMGKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOPFDKJOBIO* CallVirtual_IHDONIMGKGM() {
        return ::unitysdk::invoke_virtual<::EOPFDKJOBIO*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BCALNMKJFIL = ::EOPFDKJOBIO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCALNMKJFIL { static constexpr ::std::uintptr_t rva = 0x179550D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BCALNMKJFIL"; using Fn = Fn_BCALNMKJFIL; };
    ::EOPFDKJOBIO* BCALNMKJFIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_BCALNMKJFIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_BCALNMKJFIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EOPFDKJOBIO* CallVirtual_BCALNMKJFIL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::EOPFDKJOBIO*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CHKDPOICNFF = ::EOPFDKJOBIO* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_CHKDPOICNFF { static constexpr ::std::uintptr_t rva = 0x179551F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CHKDPOICNFF"; using Fn = Fn_CHKDPOICNFF; };
    ::EOPFDKJOBIO* CHKDPOICNFF(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_CHKDPOICNFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_CHKDPOICNFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EOPFDKJOBIO* CallVirtual_CHKDPOICNFF(::RPG::GameCore::FateRinHouguOwnerType a1) {
        return ::unitysdk::invoke_virtual<::EOPFDKJOBIO*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BNHEHJMFBCK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BNHEHJMFBCK { static constexpr ::std::uintptr_t rva = 0x179553E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BNHEHJMFBCK"; using Fn = Fn_BNHEHJMFBCK; };
    ::Il2CppObject* BNHEHJMFBCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_BNHEHJMFBCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_BNHEHJMFBCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BNHEHJMFBCK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HDEGLLMIFFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEGLLMIFFG { static constexpr ::std::uintptr_t rva = 0x17953F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEGLLMIFFG"; using Fn = Fn_HDEGLLMIFFG; };
    ::System::Void HDEGLLMIFFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_HDEGLLMIFFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_HDEGLLMIFFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OENLACGNMAI = ::System::Void (*)(::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook_OENLACGNMAI { static constexpr ::std::uintptr_t rva = 0x17954D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENLACGNMAI"; using Fn = Fn_OENLACGNMAI; };
    static ::System::Void OENLACGNMAI(::EOPFDKJOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_OENLACGNMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_OENLACGNMAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGDMDPNAEND = ::EOPFDKJOBIO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NGDMDPNAEND { static constexpr ::std::uintptr_t rva = 0x17955730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDMDPNAEND"; using Fn = Fn_NGDMDPNAEND; };
    static ::EOPFDKJOBIO* NGDMDPNAEND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_NGDMDPNAEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPFDKJOBIO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_NGDMDPNAEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNBHAPCLPLO = ::System::Void (*)(::EOPFDKJOBIO*, ::GCJCLFOLBPP*, const ::MethodInfo*);
    struct Hook_DNBHAPCLPLO { static constexpr ::std::uintptr_t rva = 0x17954D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBHAPCLPLO"; using Fn = Fn_DNBHAPCLPLO; };
    static ::System::Void DNBHAPCLPLO(::EOPFDKJOBIO* a1, ::GCJCLFOLBPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BALBKKLHGCH_DNBHAPCLPLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EOPFDKJOBIO*, ::GCJCLFOLBPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BALBKKLHGCH_DNBHAPCLPLO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BALBKKLHGCH) == 0x28, "BALBKKLHGCH size mismatch");
static_assert(offsetof(BALBKKLHGCH, OHHMBOEJJHN) == 0x10, "BALBKKLHGCH.OHHMBOEJJHN offset mismatch");
static_assert(offsetof(BALBKKLHGCH, HNMFJMEDELE) == 0x18, "BALBKKLHGCH.HNMFJMEDELE offset mismatch");
static_assert(offsetof(BALBKKLHGCH, KPFDMPKMOEC) == 0x20, "BALBKKLHGCH.KPFDMPKMOEC offset mismatch");
UNITYSDK_DIAG_POP
